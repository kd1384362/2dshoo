#pragma once

class Player {
public:

    void Init();
    void Update();
    void Draw();

private:
    float x, y;
    bool isAlive;
    float anim;
    KdTexture charaTex;
};
