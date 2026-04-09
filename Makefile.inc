APPL_COBJS += 

APPL_CXXOBJS += LineTrace.o Cheers.o Gyro.o Distance.o Obstacle.o \
Colour.o GotLost.o Goal1_and_Entry.o Goal2.o

SRCLANG := c++

ifdef CONFIG_EV3RT_APPLICATION

# Include libraries
include $(EV3RT_SDK_LIB_DIR)/libcpp-test/Makefile
include $(EV3RT_SDK_LIB_DIR)/lib2/Makefile

endif
