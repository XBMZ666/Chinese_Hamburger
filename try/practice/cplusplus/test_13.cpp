#include <iostream>

#include <set>

#include <cstdio>

using namespace std;

int main()
{
    set <int> X;
    
    X.insert(3);

    X.insert(1);

    X.insert(2);

    X.insert(2);

    // for (int i = 0; i < 4; i++)
    // {
    //     cout << X[i] << endl;
    // }

    //对某个集合中所有元素的遍历, 采用迭代器
    for (auto p = X.begin(); p != X.end(); p++)
    {
        cout << *p << " ";
    }
    cout << endl;

    cout << (X.find(1) != X.end()) << endl;
    //X.find(所需查找的元素)的返回值是一个指针

    printf("%d\n", X.find(1));


    X.erase(1);

    cout << (X.find(1) != X.end()) << endl;

    return 0;
}