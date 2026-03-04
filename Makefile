CC=gcc
CFLAGS=-Iinclude
SRC=src/main.c src/process.c src/scheduler.c src/memory.c src/deadlock.c src/ipc.c
OUT=mini_os_serc

all:
	$(CC) $(SRC) -o $(OUT) $(CFLAGS)

clean:
	rm -f $(OUT)