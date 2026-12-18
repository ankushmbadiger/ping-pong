#include "raylib.h"
#include <stdlib.h>
#define WIDTH 1600
#define HEIGHT 800
typedef struct {
    int width;
    int height;
}Dimension;
// void random_direction(){
    // ran
// }
int main(void)
{
  InitWindow(WIDTH, HEIGHT, "Ping Pong");
  Texture2D background =LoadTexture("resources/ping-pong-background.png");
  Vector2 ball_pox = {(float)WIDTH/2,(float)HEIGHT/2};
  Color background_color = {33,31,50,255};
  Dimension paddle_dimensions = {50.0f, 200.0f};
  Rectangle left_paddle = { 40.0f, (HEIGHT/2.0f)-(paddle_dimensions.height/2.0f), paddle_dimensions.width, paddle_dimensions.height}; // { x, y, width, height }
  Rectangle right_paddle = { WIDTH-40.0f-paddle_dimensions.width, (HEIGHT/2.0f)-(paddle_dimensions.height/2.0f), paddle_dimensions.width, paddle_dimensions.height}; // { x, y, width, height }
  float roundness = 0.2f; // Value from 0.0f (sharp) to 1.0f (full capsule/circle)
  int segments = 10;      // Smoothness of the corners (0 = auto-calculate)
  SetTargetFPS(60);
  while (!WindowShouldClose()) {
    if(IsKeyDown(KEY_RIGHT)) ball_pox.x += 2.0;
    if(IsKeyDown(KEY_LEFT)) ball_pox.x -= 2.0;
    if(IsKeyDown(KEY_UP)) ball_pox.y -= 2.0;
    if(IsKeyDown(KEY_DOWN)) ball_pox.y += 2.0;
    BeginDrawing();
      ClearBackground(background_color);
      DrawTexture(background, 0, 0, RAYWHITE);
      DrawRectangleRounded(left_paddle, roundness, segments, MAROON);
      DrawRectangleRounded(right_paddle, roundness, segments, MAROON);
      DrawCircleV(ball_pox, 30, RAYWHITE);
    EndDrawing();
  }
  CloseWindow();
  return EXIT_SUCCESS;
}
