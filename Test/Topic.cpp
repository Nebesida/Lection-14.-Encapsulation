#include "Topic.h"
#include <iostream>

Topic::~Topic(){}

Topic::Topic(const char* topicName, Human lectorName, int lectsCount, int tasksCount, int topicSize)
{
	this->topicName = topicName;
	this->lectorName = lectorName;
	this->lectsCount = lectsCount;
	this->tasksCount = tasksCount;
	this->topicSize = topicSize;
}

Topic::Topic(const char* topicName, Human lectorName, int lectsCount, int tasksCount)
{
	this->topicName = topicName;
	this->lectorName = lectorName;
	this->lectsCount = lectsCount;
	this->tasksCount = tasksCount;
}

Topic::Topic(const char* topicName, Human lectorName, int lectsCount)
{
	this->topicName = topicName;
	this->lectorName = lectorName;
	this->lectsCount = lectsCount;
}

Topic::Topic(const char* topicName, Human lectorName)
{
	this->topicName = topicName;
	this->lectorName = lectorName;
}

Topic::Topic(const char* topicName)
{
	this->topicName = topicName;
}

Topic::Topic(const Topic& other)
{
	this->topicName = other.topicName;
	this->lectorName = other.lectorName;
	this->lectsCount = other.lectsCount;
	this->tasksCount = other.tasksCount;
	this->topicSize = other.topicSize;
}

void Topic::setTopicName(const char* topicName) {
	this->topicName = topicName;
}

const char* Topic::getTopicName() {
	return topicName;
}

void Topic::setLectorName(Human lectorName) {
	this->lectorName = lectorName;
}

Human Topic::getLectorName() {
	return lectorName;
}

void Topic::setLectsCount(int lectsCount) {
	this->lectsCount = lectsCount;
}

int Topic::getLectsCount() const {
	return lectsCount;
}

void Topic::setTasksCount(int tasksCount)
{
	this->tasksCount = tasksCount;
}

int Topic::getTasksCount() const
{
	return tasksCount;
}

void Topic::setTopicSize(int topicSize) {
	if (topicSize > 0) this->topicSize = topicSize;
	else std::cout << "Wrong size!" << std::endl;
}

int Topic::getTopicSize() const
{
	return topicSize;
}

void Topic::displayTopic() {
	std::cout << "Название темы: " << topicName << std::endl;
	std::cout << "Имя лектора: " << lectorName.getName() << std::endl;
	std::cout << "Количество лекций темы: " << lectsCount << std::endl;
	std::cout << "Количество задач в теме: " << tasksCount << std::endl;
	std::cout << "Размер темы в страницах: " << topicSize << std::endl;
	std::cout << "__________________________" << std::endl;
}