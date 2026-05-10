# OpenGL Computer Graphics

Academic portfolio containing foundational computer graphics algorithms and geometric transformation experiments implemented in C using OpenGL and GLUT.

## About

This repository contains practical implementations developed for the Computer Graphics discipline, focusing on low-level graphics algorithms, rasterization techniques, and geometric transformations.

The projects explore the mathematical and computational foundations behind real-time graphics rendering through modular OpenGL applications written in C.

Main topics explored in this repository:

- Line rasterization
- Geometric transformations
- Coordinate systems
- Primitive rendering
- 2D graphics
- Computational geometry

The codebase was developed using:

- C
- OpenGL
- GLUT
- Linear algebra concepts
- Graphics programming fundamentals

---

## Repository Structure

```text
.
├── line-rasterization/
│   ├── main.c
│   ├── line.c
│   └── line.h
│
├── triangle-transformations/
│   ├── main.c
│   ├── triangle.c
│   └── triangle.h
│
├── Makefile
└── README.md
```

---

## Projects

### Line Rasterization

Implementation of optimized line rasterization for all octants of the Cartesian plane using an incremental integer-based algorithm.

Features:

- Pixel-based rendering
- Support for all octants
- Horizontal and vertical line handling
- Incremental error correction
- Symmetric line rendering

Concepts explored:

- Bresenham-style rasterization
- Discrete geometry
- Incremental algorithms
- Low-level rendering techniques

---

### Triangle Transformations

Implementation of geometric transformations applied to triangles in a 2D Cartesian coordinate system.

Implemented transformations:

- Translation
- Scaling
- Rotation

Concepts explored:

- Affine transformations
- Rotation matrices
- Coordinate manipulation
- Transformation composition

---

## Requirements

- GCC or Clang
- OpenGL
- GLUT / FreeGLUT
- Linux environment or compatible OpenGL setup

---

## Build

Compile all projects:

```bash
make
```

Remove generated binaries:

```bash
make clean
```

---

## Run

Run line rasterization:

```bash
./line-rasterization/app
```

Run triangle transformations:

```bash
./triangle-transformations/app
```

---

## Future Improvements

- Add midpoint circle algorithm
- Add polygon filling algorithms
- Add clipping algorithms
- Add Bézier curves
- Add matrix abstraction utilities
- Add keyboard interaction
- Migrate to modern OpenGL pipeline

---

## Notes

This repository focuses on educational implementations and foundational graphics programming concepts.

The goal is to understand how graphical primitives and geometric transformations work internally before using higher-level graphics abstractions and rendering engines.

---

## Author

Breno Machado Barros