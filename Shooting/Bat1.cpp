#include "Bat1.h"
#include "EnemyBullet.h"
#include "BulletManager.h"
void c_Bat1::Init(float px, float py) {
    x = px;
    y = py;
    isAlive = true;
}

void c_Bat1::Update() {
    if (!isAlive) return;

    y -= 3;
    x -= 1;

    if (y < -392) {
        x = rand() % 1000 - 500;
        y = 392;
    }
    // 弾発射
    if (shootTimer == 0) {
        EnemyBullet* b = new EnemyBullet();
        b->Init(x, y, 5);
        bulletManager.Add(b);

        shootTimer = 30;
    }

    shootTimer--;
    if (shootTimer < 0) shootTimer = 0;
}

void c_Bat1::Draw() {
    if (!isAlive) return;

    Math::Matrix mat = Math::Matrix::CreateTranslation(x, y, 0);
    SHADER.m_spriteShader.SetMatrix(mat);
    SHADER.m_spriteShader.DrawTex(&bat01Tex, Math::Rectangle{ 0,0,48,48 }, 1.0f);
}
