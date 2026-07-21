#include<iostream>
using namespace std;
class Date{
private:
	int year,month,day;
public:
	Date(int year,int month,int day){
		this->year=year;
	(*this).month=month;
		this->day=day;//this区分成员和非成员
	}	
	void show()//const Data*this
	{
		cout<<year<<"."<<month<<"."<<day<<endl;
	}	
	Date &fun()
	{
		return *this;//返回类的当前对象引用
	}
};
int main(){
	Date d1(1993,3,20),d2(2000,1,2);
	d1.show();
	(d1.fun()).show();;
	return 0;
}
