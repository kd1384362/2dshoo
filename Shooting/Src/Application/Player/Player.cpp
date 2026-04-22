#include "Player.h"

void Player::Init() {
    x = 0;
    y = -200;
    isAlive = true;
    anim = 0;
}

void Player::Update() {
    if (!isAlive) return;

    if (GetAsyncKeyState(VK_RIGHT) & 0x8000) x += 6;
    if (GetAsyncKeyState(VK_LEFT) & 0x8000) x -= 6;
    if (GetAsyncKeyState(VK_UP) & 0x8000) y += 6;
    if (GetAsyncKeyState(VK_DOWN) & 0x8000) y -= 6;

    // 画面制限
    if (x > 412) x = 412;
    if (x < -608) x = -608;
    if (y > 320) y = 320;
    if (y < -320) y = -320;

    //弾と敵の当たり判定
    for (int e = 0; e < bat01Num; e++)
    {
	    if (bat01Flg[e] == 1) {
	    	float a = bat01X[e] - suzu01X[bu];//底辺（X座標）
	       	float b = bat01Y[e] - suzu01Y[bu];//高さ（Y座標）
	    	float c = sqrt(a * a + b * b);//斜辺（sqrt→ルート）

	    	if (c < 32 + 8)
	    	{
			bat01Flg[e] = 0;

			//弾いなくなる
		    	suzu01Flg[bu] = 0;
		    	score += 100;
		    	HIscore += 100;

			//
			//Explosion(bat01X[e], bat01Y[e]);

		}
	}
}


    anim += 0.1f;
    if (anim > 4) anim = 0;


}

void Player::Draw() {
    if (!isAlive) return;

    Math::Matrix mat = Math::Matrix::CreateTranslation(x, y, 0);
    SHADER.m_spriteShader.SetMatrix(mat);
    SHADER.m_spriteShader.DrawTex(&charaTex, Math::Rectangle{ (int)anim * 64,0,64,64 }, 1.0f);
}