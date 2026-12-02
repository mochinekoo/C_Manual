#include "StoppedState.h"
#include "Context.h"
#include <iostream>
#include "PlayingState.h"

void StoppedState::Play() {
	// 停止 → 再生

	std::cout << "StoppedState: 再生を開始します\n";
	this->context_->TransitionTo(new PlayingState);
}

void StoppedState::Stop()
{
}

void StoppedState::Pause()
{
}
