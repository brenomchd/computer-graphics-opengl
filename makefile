CC = gcc

CFLAGS = -Wall -Wextra -Wpedantic -std=c11

OPENGL = -lGL -lGLU -lglut -lm

all: line-rasterization triangle-transformations

line-rasterization:
	$(CC) $(CFLAGS) \
	line-rasterization/main.c \
	line-rasterization/line.c \
	$(OPENGL) \
	-o line-rasterization/app

triangle-transformations:
	$(CC) $(CFLAGS) \
	triangle-transformations/main.c \
	triangle-transformations/triangle.c \
	$(OPENGL) \
	-o triangle-transformations/app

clean:
	rm -f line-rasterization/app
	rm -f triangle-transformations/app