// #include <iostream>

// using namespace std;

// struct STUDENT
// {
//     string name;
//     int number;
// };

// int main()
// {
//     STUDENT * student;       //应该动态开辟内存

//     student->name = "ayc";

//     cout << student->name << endl;

//     student->number = 20;

//     cout << student->number << endl;

//     return 0;
// }

#include <iostream>

using namespace std;

struct STUDENT
{
    string name;
    int number;
};

void change(STUDENT &omg)
{
    omg.name = "JY Y";
    omg.number = 8;
}

int main()
{
    STUDENT student;

    student.name = "YC A";

    student.number = 6;

    cout << student.name << endl;
    cout << student.number << endl;

    cout << student.name.substr(3, 1) << endl;

    change(student);

    cout << student.name << endl;
    cout << student.number << endl;

    // string new;

    // //不可以这样
    // new = "YC A" + " and " + student.name;

    // //new是关键字！！！
    // string new;

    // string name = "YC A";

    // string connect = " and ";

    // new = name + connect;

    // cout << new << endl;

    string str;

    string name = "YC A";

    string connect = " and ";

    string sth;

    sth = "fjauifwaj";

    str = name + connect + student.name + sth;

    cout << str << endl;

    return 0;
}