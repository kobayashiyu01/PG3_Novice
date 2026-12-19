#pragma once
#include "ICommand.h"
#include <memory>

class InputHandler {
private:
	// コマンドは使い回す(毎フレームnewしない)
	std::unique_ptr<ICommand> pressKeyRight_;
	std::unique_ptr<ICommand> pressKeyLeft_;

public:
	InputHandler();

	// 入力に応じたコマンドを返す(押されていなければnullptr)
	ICommand* HandleInput(const char* keys);
};
