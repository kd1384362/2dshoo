#pragma once

class PlayerBullet
{
public:
	void Init(float px, float py);
	void Update();
	void Draw();

private:
	float x, y;
	bool isAlive;

	float AnimCnt;
	KdTexture suzu01Tex;
};

