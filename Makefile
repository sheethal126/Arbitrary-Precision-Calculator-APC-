CC = gcc
CFLAGS = -Wall -Wextra -g

TARGET = a.out

SRCS = main.c addition.c subtraction.c mul.c divi.c \
       insert_first.c insert_last.c free.c print.c \
       string_list.c val_arg.c

OBJS = $(SRCS:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

%.o: %.c dll.h
	$(CC) $(CFLAGS) -c $<

clean:
	rm -f $(OBJS) $(TARGET)
