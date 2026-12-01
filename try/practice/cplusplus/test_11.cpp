#include <iostream>

#include <vector>

using namespace std;

int main()
{
    vector <int> va;

    cout << "va的长度：" << va.size() << endl;
    
    va.resize(10);

    cout << "va的长度：" << va.size() << endl;

    for (int i = 0; i < 10; i++)
    {
        va[i] = i;
    }

    for (int i = 0; i < 10; i++)
    {
        cout << va[i] << " ";
    }
    cout << endl;

    cout << "现在用迭代器来打印输出：";
    //迭代器, 无需知道有几个元素, 直接遍历所有元素
    for (auto p = va.begin(); p != va.end(); p++)
    {
        cout << *p << " ";
    }
    cout << endl;


    return 0;
}