#include "Human.h"
#include <iostream>

Human::~Human() {}

Human::Human(const char* name, const char* surname, int age, int height, int weight)
{
	this->name = name;
	this->surname = surname;
	if (age >= 0) this->age = age; else std::cout << "Wrong age!" << std::endl;
	if (height > 0) this->height = height; else std::cout << "Wrong height!" << std::endl;
	if (weight > 0) this->weight = weight; else std::cout << "Wrong weight!" << std::endl;
}

Human::Human(const char* name, const char* surname, int age, int height)
{
	this->name = name;
	this->surname = surname;
	if (age >= 0) this->age = age; else std::cout << "Wrong age!" << std::endl;
	if (height > 0) this->height = height; else std::cout << "Wrong height!" << std::endl;
}

Human::Human(const char* name, const char* surname, int age)
{
	this->name = name;
	this->surname = surname;
	if (age >= 0) this->age = age; else std::cout << "Wrong age!" << std::endl;
}

Human::Human(const char* name, const char* surname)
{
	this->name = name;
	this->surname = surname;
}

Human::Human(const char* name)
{
	this->name = name;
}

Human::Human(const Human& other)
{
	this->name = other.name;
	this->surname = other.surname;
	this->age = other.age;
	this->height = other.height;
	this->weight = other.weight;
}

const char* Human::getName()
{
	return name;
}

void Human::setName(const char* name)
{
	this->name = name;
}

const char* Human::getSurname()
{
	return surname;
}

void Human::setSurname(const char* surname)
{
	this->surname = surname;
}

int Human::getAge() const
{
	return age;
}

void Human::setAge(int age)
{
	if (age >= 0) this->age = age; 
	else std::cout << "Wrong age!" << std::endl;
}

int Human::getHeight() const
{
	return height;
}

void Human::setHeight(int height)
{
	if (height > 0) this->height = height; 
	else std::cout << "Wrong height!" << std::endl;
}

int Human::getWeight() const
{
	return weight;
}

void Human::setWeight(int weight)
{
	if (weight > 0) this->weight = weight; 
	else std::cout << "Wrong weight!" << std::endl;
}

void Human::displayHuman() {
	std::cout << name << std::endl << surname << std::endl;
	std::cout << age << std::endl << height << std::endl << weight << std::endl;
}