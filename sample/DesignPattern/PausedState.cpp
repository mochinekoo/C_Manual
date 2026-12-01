#include "PausedState.h"
#include "PlayingState.h"
#include <iostream>
#include "Context.h"

void PausedState::Play() {
	// 休止中　→　再生中

	std::cout << "PausedState: 再生を再開します\n";
	this->context_->TransitionTo(new PlayingState);
}

void PausedState::Stop() {
}

void PausedState::Pause() {
}
