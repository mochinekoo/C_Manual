#pragma once
#include "State.h"

/// <summary>
/// 休止状態
/// </summary>
class PausedState : public State {
public:

	void Play() override;
	void Stop() override;
	void Pause() override;
};