CC := gcc
CFLAGS := -Wall -Werror -g
LDFLAGS := -lm

SRCS := src/main.c src/ocr_processor.c src/barcode_hasher.c src/sqlite_manager.c src/forecasting_engine.c
OBJS := $(SRCS:.c=.o)

TESTS := tests/test_runner

all: main

main: $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ $(LDFLAGS)

run: main
	./$@

test: $(TESTS)
	$(TESTS)

.PHONY: clean

clean:
	rm -f $(OBJS) main
