CFLAGS = -Wall -Wextra -Werror -g3 -fsanitize=address
SOURCES = main.c source/*.c
TARGET = main
CC = gcc 

$(TARGET) : $(SOURCES)
	$(CC) $(CFLAGS) -o $@ $^
.PHONY:
	fclean

fclean:
	@rm -f $(OBJECTS) $(TARGET)