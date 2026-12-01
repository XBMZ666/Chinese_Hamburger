#include <iostream>

using namespace std;

int main()
{
    string s = "Hello World";

    cout << s.substr(6, 5) << endl;
    //s.substr(起始索引, 字符个数)
    //字符串s, 返回对应的子串

    cout << s.substr(6) << endl;
    //s.substr(起始索引)
    //字符串s, 返回从起始索引开始的所有字符
    
    return 0;
}