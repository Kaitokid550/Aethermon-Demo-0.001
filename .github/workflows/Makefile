Makefile

# Aethermon – Die Legenden von Aetheria
# Nintendo DSi Demo 0.1

TARGET  := Aethermon-Demo-0.1
BUILD   := build
SOURCES := source
INCLUDES := include

ARCH    := arm9
CFILES  := $(foreach dir,$(SOURCES),$(notdir $(wildcard $(dir)/*.c)))
OFILES  := $(CFILES:.c=.o)

CFLAGS  := -O2 -Wall -Wextra -mcpu=arm946e-s -mthumb-interwork
LDFLAGS :=

LIBS := -lnds9

include $(DEVKITPRO)/libnds/base_rules
