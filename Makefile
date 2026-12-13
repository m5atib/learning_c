CC = clang
CPPFLAGS = -Ilessons/13_modules
CFLAGS = -std=c17 -Wall -Wextra -Wpedantic -Wshadow -Wconversion -Wstrict-prototypes -g -O0
LDLIBS = -pthread
FILE ?= playground/main.c
EXERCISE ?= 01_functions
LESSON_DIRS := $(sort $(wildcard lessons/[0-9]*))
LESSON_BINS := $(patsubst lessons/%,build/%,$(LESSON_DIRS))

.PHONY: help run build debug sanitize lessons test check exercise-test clean
.DELETE_ON_ERROR:

help:
	@printf '%s\n' 'make run                         Build and run playground/main.c' 'make run FILE=path/to/file.c     Build and run a single C file' 'make sanitize FILE=path/file.c   Run with memory/undefined-behavior checks' 'make lessons                     Build every lesson example' 'make test                        Run the passing example unit tests' 'make check                       Build and smoke-test every lesson, then unit-test' 'make exercise-test               Test the first exercise (TODOs fail until solved)' 'make exercise-test EXERCISE=02_arrays' 'make exercise-test EXERCISE=03_strings' 'make clean                       Delete generated files in build/'

build:
	@bash scripts/build-active.sh "$(FILE)"

run: build
	@./build/active

debug: build
	@lldb ./build/active

sanitize:
	@SANITIZE=1 bash scripts/build-active.sh "$(FILE)"
	@./build/active

lessons: $(LESSON_BINS)

build/%: lessons/%/example.c Makefile
	@mkdir -p build
	$(CC) $(CPPFLAGS) $(CFLAGS) $< -o $@ $(LDLIBS)

build/13_modules: lessons/13_modules/example.c lessons/13_modules/stats.c lessons/13_modules/stats.h Makefile
	@mkdir -p build
	$(CC) $(CPPFLAGS) $(CFLAGS) lessons/13_modules/example.c lessons/13_modules/stats.c -o $@ $(LDLIBS)

build/test_stats: tests/test_stats.c lessons/13_modules/stats.c lessons/13_modules/stats.h Makefile
	@mkdir -p build
	$(CC) $(CPPFLAGS) $(CFLAGS) tests/test_stats.c lessons/13_modules/stats.c -o $@ $(LDLIBS)

test: build/test_stats
	@./build/test_stats

check: lessons test
	@bash scripts/check-lessons.sh
	@bash tests/test_input.sh

exercise-test:
	@bash scripts/test-exercise.sh "$(EXERCISE)"

clean:
	rm -rf build
