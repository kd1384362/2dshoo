#include "main.h"
#include "Scene.h"

void Scene::Draw2D()
{
	// 文字列表示
	//SHADER.m_spriteShader.DrawString(0, 0, "Hello World", Math::Vector4(1, 1, 0, 1));
	

	//背景
	SHADER.m_spriteShader.SetMatrix(backMat1);
	SHADER.m_spriteShader.DrawTex(&backTex, Math::Rectangle{ 0,0,1280,720 }, 1.0f);

	//星
	//背景
	for (int s = 0;s < star01Num;s++) 
	{
		if(star01Flg[s]==1)
		{
		SHADER.m_spriteShader.SetMatrix(star01Mat[s]);
		SHADER.m_spriteShader.DrawTex(&star01Tex, Math::Rectangle{ 0,0,10,10 }, 1.0f);
		}
	}
	
	

	//自機の描画
	if (playerFlg == 1) 
	{
		//移動行動
		SHADER.m_spriteShader.SetMatrix(charaMat);
		//描画
		SHADER.m_spriteShader.DrawTex(&charaTex, Math::Rectangle{ (int)playAnimCnt * 64,0,64,64 }, 1.0f);
	}

	//敵

	for (int e = 0;e < bat01Num;e++) 
	{

	if (bat01Flg[e]== 1) 
	{
		SHADER.m_spriteShader.SetMatrix(bat01Mat[e]);
		SHADER.m_spriteShader.DrawTex(&bat01Tex, Math::Rectangle{ (int)playAnimCnt * 48,0,48,48 }, 1.0f);
	}
	}

	for (int e = 0;e < bat02Num;e++)
	{

		if (bat02Flg[e] == 1)
		{
			SHADER.m_spriteShader.SetMatrix(bat02Mat[e]);
			SHADER.m_spriteShader.DrawTex(&bat02Tex, Math::Rectangle{ (int)playAnimCnt * 48,0,48,48 }, 1.0f);
		}
	}
	for (int e = 0;e < bat03Num;e++)
	{

		if (bat03Flg[e] == 1)
		{
			SHADER.m_spriteShader.SetMatrix(bat03Mat[e]);
			SHADER.m_spriteShader.DrawTex(&bat03Tex, Math::Rectangle{ (int)playAnimCnt * 48,0,48,48 }, 1.0f);
		}
	}



	//ステータス背景
	{
	SHADER.m_spriteShader.SetMatrix(backMat2);
	SHADER.m_spriteShader.DrawTex(&back02Tex, Math::Rectangle{ 0,0,1280,720 }, 1.0f);
	}

	//弾
	for (int bu = 0;bu < suzu01Num;bu++) {
		if (suzu01Flg[bu] == 1) {
			SHADER.m_spriteShader.SetMatrix(suzu01Mat[bu]);
			SHADER.m_spriteShader.DrawTex(&suzu01Tex, Math::Rectangle{ 0,0,25,25 }, 1.0f);
		}
	}

	//敵弾
	for (int bu = 0;bu < tama01Num;bu++) 
	{
		if (tama01Flg[bu] == 1) {
			SHADER.m_spriteShader.SetMatrix(tama01Mat[bu]);
			SHADER.m_spriteShader.DrawTex(&tama01Tex, Math::Rectangle{ (int)playAnimCnt * 24,0,24,24 }, 1.0f);
		}
	}
	//敵弾
	for (int bu = 0;bu < tama03Num;bu++)
	{
		if (tama03Flg[bu] == 1) {
			SHADER.m_spriteShader.SetMatrix(tama03Mat[bu]);
			SHADER.m_spriteShader.DrawTex(&tama03Tex, Math::Rectangle{ (int)playAnimCnt * 24,0,24,24 }, 1.0f);
		}
	}
	//ボス弾
	for (int bu = 0;bu < tama02Num;bu++)
	{
		if (tama02Flg[bu] == 1) {
			SHADER.m_spriteShader.SetMatrix(tama02Mat[bu]);
			SHADER.m_spriteShader.DrawTex(&tama02Tex, Math::Rectangle{ 0,0,48,48 }, 1.0f);
		}
	}
	//ぼす
	
	for (int e = 0;e < bossNum;e++)
	{

		if (bossFlg[e] == 1)
		{
			SHADER.m_spriteShader.SetMatrix(bossMat[e]);
			SHADER.m_spriteShader.DrawTex(&bossTex, Math::Rectangle{ 0,0,160,160 }, 1.0f);
		}
	}
	
	
	
	
	///ゲームオーバー
	if (playerFlg == 0 )
	{
		
		SHADER.m_spriteShader.SetMatrix(gameoverMat);
		SHADER.m_spriteShader.DrawTex(&gameoverTex, Math::Rectangle{ -20,0,1280,720 }, 1.0f);
		
		SHADER.m_spriteShader.DrawString(0, 0, "ゲームオーバー\nRキーでリトライ", Math::Vector4(1, 1, 0, 1));
	}
	///ゲームクリア
	for (int e = 0;e < bossNum;e++) 
	{
		if (bossFlg[e] == 0 &&score >= 1000)
	{

		SHADER.m_spriteShader.SetMatrix(gameclerMat);
		SHADER.m_spriteShader.DrawTex(&gameclerTex, Math::Rectangle{ -20,0,1280,720 }, 1.0f);

		SHADER.m_spriteShader.DrawString(0, 0, "ゲームクリア", Math::Vector4(0, 1, 0, 1));
	}



	}
	
	//スコア
	char text[200];
	sprintf_s(text, sizeof(text), "%d", score);
	SHADER.m_spriteShader.DrawString(530, 180, text, Math::Vector4(0, 0, 1, 1));
	//ハイスコア
	char hitext[200];
	sprintf_s(text, sizeof(text), "%d", HIscore);
	SHADER.m_spriteShader.DrawString(530, 270, text, Math::Vector4(0, 0, 1, 1));

}
//一秒に60回のペースで繰り返される
void Scene::Update()
{
	if (playerFlg == 1) 
	{
		if (GetAsyncKeyState(VK_RIGHT) & 0x8000) {
			playerX += 6;
		}
		if (GetAsyncKeyState(VK_LEFT) & 0x8000) {
			playerX -= 6;
		}
		if (GetAsyncKeyState(VK_UP) & 0x8000) {
			playerY += 6;
		}
		if (GetAsyncKeyState(VK_DOWN) & 0x8000) {
			playerY -= 6;
		}
		//画面端
		if (playerX > 412) 
		{
			playerX = 412;
		}
	
	if (playerX < -608)
	{
		playerX = -608;
	}
	if (playerY > 320)
	{
		playerY = 320;
	}
	if (playerY < -320)
	{
		playerY = -320;
	}
	//鈴
	if (GetAsyncKeyState('Z') & 0x8000)
	{
		if (shotWait == 0)
		{


			for (int bu = 0;bu < suzu01Num;bu++) {
				if (suzu01Flg[bu] == 0)
				{
					suzu01X[bu] = playerX;
					suzu01Y[bu] = playerY;
					suzu01Flg[bu] = 1;

					shotWait = 10;
					break;
				}
			}
		}
	}


		playAnimCnt += 0.1f;

		if (playAnimCnt > 4) 
		{
			playAnimCnt = 0;
		}
	}
	//星
	for (int s = 0;s < star01Num;s++)
	{
		if (star01Flg[s] == 1)
		{

			star01Y[s] -= 10;
			if (star01Y[s] < -392) 
			{
				star01Y[s] = 392;
				star01X[s] = rand() % (1152 + 1 - 10) - (640 - 10);
		

			}

		}
	}

	//敵1
	for (int e = 0;e < bat01Num;e++) 
	{
		if (bat01Flg[e] == 1) 
		{
			
			bat01Y[e] -= 3;
			bat01X[e] -= 1;
			if (bat01Y[e] < -392)
			{
				bat01X[e] = rand() % (1152 + 1 - 48) - (640 - 24);
				bat01Y[e] = 392;
			}
			if (bat01X[e] < -608)
			{
				bat01X[e] = 410;
				bat01Y[e] = 392;
			}


			if (tamaWait[e] == 0)
			{

				//敵が弾を飛ばす
				for (int bu = 0;bu < tama01Num;bu++) {
					if (tama01Flg[bu] == 0)
					{
						tama01X[bu] = bat01X[e];
						tama01Y[bu] = bat01Y[e];
						tama01Flg[bu] = 1;

						tamaWait[e] = 30;
						break;
					}
				}
			}

			tamaWait[e]--;
			if (tamaWait[e] < 0) {
				tamaWait[e] = 0;
			}

			if (playerFlg == 1) {
			//自機との当たり判定
			float a = bat01X[e] - playerX;
			float b = bat01Y[e] - playerY;
			float c = sqrt(a * a + b * b);
			if (c < 24 + 24) {
				bat01Flg[e] = 0;
				//自機死亡
				playerFlg = 0;
				

			}
			}
			

		}
		///スペースを押すと敵が弾を発射する
		
		
	}
	//敵を２パーセントの確率で復活させる処理
	if (rand() % 100 + 1 <= 2)
	{
		for (int e = 0;e < bat01Num;e++)
		{
			if (bat01Flg[e] == 0)
			{
				bat01Flg[e] = 1;
				bat01X[e] = rand() % (1280 + 1 - 64) - (640 - 32);
				bat01Y[e] = 360 + 32;
				break;
			}
		}
	}

	//敵2
	for (int e = 0;e < bat02Num;e++)
	{
		if (bat02Flg[e] == 1)
		{
			bat02Y[e] -= 3;
			bat02X[e] -= -1;
			if (bat02Y[e] < -392)
			{
				bat02X[e] = rand() % (1152 + 1 - 48) - (640 - 24);
				bat02Y[e] = 392;
			}
			if (bat02X[e] < -608)
			{
				bat02X[e] = 410;
				bat02Y[e] = 392;
			}


			if (tama02Wait[e] == 0)
			{

				//敵が弾を飛ばす
				for (int bu = 0;bu < tama03Num;bu++) {
					if (tama03Flg[bu] == 0)
					{
						tama03X[bu] = bat02X[e];
						tama03Y[bu] = bat02Y[e];
						tama03Flg[bu] = 1;

						tama02Wait[e] = 30;
						break;
					}
				}
			}

			tama02Wait[e]--;
			if (tama02Wait[e] < 0) {
				tama02Wait[e] = 0;
			}

			if (playerFlg == 1) {
				//自機との当たり判定
				float a = bat02X[e] - playerX;
				float b = bat02Y[e] - playerY;
				float c = sqrt(a * a + b * b);
				if (c < 24 + 24) {
					bat02Flg[e] = 0;
					//自機死亡
					playerFlg = 0;


				}
			}


		}
		///スペースを押すと敵が弾を発射する


	}
	//敵を２パーセントの確率で復活させる処理
	if (rand() % 100 + 1 <= 2)
	{
		for (int e = 0;e < bat02Num;e++)
		{
			if (bat02Flg[e] == 0)
			{
				bat02Flg[e] = 1;
				bat02X[e] = rand() % (1280 + 1 - 64) - (640 - 32);
				bat02Y[e] = 360 + 32;
				break;
			}
		}
	}
	

	if (score >= 500)
	{
		for (int e = 0;e < bat03Num;e++)
		{
			if (bat03Flg[e] == 0 ) {
				bat03Flg[e] = 1;
			}

		}
	}
	//敵2
	for (int e = 0;e < bat03Num;e++)
	{
		if (bat03Flg[e] == 1)
		{
			bat03Y[e] -= 6;
			
			if (bat03Y[e] < -392)
			{
				bat03X[e] = rand() % (1152 + 1 - 48) - (640 - 24);
				bat03Y[e] = 392;
			}
			if (bat03X[e] < -608)
			{
				bat03X[e] = 410;
				bat03Y[e] = 392;
			}


			

			

			if (playerFlg == 1) {
				//自機との当たり判定
				float a = bat03X[e] - playerX;
				float b = bat03Y[e] - playerY;
				float c = sqrt(a * a + b * b);
				if (c < 24 + 24) {
					bat03Flg[e] = 0;

					//自機死亡
					playerFlg = 0;


				}
			}


		}
		///スペースを押すと敵が弾を発射する


	}
	//敵を２パーセントの確率で復活させる処理
	if (rand() % 100 + 1 <= 2)
	{
		for (int e = 0;e < bat02Num;e++)
		{
			if (bat02Flg[e] == 0)
			{
				bat02Flg[e] = 1;
				bat02X[e] = rand() % (1280 + 1 - 64) - (640 - 32);
				bat02Y[e] = 360 + 32;
				break;
			}
		}
	}
	//ボス
	if (score >= 500 )
	{
		for (int e = 0;e < bossNum;e++)
		{
			if(bossFlg[e] == 0 && bosshp[e] > 0) {
				bossFlg[e] = 1;
			}
			
		}
	}
		for (int e = 0;e < bossNum;e++)
		{
			
			if (bossFlg[e] == 1)
			{
				bossY[e] -= 4;
				if (bossY[e] <= 140) {
					bossY[e] = 140;
					bossX[e] -= 2;
					if (bossX[e] <= -120) {
						bossX[e] = -120;
						
						
					}

				}
				//ぼすが弾を飛ばす
				for (int bu = 0;bu < tama02Num;bu++) {
					if (tama02Flg[bu] == 0)
					{
						tama02X[bu] = bossX[e];
						tama02Y[bu] = bossY[e];
						tama02Flg[bu] = 1;

						tama02Wait[e] = 30;
						break;
					}
				}

				//敵がした端に到達したら上から再出現
				if (bossY[e] < -392)
				{
					bossY[e] = 392;
				}
				if (playerFlg == 1) 
				{
					//自機との当たり判定
					float a = bossX[e] - playerX;//底辺（X座標）
					float b = bossY[e] - playerY;//高さ（Y座標）
					float c = sqrt(a * a + b * b);//斜辺（sqrt→ルート）

					if (c < 60 + 50)
					{
						bossFlg[e] = 0;

						//自機死亡
						playerFlg = 0;

						//爆発発生！
						//Explosion(playerX, playerY);
					}


				}
				if (bosshp[e] <= 0) {
					//ボスを倒してる
					bossFlg[e] = 0;
					//スコア
					score += 1000;
					HIscore += 1000;
					
				}

			}

		
	}
		
	
	

			
		








	////自分弾発射後の処理
	for (int bu = 0;bu < suzu01Num;bu++)
	{
		if (suzu01Flg[bu] == 1) {
			suzu01Y[bu] += 15;

			//画面外に出たら未発射状態に戻す
			if (suzu01Y[bu] > 368) {
				suzu01Flg[bu] = 0;
			}

			//弾と敵の当たり判定
			for (int e = 0;e < bat01Num;e++) 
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
			//弾と敵の当たり判定
			for (int e = 0;e < bat02Num;e++)
			{
				if (bat02Flg[e] == 1) {
					float a = bat02X[e] - suzu01X[bu];//底辺（X座標）
					float b = bat02Y[e] - suzu01Y[bu];//高さ（Y座標）
					float c = sqrt(a * a + b * b);//斜辺（sqrt→ルート）

					if (c < 32 + 8)
					{
						bat02Flg[e] = 0;

						//弾いなくなる
						suzu01Flg[bu] = 0;
						score += 100;
						HIscore += 100;

						//
						//Explosion(bat01X[e], bat01Y[e]);

					}
				}
			}
			//弾と敵の当たり判定3
			for (int e = 0;e < bat03Num;e++)
			{
				if (bat03Flg[e] == 1) {
					float a = bat03X[e] - suzu01X[bu];//底辺（X座標）
					float b = bat03Y[e] - suzu01Y[bu];//高さ（Y座標）
					float c = sqrt(a * a + b * b);//斜辺（sqrt→ルート）

					if (c < 32 + 8)
					{
						bat03Flg[e] = 0;
						bat03X[e] = rand() % (1152 + 1 - 48) - (640 - 24);
						bat03Y[e] = 392;

						//弾いなくなる
						suzu01Flg[bu] = 0;
						score += 100;
						HIscore += 100;

						//
						//Explosion(bat01X[e], bat01Y[e]);

					}
				}
			}
			
			//弾とbossの当たり判定
			for (int e = 0;e < bossNum;e++)
			{
				if (bossFlg[e] == 1) {
					float a = bossX[e] - suzu01X[bu];//底辺（X座標）
					float b = bossY[e] - suzu01Y[bu];//高さ（Y座標）
					float c = sqrt(a * a + b * b);//斜辺（sqrt→ルート）

					if (c < 60 + 12)
					{


						bosshp[e] -= 1;

						
						//
						//Explosion(bat01X[e], bat01Y[e]);
						// //弾いなくなる
						suzu01Flg[bu] = 0;

					}
				}
			}

			

		}
	}
	shotWait--;
	if (shotWait < 0)
	{
		shotWait = 0;
	}


	////敵の弾発射後の処理
	for (int bu = 0;bu < tama01Num;bu++)
	{
		if (tama01Flg[bu] == 1) {
			tama01Y[bu] -= 5;

			//画面外に出たら未発射状態に戻す
			if (tama01Y[bu] <-368) {
				tama01Flg[bu] = 0;
			}

			//弾と自機の当たり判定
			
				if (playerFlg == 1) {
					float a = playerX - tama01X[bu];//底辺（X座標）
					float b = playerY - tama01Y[bu];//高さ（Y座標）
					float c = sqrt(a * a + b * b);//斜辺（sqrt→ルート）

					if (c < 32 + 8)
					{
						playerFlg = 0;
						//弾いなくなる
						tama01Flg[bu] = 0;
						

						//
						//Explosion(bat01X[e], bat01Y[e]);

					}
				}
			
		}
	}
	////敵の弾発射後の処理
	for (int bu = 0;bu < tama03Num;bu++)
	{
		if (tama03Flg[bu] == 1) {
			tama03Y[bu] -= 5;

			//画面外に出たら未発射状態に戻す
			if (tama03Y[bu] < -368) {
				tama03Flg[bu] = 0;
			}

			//弾と自機の当たり判定

			if (playerFlg == 1) {
				float a = playerX - tama03X[bu];//底辺（X座標）
				float b = playerY - tama03Y[bu];//高さ（Y座標）
				float c = sqrt(a * a + b * b);//斜辺（sqrt→ルート）

				if (c < 32 + 8)
				{
					playerFlg = 0;
					//弾いなくなる
					tama03Flg[bu] = 0;


					//
					//Explosion(bat01X[e], bat01Y[e]);

				}
			}

		}
	}

	
	
	////敵の弾発射後の処理
	for (int bu = 0;bu < tama02Num;bu++)
	{
		if (tama02Flg[bu] == 1) 
		{
			tama02Y[bu] -= 5;
			
			//rand() % (1152 + 1 - 48) - (640 - 24)

			//画面外に出たら未発射状態に戻す
			if (tama02Y[bu] < -368) {
				tama02Flg[bu] = 0;
			}
			if (tama02X[bu] < -608) {
				tama02Flg[bu] = 0;
			}
			if (tama02X[bu] > 410) {
				tama02Flg[bu] = 0;
			}

			//弾と自機の当たり判定

			if (playerFlg == 1) {
				float a = playerX - tama02X[bu];//底辺（X座標）
				float b = playerY - tama02Y[bu];//高さ（Y座標）
				float c = sqrt(a * a + b * b);//斜辺（sqrt→ルート）

				if (c < 32 + 8)
				{
					playerFlg = 0;
					//弾いなくなる
					tama02Flg[bu] = 0;


					//
					//Explosion(bat01X[e], bat01Y[e]);

				}
			}

		}
	}





	shotWait--;
	if (shotWait < 0)
	{
		shotWait = 0;
	}
	///ゲームクリア
	for (int e = 0;e < bossNum;e++)
	{
		if (bossFlg[e] == 0 && score >= 1000)
		{
			for (int e = 0;e < bat01Num;e++)
			{
				bat01Flg[e] = 0;
				
			}
			//敵
			for (int e = 0;e < tama01Num;e++)
			{
				tama01Flg[e] = 0;

			}
			for (int e = 0;e < bat02Num;e++)
			{
				bat02Flg[e] = 0;

			}
			for (int e = 0;e < bat03Num;e++)
			{
				bat03Flg[e] = 0;
				bat03Y[e] = 420;

			}
			//敵
			for (int e = 0;e < tama03Num;e++)
			{
				tama03Flg[e] = 0;

			}
			for (int e = 0;e < tama02Num;e++)
			{
				tama02Flg[e] = 0;

			}
			for (int e = 0;e < suzu01Num;e++)
			{
				suzu01Flg[e] = 0;

			}
		}

	}

	///ゲームオーバー
	if (playerFlg == 0)
	{
		for (int e = 0;e < suzu01Num;e++)
		{
			suzu01Flg[e] = 0;

		}
		
	}
	
	Reset();

	

	//背景
	



	////////////////////////////
	//Updateの最後に行列作成↓//
	////////////////////////////
	charaMat = Math::Matrix::CreateTranslation(playerX, playerY, 0);
	//背景
	backMat1 = Math::Matrix::CreateTranslation(0, 0, 0);
	
	

	//星
	for (int s = 0;s < star01Num;s++) 
	{
		star01Mat[s] = Math::Matrix::CreateTranslation(star01X[s], star01Y[s], 0);
	}
	

	//敵
	for (int e = 0;e < bat01Num;e++) 
	{
		bat01Mat[e] = Math::Matrix::CreateTranslation(bat01X[e], bat01Y[e], 0);
	}
	//敵2
	for (int e = 0;e < bat02Num;e++)
	{
		bat02Mat[e] = Math::Matrix::CreateTranslation(bat02X[e], bat02Y[e], 0);
	}
	//敵2
	for (int e = 0;e < bat03Num;e++)
	{
		bat03Mat[e] = Math::Matrix::CreateTranslation(bat03X[e], bat03Y[e], 0);
	}
	//鈴
	for (int bu = 0;bu < suzu01Num;bu++) {

		suzu01Mat[bu] = Math::Matrix::CreateTranslation(suzu01X[bu], suzu01Y[bu], 0);
	}
	//弾
	for (int bu = 0;bu < tama01Num;bu++) {

		tama01Mat[bu] = Math::Matrix::CreateTranslation(tama01X[bu], tama01Y[bu], 0);
	}
	//弾2
	for (int bu = 0;bu < tama03Num;bu++) {

		tama03Mat[bu] = Math::Matrix::CreateTranslation(tama03X[bu], tama03Y[bu], 0);
	}
	//ボス
	for (int e = 0;e < bossNum;e++)
	{
		bossMat[e] = Math::Matrix::CreateTranslation(bossX[e], bossY[e], 0);
	}
	//ボス弾
	for (int bu = 0;bu < tama02Num;bu++) {

		tama02Mat[bu] = Math::Matrix::CreateTranslation(tama02X[bu], tama02Y[bu], 0);
	}

	

	gameoverMat = Math::Matrix::CreateTranslation(0, 0, 0);
	
	
}
//最初の１フレームだけ実行される↓
void Scene::Init()
{
	//乱数の初期化
	srand(time(0));

	//自機の初期化処理
	playerX = 0;
	playerY = -200;
	playerFlg = 1;
	score = 0;
	HIscore = 0;
	playAnimCnt = 0;

	//敵
	for (int e = 0;e < bat01Num;e++) 
	{
		bat01X[e] = rand() % (1152 + 1 - 48) - (640 - 24);
		bat01Y[e] = 392;
		bat01Flg[e] = 1;
	}
	//敵2
	for (int e = 0;e < bat02Num;e++) {
		bat02X[e] = rand() % (1152 + 1 - 48) - (640 - 24);
		bat02Y[e] = 392;
		bat02Flg[e] = 1;
	}
	//敵3
	for (int e = 0;e < bat03Num;e++) {
		bat03X[e] = 0;
		bat03Y[e] = 392;
		bat03Flg[e] = 0;
	}
	//星
	for (int s = 0;s < star01Num;s++) {
		star01X[s] = rand() % (1152 + 1 - 10) - (640 - 10);
		star01Y[s] = rand()%(392);
		star01Flg[s] = 1;
	}
	//弾の初期化
	for (int bu = 0;bu < suzu01Num;bu++) {
		suzu01X[bu] = 0;
		suzu01Y[bu] = 0;
		suzu01Flg[bu] = 0;
		shotWait = 0;
	}
	//敵の弾
	for (int bu = 0;bu < tama01Num;bu++) {
		tama01X[bu] = 0;
		tama01Y[bu] = 0;
		tama01Flg[bu] = 0;
	}
	//敵の弾2
	for (int bu = 0;bu < tama03Num;bu++) {
		tama03X[bu] = 0;
		tama03Y[bu] = 0;
		tama03Flg[bu] = 0;
	}
	
	
	//ボス
	for (int e = 0;e < bossNum;e++) {
		bossX[e] = 0;
		bossY[e] = 392;
		bossFlg[e] = 0;
		bosshp[e] = 50;
		bossWait=0;
	}
	//ボスの弾
	for (int bu = 0;bu < tama02Num;bu++) {
		tama02X[bu] = 0;
		tama02Y[bu] = 0;
		tama02Flg[bu] = 0;
	}
	
	

	// 画像の読み込み処理
	charaTex.Load("player.png");
	backTex.Load("Texture/back01.png");
	back02Tex.Load("Texture/back02.png");
	bat01Tex.Load("Texture/bat03.png");
	bat02Tex.Load("Texture/bat02.png");
	bat03Tex.Load("Texture/bat01.png");
	suzu01Tex.Load("Texture/suzu.png");
	star01Tex.Load("Texture/star_mini_blue.png");
	tama01Tex.Load("Texture/tama01.png");
	tama02Tex.Load("Texture/tama201.png");
	tama03Tex.Load("Texture/tama01.png");
	gameoverTex.Load("Texture/gameover.png");
	gameclerTex.Load("Texture/gamecler.png");
	bossTex.Load    ("Texture/neko_big.png");
}

void Scene::Release()
{
	// 画像の解放処理
	charaTex.Release();
	backTex.Release();
	back02Tex.Release();
	bat01Tex.Release();
	bat02Tex.Release();
	bat03Tex.Release();
	suzu01Tex.Release();
	star01Tex.Release();
	tama01Tex.Release();
	tama02Tex.Release();
	tama03Tex.Release();
	gameoverTex.Release();
	gameclerTex.Release();
	bossTex.Release();
	
}



void Scene::ImGuiUpdate()
{
	return;

	ImGui::SetNextWindowPos(ImVec2(20, 20), ImGuiSetCond_Once);
	ImGui::SetNextWindowSize(ImVec2(200, 100), ImGuiSetCond_Once);

	// デバッグウィンドウ
	if (ImGui::Begin("Debug Window"))
	{
		ImGui::Text("FPS : %d", APP.m_fps);
	}
	ImGui::End();
}

void Scene::Reset()
{
	//アイワナを意識してRボタンを押すとすぐリスタート出来る要素は残しました
	if (GetAsyncKeyState('R') & 0x8000)
	{
		//自機
		playerX = 0;
		playerY = -200;
		playerFlg = 1;

		//敵
		for (int e = 0;e < bat01Num;e++)
		{
			bat01Flg[e] = 1;
			bat01X[e] = rand() % (1280 + 1 - 64) - (640 - 32);
			bat01Y[e] = 392;
		}
		//敵2
		for (int e = 0;e < bat02Num;e++)
		{
			bat02Flg[e] = 1;
			bat02X[e] = rand() % (1280 + 1 - 64) - (640 - 32);
			bat02Y[e] = 392;
		}
		//敵2
		for (int e = 0;e < bat03Num;e++)
		{
			bat03Flg[e] = 0;
			bat03X[e] = 0;
			bat03Y[e] = 0;
		}
		//弾敵
		for (int e = 0;e < tama01Num;e++)
		{
			tama01Flg[e] = 0;

		}
		//弾敵2
		for (int e = 0;e < tama03Num;e++)
		{
			tama03Flg[e] = 0;

		}
		
		for (int e = 0;e < suzu01Num;e++)
		{
			suzu01Flg[e] = 0;

		}
		for (int e = 0;e < bossNum;e++)
		{
			
			bossX[e] = 0;
			bossY[e] = 392;
			bossFlg[e] = 0;
			bosshp[e] = 10;
			bossWait = 0;
		}
		for (int e = 0;e < tama02Num;e++)
		{
			tama02Flg[e] = 0;

		}
		
		score = 0;
		
	}

}
