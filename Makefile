CC = gcc
CFLAGS = -g -std=c11 -Wall -Wextra -pedantic -Iinclude

build/lander: src/main.c src/simulation.c src/lander.c include/lander.h
	mkdir -p build
	$(CC) $(CFLAGS) src/main.c src/simulation.c src/lander.c -o build/lander -lm

build/test_lander: tests/test_lander.c src/simulation.c src/lander.c include/lander.h
	make test

.PHONY: clean
clean:
	rm -rf build

.PHONY: test
test:
	mkdir -p build
	$(CC) $(CFLAGS) tests/test_lander.c src/simulation.c src/lander.c -o build/test_lander -lm
