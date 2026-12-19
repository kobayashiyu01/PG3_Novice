#include "InPutHandler.h"
#include <Novice.h>

InputHandler::InputHandler() {
	pressKeyRight_ = std::make_unique<MoveRightCommand>();
	pressKeyLeft_ = std::make_unique<MoveLeftCommand>();
}

ICommand* InputHandler::HandleInput(const char* keys) {

	if (keys[DIK_D] || keys[DIK_RIGHT]) {
		return pressKeyRight_.get();
	}
	if (keys[DIK_A] || keys[DIK_LEFT]) {
		return pressKeyLeft_.get();
	}

	return nullptr;
}