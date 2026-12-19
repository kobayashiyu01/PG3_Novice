#include "Player.h"
#include <Novice.h>

void Player::MoveRight() {
	x_ += speed_;
	// 画面外に出ないように
	if (x_ > 1280.0f - radius_) {
		x_ = 1280.0f - radius_;
	}
}

void Player::MoveLeft() {
	x_ -= speed_;
	if (x_ < radius_) {
		x_ = radius_;
	}
}

void Player::Draw() { Novice::DrawEllipse(static_cast<int>(x_), static_cast<int>(y_), static_cast<int>(radius_), static_cast<int>(radius_), 0.0f, 0x0000FFFF, kFillModeSolid); }