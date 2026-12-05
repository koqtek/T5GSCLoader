CELL_MK_DIR ?= $(SCE_PS3_ROOT)/samples/mk
include $(CELL_MK_DIR)/sdk.makedef.mk

PPU_SRCS        := main.c
PPU_PRX_TARGET  := HelloTest.prx
PPU_PRX_LDLIBS  += -lc
PPU_CFLAGS      += -O2 -std=c99

include $(CELL_MK_DIR)/sdk.target.mk
