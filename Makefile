CC = gcc
CFLAGS = -Wall -Wextra -std=c99

all: football temp_convert

football: football.c
	$(CC) $(CFLAGS) -o football football.c

temp_convert: temp_convert.c
	$(CC) $(CFLAGS) -o temp_convert temp_convert.c

clean:
	rm -f football temp_convert

