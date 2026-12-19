#pragma once
class Player {

public:
	void MoveRight();
	void MoveLeft();
	void Draw();

private:
	static const int kBulletMax = 10;
	float x_ = 640.0f;
	float y_ = 360.0f;
	float radius_ = 30.0f;
	float speed_ = 6.0f;
};
