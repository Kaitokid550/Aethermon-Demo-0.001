
.SUFFIXES:
.PHONY: all clean

TARGET := Aethermon-Demo-0.1
BUILD := build

SOURCES := source
INCLUDES := include

ARCH := -mthumb -mthumb-interwork

CFILES := $(foreach dir,$(SOURCES),$(notdir $(wildcard $(dir)/*.c)))
OFILES := $(addprefix $(BUILD)/,$(CFILES:.c=.o))

export TARGET
export BUILD
export SOURCES
export INCLUDES
export ARCH
export OFILES

all:
	@mkdir -p $(BUILD)
	$(MAKE) $(TARGET).nds

clean:
	rm -rf $(BUILD) $(TARGET).nds

include $(DEVKITPRO)/libnds/base_rules
