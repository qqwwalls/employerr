#include"Employer.h"
int main() {
    Employer* employer1 = new President();
    Employer* employer2 = new Manager();
    Employer* employer3 = new Worker();

    employer1->show();
    employer2->show();
    employer3->show();

    delete employer1;
    delete employer2;
    delete employer3;
	return 0;
}