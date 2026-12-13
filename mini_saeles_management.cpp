#include <iostream>
#include <conio.h>
using namespace std;
int main()
{
int price,qty,total;
float sum=0,avg;
int max,min;
int countOv1000=0;
int i=1;
while (i<=5)
{
	cout<<"Enter the price : ";
	cin>>price;
	cout<<"Enter the quantity : ";
	cin >>qty;
	if (price<=0||qty<=0)
	{
		cout<<"Wrong value ";
	}
	else
	{
		total=price*qty;
		cout<<"the total is : "<<total<<endl;
		sum=sum+total;
		if (i==1)
		{
			max=total;
			min=total;
		}else
			if (total>max)
			{
				max=total;
			}
			if (total<min)
			{
				min=total;
			}
			if (total>1000)
			{
				countOv1000=countOv1000 +1;
			}
			i=i+1;
	}
}


avg=sum/5;
cout<<"Total sales : "<<sum<<endl;
cout<<"Sales rate : "<<avg<<endl;
cout<<"The highest sale : "<<max<<endl;
cout<<"Lowest sale : "<<min<<endl;
cout<<"The number of sales is above 1000 : "<<countOv1000<<endl;


	getch();
	return 0;
}
