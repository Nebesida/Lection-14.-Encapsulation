#pragma once
#include "Human.h"

class Topic {
public:
	//деструктор
	~Topic();
	//конструкторы
	Topic() = default;
	Topic(const char* topicName, Human lectorName, int lectsCount, int tasksCount, int topicSize);
	Topic(const char* topicName, Human lectorName, int lectsCount, int tasksCount);
	Topic(const char* topicName, Human lectorName, int lectsCount);
	Topic(const char* topicName, Human lectorName);
	Topic(const char* topicName);

	//конструктор копирования
	Topic(const Topic& other);

	//геттеры и сеттеры
	void setTopicName(const char* topicName);
	const char* getTopicName();
	void setLectorName(Human lectorName);
	Human getLectorName();
	void setLectsCount(int lectsCount);
	int getLectsCount() const;
	void setTasksCount(int tasksCount);
	int getTasksCount() const;
	void setTopicSize(int topicSize);
	int getTopicSize() const;
	void displayTopic();
	
private:
	const char* topicName;
	Human lectorName;
	int lectsCount;
	int tasksCount;
	int topicSize;
};