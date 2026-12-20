include $(DEVKITPPC)/wii_rules

TARGET      := boot
BUILD       := build
SOURCES     := source
DATA        :=
INCLUDES    :=

CFLAGS      := -O2 -Wall -Wextra -mcpu=750 -meabi -mhard-float -DGEKKO
CXXFLAGS    := $(CFLAGS) -fno-exceptions -fno-rtti
LDFLAGS     :=

LIBS        := -lwiiuse -lbte -logc -lm

.PHONY: all clean

all: $(TARGET).dol

clean:
	@rm -rf $(BUILD) $(TARGET).elf $(TARGET).dol

-include $(BUILD)/*.d
