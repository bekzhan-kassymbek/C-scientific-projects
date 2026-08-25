# Hydrogen Atom — Mathematical Visualization

A simplified real-time visualization of a hydrogen atom developed in C
using Raylib.

## Overview

This project creates a graphical representation of a simplified hydrogen
atom model.

The simulation represents:

- a nucleus at the center of the window
- a circular electron orbit
- an electron moving continuously around the orbit

The electron position is calculated parametrically using sine and cosine
functions.

> This project is a simplified visualization model and is not intended
> to represent the full quantum-mechanical behavior of the hydrogen atom.

## Simulation Parameters

| Parameter | Value |
|---|---:|
| Window size | 800 × 600 |
| Orbit radius | 180 |
| Nucleus radius | 24 |
| Electron radius | 8 |
| Angular speed parameter | 2.5 |

## Mathematical Model

The electron position is calculated as:

x = x₀ + R cos(θ)

y = y₀ + R sin(θ)

where:

- `(x₀, y₀)` is the nucleus position
- `R` is the orbit radius
- `θ` is the angular position

The angular position is updated continuously according to the elapsed
frame time.

## Implementation

The program was implemented in C using Raylib.

The main components are separated into functions for:

- drawing the orbit
- drawing the nucleus
- drawing the electron
- calculating the electron position

## Technologies Used

- C
- Raylib
- `<math.h>`
- Parametric equations
- Real-time graphics
