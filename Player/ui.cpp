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

void  Player::Draw2DUI(){
  DrawRectangle(710.f, phone_pos + 10.f, 80.f, 180.f, WHITE);
  DrawTextureRec(phone, phone_canvas, (Vector2){700.f, phone_pos}, WHITE);
}

void  Player::Draw3DUI(){
    float yaw = lookRotation.x * DEG2RAD;
    float pitch = -lookRotation.y * DEG2RAD;

    Matrix matPitch = MatrixRotateX(pitch);
    Matrix matYaw = MatrixRotateY(yaw);
    gun.transform = MatrixMultiply(matPitch, matYaw);

    Vector3 gunPos = first_person_camera.position;
    gunPos = Vector3Add(gunPos, Vector3Scale(right, 0.1f));
    gunPos = Vector3Add(gunPos, Vector3Scale(forward, 0.17f));
    gunPos = Vector3Add(gunPos, Vector3Scale(head, -0.15f));

    DrawModel(gun, gunPos, 0.1f, WHITE);
}

void  Player::HandleUI(){
  if (IsKeyDown(KEY_TAB)) {
    phone_pos = Lerp(phone_pos, 300.f, 5.f * delta_time);
  }
  else {
    phone_pos = Lerp(phone_pos, 420.f, 5.f * delta_time);
  }
}
