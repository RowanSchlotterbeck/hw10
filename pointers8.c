#include <stdio.h> 

struct Student {
	char *name;
	int age;
};

int main() {

	struct Student newStudent;
	newStudent.name = "Rowan";
	newStudent.age = 19;

	struct Student *ptr = &newStudent;

	printf("%s\n", ptr->name);
	printf("%d\n", ptr->age);

	return 0;
}


