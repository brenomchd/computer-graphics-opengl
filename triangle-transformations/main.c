#include <GL/glut.h>
#include <math.h>

#include "triangle.h"

static void initialize(void);
static void display(void);

int main(int argc, char **argv) {

    glutInit(&argc, argv);

    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);

    glutInitWindowSize(800, 600);
    glutInitWindowPosition(100, 100);

    glutCreateWindow("Triangle Transformations");

    initialize();

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}

static void initialize(void) {

    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluOrtho2D(-10, 10, -10, 10);
}

static void display(void) {

    glClear(GL_COLOR_BUFFER_BIT);

    Triangle triangle = create_triangle(
        create_vertex(1.0, 1.0),
        create_vertex(2.0, 0.0),
        create_vertex(0.0, 0.0)
    );

    glColor3f(1.0f, 0.0f, 0.0f);
    draw_triangle(triangle);

    Triangle translated = triangle;

    translate_triangle(&translated, -5.0, -5.0);

    glColor3f(0.0f, 1.0f, 1.0f);
    draw_triangle(translated);

    Triangle scaled = translated;

    scale_triangle(&scaled, 2.0, 2.0);

    glColor3f(0.0f, 1.0f, 0.0f);
    draw_triangle(scaled);

    Triangle rotated = scaled;

    rotate_triangle(&rotated, M_PI);

    glColor3f(0.0f, 0.0f, 1.0f);
    draw_triangle(rotated);

    glFlush();
}