#include <iostream>

#include <queue>
//queue队列：先进先出, 后进后出

using namespace std;

int main()
{
    queue <int> q;

    q.push(8);
    q.push(6);
    q.push(15);
    q.push(34);

    cout << q.front() << endl;
    cout << q.back() << endl;

    q.pop();

    cout << q.front() << endl;
    cout << q.back() << endl;

    cout << "现在队列的长度：" << q.size() << endl;
    
    return 0;
}