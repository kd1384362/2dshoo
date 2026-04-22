#include "EnemyBullet.h"

void EnemyBullet::Init(float px, float py, float spd) {
    x = px;
    y = py;
    speed = spd;
    isAlive = true;
}

void EnemyBullet::Update() {
    if (!isAlive) return;

    y -= speed;

    if (y < -380) {
        isAlive = false;
    }
}

void EnemyBullet::Draw() {
    if (!isAlive) return;

    Math::Matrix mat = Math::Matrix::CreateTranslation(x, y, 0);
    SHADER.m_spriteShader.SetMatrix(mat);
    SHADER.m_spriteShader.DrawTex(&tama01Tex, Math::Rectangle{ 0,0,24,24 }, 1.0f);
}