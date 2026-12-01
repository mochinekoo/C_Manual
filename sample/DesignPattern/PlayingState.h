#pragma once
#include "State.h"

/// <summary>
/// 再生中の状態
/// </summary>
class PlayingState : public State {
public:
	void Play() override;
	void Stop() override;
	void Pause() override;
};