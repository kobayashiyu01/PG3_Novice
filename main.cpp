#include "ICommand.h"
#include "InputHandler.h"
#include "Player.h"
#include <Novice.h>
#include <memory>

const char kWindowTitle[] = "LE2*_**_***_***";

// Windowsアプリでのエントリーポイント(main関数)
int WINAPI WinMain(HINSTANCE, HINSTANCE, LPSTR, int) {

	// ライブラリの初期化
	Novice::Initialize(kWindowTitle, 1280, 720);

	char keys[256] = {0};
	char preKeys[256] = {0};

	// 生成
	auto player = std::make_unique<Player>();
	auto inputHandler = std::make_unique<InputHandler>();

	while (Novice::ProcessMessage() == 0) {
		Novice::BeginFrame();

		memcpy(preKeys, keys, 256);
		Novice::GetHitKeyStateAll(keys);

		///
		/// ↓更新処理ここから
		///

		// 入力からコマンドを受け取り、あれば実行
		ICommand* command = inputHandler->HandleInput(keys);
		if (command) {
			command->Exec(*player);
		}

		///
		/// ↓描画処理ここから
		///

		Novice::ScreenPrintf(0, 0, "Move : A D / Left Right");
		player->Draw();

		Novice::EndFrame();

		if (preKeys[DIK_ESCAPE] == 0 && keys[DIK_ESCAPE] != 0) {
			break;
		}
	}

	// ライブラリの終了
	Novice::Finalize();

	return 0;
}