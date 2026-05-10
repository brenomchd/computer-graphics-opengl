#include "triangle.h"

#include <math.h>

Vertex create_vertex(GLdouble x, GLdouble y) {

    Vertex vertex;

    vertex.x = x;
    vertex.y = y;

    return vertex;
}

Triangle create_triangle(
    Vertex first,
    Vertex second,
    Vertex third
) {

    Triangle triangle;

    triangle.vertices[0] = first;
    triangle.vertices[1] = second;
    triangle.vertices[2] = third;

    return triangle;
}

void draw_triangle(Triangle triangle) {

    glBegin(GL_LINE_LOOP);

    for (int i = 0; i < 3; i++) {

        glVertex2d(
            triangle.vertices[i].x,
            triangle.vertices[i].y
        );
    }

    glEnd();
}

void translate_triangle(
    Triangle *triangle,
    GLdouble tx,
    GLdouble ty
) {

    for (int i = 0; i < 3; i++) {

        triangle->vertices[i].x += tx;
        triangle->vertices[i].y += ty;
    }
}

void scale_triangle(
    Triangle *triangle,
    GLdouble scale_x,
    GLdouble scale_y
) {

    for (int i = 0; i < 3; i++) {

        triangle->vertices[i].x *= scale_x;
        triangle->vertices[i].y *= scale_y;
    }
}

void rotate_triangle(
    Triangle *triangle,
    GLdouble theta
) {

    for (int i = 0; i < 3; i++) {

        GLdouble x = triangle->vertices[i].x;
        GLdouble y = triangle->vertices[i].y;

        triangle->vertices[i].x =
            x * cos(theta) - y * sin(theta);

        triangle->vertices[i].y =
            x * sin(theta) + y * cos(theta);
    }
}