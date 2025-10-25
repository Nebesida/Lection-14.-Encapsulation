#pragma once

class Human {
public:
	~Human();
	Human() = default;
	Human(const char* name, const char* surname, int age, int height, int weight);
	Human(const char* name, const char* surname, int age, int height);
	Human(const char* name, const char* surname, int age);
	Human(const char* name, const char* surname);
	Human(const char* name);
	Human(const Human& other);
	const char* getName();
	void setName(const char* name);
	const char* getSurname();
	void setSurname(const char* surname);
	int getAge() const;
	void setAge(int age);
	int getHeight() const;
	void setHeight(int height);
	int getWeight() const;
	void setWeight(int weight);
	void displayHuman();

private:
	const char* name, * surname;
	int age, height, weight;
};