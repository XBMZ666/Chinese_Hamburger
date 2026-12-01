#include <iostream>

using namespace std;

int main()
{
    string s = "hello";
    
    cout << s << endl;

    string ss;

    string sa = "aaaa";

    string sb = "bbbb";

    ss = sa + sb;

    cout << "sa：" << sa << endl;
    cout << "sb：" << sb << endl;
    cout << "ss：" << ss << endl;

    string sss;
    getline(cin, sss);
    //getline(cin, 目标字符串);

    cout << "sss：" << sss << endl;

    cout << "the length = " << sss.length() << endl;       //对象.方法()

    return 0;
}