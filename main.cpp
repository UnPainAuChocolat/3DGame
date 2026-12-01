#include "game.hpp"
#include "Player/player.hpp"

int main(){
  int WinWidth = 800;
  int WinHeight = 450;

  InitWindow(WinWidth, WinHeight, "3DGame");

  GameState game;
  World     world;
  DisableCursor();
  game.Initialize();
  world.Load();
  Player player((Vector3){0.f, 0.f, 0.f}, 0.04f, 45.f);
  player.Load();

  SetTargetFPS(60);
  while (!WindowShouldClose()){
    float deltaTime = GetFrameTime();
    BeginDrawing();
      BeginMode3D(player.first_person_camera);
        game.Draw();
        player.Draw3DUI();
        player.Update(deltaTime);
        world.Draw();
      EndMode3D();
      player.Draw();
    EndDrawing();
  }
  EnableCursor();
  world.Unload();
  player.Unload();
  CloseWindow();
}
