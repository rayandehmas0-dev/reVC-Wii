include $(DEVKITPPC)/wii_rules

TARGET      := boot
BUILD       := build
SOURCES     := source
DATA        :=
INCLUDES    :=

# Use the Wii/Broadway CPU settings supplied by wii_rules.
CFLAGS      := -O2 -Wall -Wextra $(MACHDEP)
CXXFLAGS    := $(CFLAGS) -fno-exceptions -fno-rtti
LDFLAGS     := $(MACHDEP)

# wii_rules exports LIBOGC_LIB but does not add it to LIBPATHS.
LIBPATHS    := -L$(LIBOGC_LIB)
LIBS        := -lwiiuse -lbte -logc -lm

.PHONY: all clean

all: $(TARGET).dol

clean:
	@rm -rf $(BUILD) $(TARGET).elf $(TARGET).dol

-include $(BUILD)/*.d
