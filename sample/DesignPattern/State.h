#pragma once

class Context;

class State {
protected:
	Context* context_;
public:
	virtual ~State() {}

	void setContext(Context* context) {
		this->context_ = context;
	}

	virtual void Play() = 0;
	virtual void Stop() = 0;
	virtual void Pause() = 0;
};