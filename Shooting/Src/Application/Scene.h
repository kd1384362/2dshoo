#pragma once

class Scene
{
private:

	// ƒeƒNƒXƒ`ƒƒ EEE ‰æ‘œƒf[ƒ^
	KdTexture charaTex;
	KdTexture backTex;
	KdTexture back02Tex;
	KdTexture bat01Tex;
	KdTexture bat02Tex;
	KdTexture bat03Tex;
	KdTexture suzu01Tex;
	KdTexture star01Tex;
	KdTexture tama01Tex;
	KdTexture tama02Tex;
	KdTexture tama03Tex;
	KdTexture gameoverTex;
	KdTexture gameclerTex;
	KdTexture bossTex;


	//ƒvƒŒƒCƒ„[©‹@‚Ì•Ï”
	Math::Matrix charaMat;
	float playerX;
	float playerY;
	int playerFlg;
	float playAnimCnt;

	//”wŒi
	Math::Matrix backMat1;

	Math::Matrix backMat2;
	
	//¯”wŒiÂ
	static const int star01Num = 15;
	Math::Matrix star01MatY;
	Math::Matrix star01Mat[star01Num];
	
	Math::Matrix star01Mat1;
	Math::Matrix star01Mat2;
	float star01X[star01Num];
	float star01Y[star01Num];
	int star01Flg[star01Num];
	float star01backY;

	//“G
	static const int bat01Num = 6;


	Math::Matrix bat01Mat[bat01Num];
	float bat01X[bat01Num];
	float bat01Y[bat01Num];
	int bat01Flg[bat01Num];

	//“G2
	static const int bat02Num = 6;

	Math::Matrix bat02Mat[bat02Num];
	float bat02X[bat02Num];
	float bat02Y[bat02Num];
	int bat02Flg[bat02Num];
	//“G3
	static const int bat03Num = 12;

	Math::Matrix bat03Mat[bat03Num];
	float bat03X[bat03Num];
	float bat03Y[bat03Num];
	int bat03Flg[bat03Num];
	
	//’e
	static const int suzu01Num = 5;
	Math::Matrix suzu01Mat[suzu01Num];
	float suzu01X[suzu01Num];
	float suzu01Y[suzu01Num];
	int suzu01Flg[suzu01Num];

	//“G’e
	static const int tama01Num = 30;
	Math::Matrix tama01Mat[tama01Num];
	float tama01X[tama01Num];
	float tama01Y[tama01Num];
	int tama01Flg[tama01Num];

	//“G’e2
	static const int tama03Num = 30;
	Math::Matrix tama03Mat[tama03Num];
	float tama03X[tama03Num];
	float tama03Y[tama03Num];
	int tama03Flg[tama03Num];

	//ƒ{ƒX
	static const int bossNum = 1;

	Math::Matrix bossMat[bossNum];
	float bossX[bossNum];
	float bossY[bossNum];
	int bosshp[bossNum];
	int bossFlg[bossNum];
	float bossAngle;

	//ƒ{ƒX’e
	static const int tama02Num = 1;
	Math::Matrix tama02Mat[tama02Num];
	float tama02X[tama02Num];
	float tama02Y[tama02Num];
	int tama02Flg[tama02Num];
	
	
	
	//gameover
	
	float gameoverX;
	float gameoverY;
	Math::Matrix gameoverMat;
	int gameoverFlg;

	//gamecler
	float gameclerX;
	float gameclerY;
	Math::Matrix gameclerMat;
	int gameclerFlg;


	// s—ñ EEE À•W‚È‚Ç‚Ìî•ñ
	Math::Matrix matrix;

	//”­ËŠÔ
	int shotWait;

	//“G‚Ì”­Ë
	int tamaWait[bat01Num];

	int tama02Wait[bossNum];

	int tama03Wait[bat02Num];

	int bossWait;

	int score;

	int HIscore;

public:

	// ‰Šúİ’è
	void Init();

	// ‰ğ•ú
	void Release();

	// XVˆ—
	void Update();

	// •`‰æˆ—
	void Draw2D();

	// GUIˆ—
	void ImGuiUpdate();

	void Reset();

private:

	Scene() {}

public:
	static Scene& GetInstance()
	{
		static Scene instance;
		return instance;
	}
};

#define SCENE Scene::GetInstance()
