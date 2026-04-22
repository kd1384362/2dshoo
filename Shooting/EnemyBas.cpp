#include "EnemyBas.h"

void Enemy::Init()
{

	AnimCnt = 0;
	return;
};
void Enemy::Update()
{
	AnimCnt += 0.1f;

	////弾と敵の当たり判定
	//for (int e = 0; e < bat01Num; e++)
	//{
	//	if (bat01Flg[e] == 1) {
	//		float a = bat01X[e] - suzu01X[bu];//底辺（X座標）
	//		float b = bat01Y[e] - suzu01Y[bu];//高さ（Y座標）
	//		float c = sqrt(a * a + b * b);//斜辺（sqrt→ルート）

	//		if (c < 32 + 8)
	//		{
	//			bat01Flg[e] = 0;

	//			//弾いなくなる
	//			suzu01Flg[bu] = 0;
	//			score += 100;
	//			HIscore += 100;

	//			//
	//			//Explosion(bat01X[e], bat01Y[e]);

	//		}
	//	}
	//}

	return;
};
void Enemy::Draw()
{


	m_pos += m_move;

	m_scaleMat = Math::Matrix::CreateScale(m_scale.x, m_scale.y, 1);
	m_transMat = Math::Matrix::CreateTranslation(m_pos.x, m_pos.y, 0);
	m_mat = m_scaleMat * m_transMat;
};
