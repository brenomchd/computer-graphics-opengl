#ifndef TRIANGLE_H
#define TRIANGLE_H

#include <GL/glut.h>

typedef struct {
    GLdouble x;
    GLdouble y;
} Vertex;

typedef struct {
    Vertex vertices[3];
} Triangle;

Vertex create_vertex(GLdouble x, GLdouble y);

Triangle create_triangle(
    Vertex first,
    Vertex second,
    Vertex third
);

void draw_triangle(Triangle triangle);

void translate_triangle(
    Triangle *triangle,
    GLdouble tx,
    GLdouble ty
);

void scale_triangle(
    Triangle *triangle,
    GLdouble scale_x,
    GLdouble scale_y
);

void rotate_triangle(
    Triangle *triangle,
    GLdouble theta
);

#endif