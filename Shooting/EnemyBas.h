#pragma once
#include "Application/main.h"

class Enemy {
public:

	virtual void Init();
	virtual void Update();
	virtual void Draw();

	virtual ~Enemy() {}

protected:

	float x, y;
	bool isAlive;

	float AnimCnt;




	KdTexture* m_tex;
	Math::Vector2 m_pos;
	Math::Vector2 m_move;
	Math::Vector2 m_scale;
	Math::Matrix m_scaleMat;
	Math::Matrix m_transMat;
	Math::Matrix m_mat;

};
