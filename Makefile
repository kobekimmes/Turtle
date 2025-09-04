

CC     := gcc
CFLAGS := -Wall -Wextra -Iinclude
LDFLAGS:= 

TARGET := turtle

SRCDIR := src render network
BUILDDIR := build

SRC  := main.c
OBJ := $(SRC:%.c=$(BUILDDIR)/%.o)


all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $@ $(LDFLAGS)

$(BUILDDIR)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@



clean:
	rm -rf $(BUILDDIR) $(TARGET)

.PHONY: all clean