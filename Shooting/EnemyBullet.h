#pragma once

class EnemyBullet {
public:

    void Init(float px, float py, float spd);
    void Update();
    void Draw();

 

private:
    float x, y;
    bool isAlive;
};
