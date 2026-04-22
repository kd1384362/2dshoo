#pragma once

class Bullet
{
public:
	Bullet();
	~Bullet();

	virtual void Init();
	virtual void Update();
	virtual void Draw2d();

private:
	float x, y;
	bool isAlive;
};


