#include "raylib.h"
#include <stdio.h>
#include <stdlib.h>
#define WIDTH 1600
#define HEIGHT 800
int main(void)
{
  InitWindow(WIDTH, HEIGHT, "Ping Pong");
  Texture2D background =LoadTexture("resources/ping-pong-background.png");
  Vector2 ball_pox = {(float)WIDTH/2,(float)HEIGHT/2};
  SetTargetFPS(60);
  while (!WindowShouldClose()) {
    if(IsKeyDown(KEY_RIGHT)) ball_pox.x += 2.0;
    if(IsKeyDown(KEY_LEFT)) ball_pox.x -= 2.0;
    if(IsKeyDown(KEY_UP)) ball_pox.y -= 2.0;
    if(IsKeyDown(KEY_DOWN)) ball_pox.y += 2.0;
    BeginDrawing();
      ClearBackground(RAYWHITE);
      DrawTexture(background, 0, 0, RAYWHITE);
      DrawCircleV(ball_pox, 50, MAROON);
    EndDrawing();
  }
  CloseWindow();
  return EXIT_SUCCESS;
}
