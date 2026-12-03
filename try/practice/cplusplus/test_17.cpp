#include <iostream>

#include <unordered_map>
#include <unordered_set>
//后添加的显示在前面

using namespace std;

int main()
{
    // set <int> s;
    unordered_set <int> s;

    s.insert(3);
    s.insert(5);
    s.insert(2);
    s.insert(7);

    for (auto p = s.begin(); p != s.end(); p++)
    {
        cout << *p << " ";
    }
    cout << endl;

    unordered_map <string, int> m;

    m["hello"] = 6;
    m["world"] = 8;

    for (auto p = m.begin(); p != m.end(); p++)
    {
        cout << "此时的键为：" << p->first << endl;
        cout << "此时键所对应的值为：" << p->second << endl;
    }

    return 0;
}