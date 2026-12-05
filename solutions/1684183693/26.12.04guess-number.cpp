#include <iostream>
#include <cstdlib>
using namespace std;
#include <ctime>
int main()
{
	srand((unsigned int)time(NULL));
	int num1=rand()%100+1;
	int num2;
	while(1)
	{
	cout<<"请输入一个数字:";
	cin>>num2;
	if(num2>num1)
	{
		cout<<"数字过大"<<endl;
	}
	else if(num2<num1)
	{
		cout<<"数字过小"<<endl;
	}
	else
	{
		cout<<"正确"<<endl;
		break;
	}
    }
    system ("pause");
    return 0;
}
