#include "raylib.h"
#include "math.h"

#define g 9.81f
#define angle_1 60
#define angle_2 30
#define v_0 120
#define WIDTH 1500
#define HEIGHT 675
#define RADIUS 10
#define FLOOR_Y 655
#define THICKNESS 20

void drawFloor() {
    Vector2 start = {0, FLOOR_Y};
    Vector2 end = {WIDTH, FLOOR_Y};
    DrawLineEx(start, end, THICKNESS, LIGHTGRAY);
}


void drawProjectile_1(float x, float y) {
    DrawCircle(x, y, RADIUS, ORANGE);
}


void drawProjectile_2(float x, float y) {
    DrawCircle(x, y, RADIUS, RED);
}

int main() {
    InitWindow(WIDTH, HEIGHT, "Ballistics Project");
    SetTargetFPS(60);

    float rad_1 = (angle_1 * PI / 180);
    float x_1 = 10;
    float y_1 = FLOOR_Y - THICKNESS;
    float final_t_1;
    float final_x_1;

    float rad_2 = (angle_2 * PI /180);
    float x_2 = 10;
    float y_2 = FLOOR_Y - THICKNESS;
    float final_t_2;
    float final_x_2;

    float t;

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(BLACK);
        DrawFPS(10, 10);
        drawFloor();
        t += GetFrameTime();

        x_1 = 10 + (v_0 * cosf(rad_1) * t);
        y_1 = FLOOR_Y - THICKNESS - (v_0 * sinf(rad_1) * t - g * pow(t, 2) / 2);

        final_t_1 = (2 * v_0 * sin(rad_1) / g);
        final_x_1 = 10 + (pow(v_0, 2) * sin(2*rad_1) / g);

        if (y_1 > FLOOR_Y - 19) {
            y_1 = FLOOR_Y - THICKNESS;
            x_1 = final_x_1;
        }



        x_2 = 10 + (v_0 * cos(rad_2) * t);
        y_2 = FLOOR_Y - THICKNESS - (v_0 * sin(rad_2) * t - g * pow(t, 2) / 2);

        final_t_2 = (2* v_0 * sin(rad_2) / g);
        final_x_2 = 10 + (pow(v_0, 2) * sin(2*rad_2) / g);

        if (y_2 > FLOOR_Y - 19) {
            y_2 = FLOOR_Y - THICKNESS;
            x_2 = final_x_2;
        }

        drawProjectile_1(x_1, y_1);
        drawProjectile_2(x_2, y_2);

        DrawText("Ballistics motion", WIDTH*0.3, HEIGHT*0.1, 20, DARKGRAY);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}