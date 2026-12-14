#include <raylib.h>

int main() {
    const int screenWidth = 1280;
    const int screenHeight = 720;

    InitWindow(screenWidth, screenHeight, "MELTDOWN");
    SetTargetFPS(60);

    while(!WindowShouldClose()) {
        float dt = GetFrameTime();
        BeginDrawing();
            ClearBackground((Color{16,20,18,225}));
            DrawText("MELTDOWN", 32, 20, 28, RAYWHITE);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}