#include "player.hpp"

void  Player::LoadUI(){
  //Load the phone
  float phone_width = 100.f;
  float phone_height = 200.f;

  Image phoneimg = LoadImage("Assets/Pictures/phone.png");
  ImageResize(&phoneimg, phone_width, phone_height);
  phone = LoadTextureFromImage(phoneimg);
  UnloadImage(phoneimg);
  phone_canvas = (Rectangle){0, 0, phone_width, phone_height};

  //Load the gun
  gun = LoadModel("Assets/Objects/gun.glb");
}

void  Player::DrawUI(){
  DrawRectangle(710.f, phone_pos + 10.f, 80.f, 180.f, WHITE);
  DrawTextureRec(phone, phone_canvas, (Vector2){700.f, phone_pos}, WHITE);
}

void  Player::Draw3DUI(){
  DrawModelEx(
      gun,
      Vector3Add(first_person_camera.position,
          //(Vector3){0.f, -1.f, 0.f},
          Vector3Add(
            Vector3Scale(right, 0.6f),
            Vector3Scale(forward, 1.1f))),
      (Vector3){0.f, 1.f, 0.f}, 
      lookRotation.x, 
      (Vector3){0.5f, 0.5f, 0.5f}, 
      WHITE
    );
}

void  Player::HandleUI(){
  if (IsKeyDown(KEY_TAB)) {
    phone_pos = Lerp(phone_pos, 300.f, 5.f * delta_time);
  }
  else {
    phone_pos = Lerp(phone_pos, 420.f, 5.f * delta_time);
  }
}
