#pragma once
#include "raylib.h"

class Player
{
public:
    Player();
    void Update();
    void Draw();
    void CheckBorders(); // Stay In map Borders
    void InitilizeTexture();
    void ShootProjectile(int, int); // Gets the coordinates of the mouse
private:
    int x, y;
    float speedX, speedY;
    float speed;
    Image sprite;
    Texture2D spriteTexture;
};