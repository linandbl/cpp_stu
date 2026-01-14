#include <iostream>
using namespace std;

class man
{
public:      //权限
	int age = 0; //属性

	void f() //方法
	{
	}
	
public:
	man()//无参构造函数
	{
	cout << "无参构造函数" << endl;
	}
	man(int a)
	{
	age = a;
	cout << "有参构造函数" << endl;
	}
	man(const man& m)
	{
	age = m.age;
	cout << "拷贝构造函数" << endl;
	}
	
	~man()//析构函数
	{
	cout << "析构函数" << endl;
	}
};

void test()
{
man m1;
cout <<m1.age<<endl;
man m2(19);
cout <<m2.age<<endl;
man m3(m2);
}

int main()
{
    test();
    system("pause");
    return 0;
}


