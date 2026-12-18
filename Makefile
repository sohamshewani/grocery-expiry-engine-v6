# Makefile for grocery-expiry-engine

CC = gcc
CFLAGS = -Wall -Wextra -std=c11
SRCS = src/config.c src/main.c src/ocr_barcode.c src/hashing.c src/sqlite_forecaster.c src/logger.c
OBJS = $(SRCS:.c=.o)
TEST_SRCS = tests/test_ocr_barcode.c tests/test_hashing.c tests/test_sqlite_forecaster.c tests/test_logger.c
TEST_OBJS = $(TEST_SRCS:.c=.o)
TESTS = $(TEST_OBJS:.o=.test)

all: grocery-expiry-engine

grocery-expiry-engine: $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ -lm

$(TESTS): $(TEST_OBJS)
	$(CC) $(CFLAGS) -o $@ $^ -lm

test_ocr_barcode.test: tests/test_ocr_barcode.o

test_hashing.test: tests/test_hashing.o

test_sqlite_forecaster.test: tests/test_sqlite_forecaster.o

test_logger.test: tests/test_logger.o

check: $(TESTS)
	$(MAKE) -C tests

clean:
	rm -f grocery-expiry-engine $(OBJS) $(TESTS)
	make -C tests clean
