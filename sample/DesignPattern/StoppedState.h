#pragma once
#include "State.h"

/// <summary>
/// 準備中の状態
/// </summary>
class StoppedState : public State {
public:
	void Play() override;
	void Stop() override;
	void Pause() override;
};