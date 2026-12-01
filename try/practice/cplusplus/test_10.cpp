#include <iostream>

#include <vector>

using namespace std;

int main()
{
    vector <int> va;

    vector <int> vb(10);

    vector <int> vc(10, 6);

    cout << "va的长度：" << va.size() << endl;
    cout << "vb的长度：" << vb.size() << endl;
    cout << "vc的长度：" << vc.size() << endl;
    
    va.resize(10);

    cout << "va的长度：" << va.size() << endl;

    vector <int> vd;

    cout << "vd的长度：" << vd.size() << endl;

    vd.push_back(33);

    cout << "vd的长度：" << vd.size() << endl;
    
    return 0;
}