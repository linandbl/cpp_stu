#include <iostream>
using namespace std;

int& swap(int &a,int &b ,int c =10,int =1)
{
    static int m = 100;
    int temp=a;
    a = b;
    b = temp;
    return m;
}

void reuse()
{
   cout<<"reuse1"<<endl;
}

void reuse(int a)
{
    cout<<"reuse2"<<endl;
}

int main() {
    int a = 1;
    int b = 2;
    int &x =swap(a,b);

    swap(a,b)=1000;
    swap(a,b)=1000;
    cout<<a<<endl;
    cout<<b<<endl;
    cout<<x<<endl;

    reuse();
    reuse(1);



    system("pause");
    return 0;              // 程序正常退出
}
