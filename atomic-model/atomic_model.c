#include "raylib.h"
#include <math.h>

#define WIDTH 800
#define HEIGHT 600
#define ORBIT_RADIUS 180.0f
#define NUCLEUS_RADIUS 24.0f
#define ELECTRON_RADIUS 8.0f
#define SPEED 2.5f

void drawOrbit(Vector2 center) {
    DrawCircleLines((int)center.x, (int)center.y, ORBIT_RADIUS, DARKGRAY);
}

void drawNucleus(Vector2 center) {
    DrawCircleV(center, NUCLEUS_RADIUS, RED);
}

void drawElectron(Vector2 pos) {
    DrawCircleV(pos, ELECTRON_RADIUS, SKYBLUE);
}

Vector2 calculateElectronPosition(Vector2 center, float angle) {
    Vector2 pos = {
        center.x + ORBIT_RADIUS * cosf(angle),
        center.y + ORBIT_RADIUS * sinf(angle)
    };
    return pos;
}

int main(void) {
    InitWindow(WIDTH, HEIGHT, "Hydrogen Atom Simulation");
    SetTargetFPS(60);

    Vector2 nucleusPos = { (float)WIDTH / 2.0f, (float)HEIGHT / 2.0f };
    float angle = 0.0f;

    while (!WindowShouldClose()) {
        angle += SPEED * GetFrameTime();
        Vector2 electronPos = calculateElectronPosition(nucleusPos, angle);

        BeginDrawing();
            ClearBackground(BLACK);

            drawOrbit(nucleusPos);
            drawNucleus(nucleusPos);
            drawElectron(electronPos);

            DrawText("Hydrogen Atom", 20, 20, 20, RAYWHITE);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}