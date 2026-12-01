#pragma once
#include <string>
#include <iostream>
#include <list>
#include "DesignPattern.h"

class IObserver {
private:
public:
	virtual ~IObserver() {};
	// virtual void Update(const std::string& message_from_subject) = 0;
	virtual void Update() = 0;
};

class ISubject {
private:
public:
	virtual ~ISubject() {};
	virtual void Attach(IObserver* observer) = 0;
	virtual void Detach(IObserver* observer) = 0;
	virtual void Notify() = 0;
};

class Subject : public ISubject {
private:
	std::list<IObserver*> list_observer_;
	// std::string message_;
public:

	virtual ~Subject() {

	}

	void Attach(IObserver* observer) override {
		list_observer_.push_back(observer);
	}

	void Detach(IObserver* observer) override {
		list_observer_.remove(observer);
	}

	void Notify() override {
		std::list<IObserver*>::iterator iterator = list_observer_.begin();
		HowManyObserver();
		while (iterator != list_observer_.end()) {
			(*iterator)->Update();
			++iterator;
		}
	}

	void VideoUpload() {
		// this->message_ = message;
		Notify();
	}

	void HowManyObserver() {
		std::cout << "オブサーバーの個数： " << list_observer_.size() << " \n";
	}
};

class ChannelObserver : public IObserver {
private:
	// std::string message_from_subject_;
	std::string name_;
	Subject& subject_;
public:
	ChannelObserver(Subject& subject, const std::string name)
		: subject_(subject){
		this->name_ = name;
		this->subject_.Attach(this);
	}

	virtual ~ChannelObserver() {
	}

	void Update() override {
		// message_from_subject_ = message_from_subject;
		PrintInfo();
	}
	void RemoveMeFromTheList() {
		subject_.Detach(this);
	}
	void PrintInfo() {
		std::cout << "ChatObserver: 登録者から動画が投稿されました " << "\n";
	}
};

class ObserverPattern : public DesignPattern {
private:
public:

	ObserverPattern()
		: DesignPattern("Observer") {

	}

	void runPattern() override {
		Subject* subject = new Subject;
		ChannelObserver* observer1 = new ChannelObserver(*subject, "Aさん");
		ChannelObserver* observer2 = new ChannelObserver(*subject, "Bさん");
		ChannelObserver* observer3 = new ChannelObserver(*subject, "Cさん");

		subject->VideoUpload();
		observer3->RemoveMeFromTheList();

		subject->VideoUpload();
		observer2->RemoveMeFromTheList();

		subject->VideoUpload();
		observer1->RemoveMeFromTheList();

		delete observer3;
		delete observer2;
		delete observer1;
		delete subject;
	}
};