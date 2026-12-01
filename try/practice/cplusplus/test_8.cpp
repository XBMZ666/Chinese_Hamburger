#include <iostream>

using namespace std;

struct STUDENT
{
    int number;
    int age;
};

int main()
{
    //无需用struct STUDENT来定义
    STUDENT xiaoming;

    xiaoming = {666, 18};

    cout << "the number = " << xiaoming.number << endl;

    cout << "the age = " << xiaoming.age << endl;

    return 0;
}