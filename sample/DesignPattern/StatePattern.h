#pragma once
#include "DesignPattern.h"
#include "StoppedState.h"
#include <iostream>
#include "Context.h"

class StatePattern : public DesignPattern {
private:
public:

	StatePattern()
		: DesignPattern("State") {

	}

	void runPattern() {
		Context* context = new Context(new StoppedState);
		context->Play();	// 停止　→ 再生
		context->Stop();	// 再生　→　停止
		context->Play();	// 停止　→　再生
		context->Pause();	// 再生　→　休止
	}
};