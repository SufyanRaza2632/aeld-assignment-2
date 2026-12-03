CROSS_COMPILE ?=
CC = ${CROSS_COMPILE}gcc
CFLAGS = -Wall -Wextra

default: writer

all: writer
writer: writer.c
	${CC} ${CFLAGS}  -o $@ $^ 

clean: 
	rm -f writer *.o






