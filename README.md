# EV3 Robot Control System (PBL)

A robot control system developed in C++ for the LEGO Mindstorms EV3 platform running on EV3RT (Real-Time OS), built as part of a Project-Based Learning (PBL) course.

EV3RT（リアルタイムOS）上で動作するLEGO Mindstorms EV3向けのロボット制御システムです。PBL（プロジェクト型学習）授業の一環として開発しました。

---

## Overview / 概要

This system controls an autonomous robot capable of line tracing, obstacle detection, color recognition, and distance measurement. All modules are designed with a clean class-based architecture and run on EV3RT, a real-time operating system for EV3.

ライントレース・障害物検知・カラー認識・距離計測が可能な自律走行ロボットの制御システムです。全モジュールをクラスベースのアーキテクチャで設計し、EV3RT上で動作します。

---

## Hardware / ハードウェア

- LEGO Mindstorms EV3
- Color sensor / カラーセンサ（ライントレース・色検出）
- Gyro sensor / ジャイロセンサ（回転制御）
- Ultrasonic sensor / 超音波センサ（障害物検知）
- Motor encoders / モータエンコーダ（距離計測）
- 2x Large motors / 大型モータ×2（左右駆動）
- 1x Large motor / 大型モータ×1（アーム）

---

## System Architecture / システム構成

The system uses a state machine design pattern. The main controller (`TangoClass`) manages transitions between states and delegates execution to individual modules via their `execute()` methods.

ステートマシン設計を採用。メインコントローラ（`TangoClass`）が状態遷移を管理し、各モジュールの`execute()`メソッドに処理を委譲します。

```
TangoClass
├── Goal1_and_Entry   — Line tracing to goal area + entry sequence / ゴール1へのライントレース＋エリア侵入
├── Goal2             — Navigation inside goal area (color-based waypoints) / カラーウェイポイントによるゴール2内ナビゲーション
├── LineTrace         — PD controller for line following / PDコントローラによるライントレース
├── Gyro              — Angle-based rotation control / 角度ベースの回転制御
├── Distance          — Encoder-based distance measurement / エンコーダベースの距離計測
├── Colour            — RGB color detection / RGBカラー検出（黒・白・赤・青・緑・黄・灰）
├── Obstacle          — Ultrasonic obstacle detection / 超音波センサによる障害物検知
└── Cheers            — Arm motor celebration sequence / アームモータによるゴール動作
```

---

## Key Features / 主な特徴

### PD Line Tracing Controller / PDライントレースコントローラ

Implemented a PD (Proportional-Derivative) controller for stable line following. Gains are tunable via `update_pd()`.

安定したライントレースのためにPD制御を実装。ゲインは`update_pd()`で動的に変更可能。

```cpp
ev3_motor_set_power(right_motor, rmout + (deviation_v * P_gain) + (difference * D_gain));
ev3_motor_set_power(left_motor,  lmout - (deviation_v * P_gain) - (difference * D_gain));
```

### Multi-Sensor Integration / マルチセンサ統合

Simultaneously processes data from 4 sensors: color, gyro, ultrasonic, and motor encoders.

カラー・ジャイロ・超音波・モータエンコーダの4種類のセンサを同時処理します。

### Color-Based Navigation / カラーベースナビゲーション

The robot identifies colored waypoints (Red, Blue, Yellow, Green, Gray) using RGB thresholds and navigates accordingly inside the goal area.

RGBしきい値により赤・青・黄・緑・灰のカラーウェイポイントを識別し、ゴールエリア内をナビゲーションします。

### Gyro-Based Rotation / ジャイロによる回転制御

Precise rotation control using gyro sensor feedback with automatic reset before each maneuver.

各動作前に自動リセットを行い、ジャイロセンサのフィードバックで精密な回転制御を実現。

### Encoder-Based Distance Measurement / エンコーダによる距離計測

Calculates travel distance from motor encoder counts using wheel circumference.

モータエンコーダのカウントから車輪の円周を用いて走行距離を計算します。

```cpp
float distance4ms = ((3.141592 * 100.0) / 360.0) * (cur_angle - pre_angle);
```

---

## Tech Stack / 技術スタック

- Language: C++
- Platform: LEGO Mindstorms EV3
- OS: EV3RT (Real-Time OS based on TOPPERS/HRP2)
- Build: TOPPERS build system (Makefile)

---

## Notes / 備考

- This project was developed independently from the ET Robocon competition codebase. / ETロボコン大会用コードとは独立したPBL授業の成果物です。
- The competition system (RasPike-ART based) is maintained in a separate repository and is not publicly available. / 大会用システム（RasPike-ART）は別リポジトリで管理しており、非公開です。
