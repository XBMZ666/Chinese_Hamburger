#include <iostream>

#include <map>

using namespace std;

int main()
{
    map <string, int> m;
    //创建一个存储键值对的容器m

    //向m中添加一个键值对, 键为"hello", 值为6
    m["hello"] = 6;

    //通过m中的键来打印对应值
    cout << m["hello"] << endl;

    //再向m中添加一个键值对
    //m中的键值对会自动依据键（键的首字母的ASCII值大小）来排序
    m["world"] = 8;

    cout << m["world"] << endl;
    
    //m里面存储了若干个键值对, 键值对可以视作结构体, 那么m就可以视作存储若干个结构体的数组
    //遍历m中的所有键值对, 通常是未知里面有哪些键和值, 所以采用迭代器
    for (auto p = m.begin(); p != m.end(); p++)
    {
        //p是指向m中某一键值对的指针
        //某一键值对可以视作一个结构体, 键和值为这个结构体中存储的元素
        cout << "此时的键为：" << p->first << endl;
        cout << "此时键所对应的值为：" << p->second << endl;
    }

    cout << m.size() << endl;

    return 0;
}