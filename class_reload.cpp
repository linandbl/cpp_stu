#include <iostream>
using namespace std;
#include <string>;

class man
{
public:      //权限
	int my_age; //属性

    man(int age)
    {
        my_age = age;
    }
	
    ~man()//析构函数
	{
	}

    void operator--()
    {
        --this->my_age;
    }

};

void test()
{
    man m1(18);
    --m1;
    cout<<m1.my_age<<endl;
}

int main()
{
    test();
    system("pause");
    return 0;
}


