#ifndef PLAYER_HPP
#define PLAYER_HPP

#include "raylib.h"
#include "raymath.h"
#include "../game.hpp"
#include "Equipement/equipement.hpp"
#include <cstdio>

//Player class
class Player{
  public:
    Camera      first_person_camera;
    Vector3     right;
    Vector3     position;
    Vector3     forward;
    float       sensibility;
    float       speed;
    float       fov;

    void  Update(float deltaTime);
    Player(Vector3 position, float sensibility, float fov);

    //Camera Handler
    void  CameraUpdate();

    //Load and Draw
    void  Load();
    void  Draw();
    void  Unload();
    void  Draw3DUI();

  private:
    Vector2   lookRotation;
    Vector3   front;
    Vector3   head;
    Texture   phone;
    Rectangle phone_canvas;
    Model     gun;
    Ray       raycast;
    float     delta_time;
    float     input_side;
    float     input_forward;
    float     phone_pos;

    //Camera effects
    void  HandleCameraTilting();

    //UI
    void  Draw2DUI();
    void  LoadUI();
    void  HandleUI();

    //Equipement
    void  handleEquipement();
    void  shoot();
};


#endif
