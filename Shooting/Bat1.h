#pragma once

#include "EnemyBas.h"

class c_Bat1:public Enemy
{
public:
    void Init(float px, float py);
    void Update() override;
    void Draw() override;


private:
    KdTexture bat01Tex;
    int shootTimer = 0;

};
