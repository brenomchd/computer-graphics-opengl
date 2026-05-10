#include <GL/glut.h>

#include "line.h"

static void initialize(void);
static void display(void);

int main(int argc, char **argv) {

    glutInit(&argc, argv);

    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);

    glutInitWindowSize(800, 600);
    glutInitWindowPosition(100, 100);

    glutCreateWindow("Line Rasterization");

    initialize();

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}

static void initialize(void) {

    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluOrtho2D(-500, 500, -500, 500);
}

static void display(void) {

    glClear(GL_COLOR_BUFFER_BIT);

    Line lines[] = {
        create_line(create_vertex(0, 0), create_vertex(150, 80)),
        create_line(create_vertex(0, 0), create_vertex(-150, 80)),
        create_line(create_vertex(0, 0), create_vertex(-80, 150)),
        create_line(create_vertex(0, 0), create_vertex(-100, -100)),
        create_line(create_vertex(0, 0), create_vertex(100, -150))
    };

    float colors[][3] = {
        {1.0f, 0.0f, 0.0f},
        {0.0f, 0.0f, 1.0f},
        {1.0f, 1.0f, 0.0f},
        {0.0f, 1.0f, 0.0f},
        {0.0f, 1.0f, 1.0f}
    };

    for (int i = 0; i < 5; i++) {

        glColor3f(
            colors[i][0],
            colors[i][1],
            colors[i][2]
        );

        draw_line(lines[i]);
    }

    glColor3f(1.0f, 1.0f, 1.0f);

    draw_line(
        create_line(
            create_vertex(-500, 0),
            create_vertex(500, 0)
        )
    );

    draw_line(
        create_line(
            create_vertex(0, -500),
            create_vertex(0, 500)
        )
    );

    glFlush();
}