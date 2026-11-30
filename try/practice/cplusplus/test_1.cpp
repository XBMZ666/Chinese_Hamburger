#include <iostream>

//使用名称空间std
using namespace std;

// int main()
// {
//     int n = 0;

//     cin >> n;

//     cout << "n = " << n << endl;

//     return 0;
// }

int main()
{
    int n = 0;

    cin >> n;

    //这里的"\n"等价于endl
    cout << "3n = " << n * 3 << "\n";

    return 0;
}