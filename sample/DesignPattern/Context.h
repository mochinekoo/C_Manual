#pragma once
#include "State.h"
#include <iostream>

class Context {
private:
	State* state_;
public:

	Context(State* state) : state_(nullptr) {
		this->TransitionTo(state);
	}

	~Context() {
		delete state_;
	}

	void TransitionTo(State* state) {
		std::cout << "Context: ステートを切り替えます " << ".\n";
		if (this->state_ != nullptr) {
			delete this->state_;
		}
		this->state_ = state;
		this->state_->setContext(this);
	}

	void Play() {
		this->state_->Play();
	}
	void Stop() {
		this->state_->Stop();
	}
	void Pause() {
		this->state_->Pause();
	}
};