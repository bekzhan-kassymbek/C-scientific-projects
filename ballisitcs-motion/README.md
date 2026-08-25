# Ballistics Motion Simulation

A real-time projectile-motion simulation developed in C using Raylib.

## Overview

This project visualizes the motion of two projectiles launched
simultaneously with the same initial velocity but different launch
angles.

The simulation calculates the position of each projectile as a function
of time and displays both trajectories in real time.

## Simulation Parameters

| Parameter | Value |
|---|---:|
| Initial velocity | 120 |
| Projectile 1 angle | 60° |
| Projectile 2 angle | 30° |
| Gravitational acceleration | 9.81 m/s² |
| Window size | 1500 × 675 |
| Target FPS | 60 |

## Mathematical Model

The horizontal position is calculated as:

x(t) = x₀ + v₀ cos(θ)t

The vertical position is calculated as:

y(t) = y₀ + v₀ sin(θ)t - (1/2)gt²

The total flight time is calculated using:

t_f = 2v₀sin(θ) / g

The horizontal range is calculated using:

x_f90 = v₀²sin(2θ) / g

## Implementation

The simulation was implemented in C with Raylib.

The program:

1. Initializes the graphical window.
2. Converts the launch angles from degrees to radians.
3. Tracks elapsed simulation time using Raylib's frame time.
4. Calculates the position of both projectiles.
5. Draws the projectiles in real time.
6. Calculates their theoretical flight time and horizontal range.

## Visualization

The simulation displays two projectiles simultaneously:

- 60° launch angle
- 30° launch angle

Both projectiles use the same initial velocity, allowing the effect of
launch angle on projectile motion to be visualized.

## Technologies Used

- C
- Raylib
- `<math.h>` 
- Trigonometric functions
- Kinematic equations
