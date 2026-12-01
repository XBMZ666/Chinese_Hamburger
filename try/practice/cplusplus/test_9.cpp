#include <iostream>

using namespace std;

void change(int &a, int target)
{
    a = target;
}

int main()
{
    int n = 0;
  
    int target = 0;

    cout << "target = ";

    cin >> target;

    //引用的对应参数就是想被引用的对象本身
    change(n, target);

    cout << "n = " << n << endl;

    return 0;
}