#include "Human.h"
#include "Topic.h"
#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "");

	Human* ivan = new Human("Иван", "Иванов", 20, 185, 78);
	Topic* sep = new Topic("basic constructions", *ivan, 10, 95, 342);
	Topic* oct = new Topic(*sep); //вызов конструктора копирования
	oct->setTopicSize(560);

	sep->displayTopic();
	oct->displayTopic();

	Topic nov = *oct; //вызов конструтора копирования

	nov.displayTopic();

	delete sep; delete oct; delete ivan;

	return 0;
}