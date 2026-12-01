#include "PlayingState.h"
#include <iostream>
#include "StoppedState.h"
#include "PausedState.h"
#include "Context.h"

void PlayingState::Play() {
}

void PlayingState::Stop() {
	// 再生中　→　停止

	std::cout << "PlayingState: 再生を停止します\n";
	this->context_->TransitionTo(new StoppedState);
}

void PlayingState::Pause() {
	// 再生中　→　休止

	std::cout << "PlayingState: 再生を休止します\n";
	this->context_->TransitionTo(new PausedState);
}
