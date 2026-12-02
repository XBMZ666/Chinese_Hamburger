#include <iostream>

#include <stack>
//stack栈：抽象为数据堆叠起来, 先堆的被压在下面, 取数据先取最上面的
//只能访问栈顶元素, 所以不能通过迭代器来遍历栈中的元素

using namespace std;

int main()
{
    stack <int> s;

    s.push(3);

    s.push(12);

    s.push(6);

    //让栈顶的元素出栈
    s.pop();

    cout << "此时正在栈顶的元素是：" << s.top() << endl;

    cout << "此时栈中共存储的元素个数：" << s.size() << endl;
    
    return 0;
}