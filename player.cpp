#include "player.h"
#include <raylib.h>
#include <cmath>
#include <iostream>

Player::Player() : 
    x(100), 
    y(100), 
    speed(5.f), 
    speedX(0.f), 
    speedY(0.f)
{}


void Player::InitilizeTexture()
{
    sprite = LoadImage("./assets/player.png");
    ImageResize(&sprite, 130, 100);
    spriteTexture = LoadTextureFromImage(sprite);
}

void Player::CheckBorders() 
{
    if(x <= 0) x = 0;
    if(x >= 800) x = 800;
    if(y <= 0) y = 0;
    if(y >= 600) y = 600;
}
void Player::Update() 
{

    CheckBorders();

    // Normalize

    if(speedX != 0 && speedY != 0)
    {
        speed = sqrt(2)/2 * 5;
    } else {
        speed = 5;
    }

    if (IsKeyDown(KEY_W)) speedY = -1.f;
    if (IsKeyDown(KEY_A)) speedX = -1.f;
    if (IsKeyDown(KEY_S)) speedY = 1.f;
    if (IsKeyDown(KEY_D)) speedX = 1.f;

    if(IsKeyReleased(KEY_W)) speedY = 0.f;
    if(IsKeyReleased(KEY_A)) speedX = 0.f;
    if(IsKeyReleased(KEY_S)) speedY = 0.f;
    if(IsKeyReleased(KEY_D)) speedX = 0.f;

    if(IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) ShootProjectile(GetMouseX(), GetMouseY());

    x += speed * speedX;
    y += speed * speedY;

}
void Player::ShootProjectile(int mX, int mY) 
{
    // Create Projectile
}

void Player::Draw() 
{
    DrawTexture(spriteTexture, x, y, WHITE);
}