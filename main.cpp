#include <raylib.h>
#include "player.h"

int main() 
{
    const Color darkGreen = {20, 160, 133, 255};
    
    constexpr int screenWidth = 800;
    constexpr int screenHeight = 600;
    
    Player player;
    
    InitWindow(screenWidth, screenHeight, "My first RAYLIB program!");
    SetTargetFPS(60);
    
    player.InitilizeTexture();
    while (!WindowShouldClose())
    {
        player.Update();
        
        BeginDrawing();
            ClearBackground(darkGreen);
            player.Draw();
        EndDrawing();
    }
    
    CloseWindow();
}