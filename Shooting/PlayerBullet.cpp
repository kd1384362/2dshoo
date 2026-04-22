#include "PlayerBullet.h"

void PlayerBullet::Init(float px, float py) {
    x = px;
    y = py;
    isAlive = true;
}

void PlayerBullet::Update() {
    if (!isAlive) return;

    y += 15;

    if (y > 380) {
        isAlive = false;
    }
}

void PlayerBullet::Draw() {
    if (!isAlive) return;

    Math::Matrix mat = Math::Matrix::CreateTranslation(x, y, 0);
    SHADER.m_spriteShader.SetMatrix(mat);
    SHADER.m_spriteShader.DrawTex(&suzu01Tex, Math::Rectangle{ 0,0,25,25 }, 1.0f);
}