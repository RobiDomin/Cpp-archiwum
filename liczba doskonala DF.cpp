#include<iostream>
#include<cmath>
#include<cstdio>
using namespace std;

bool liczba_doskonala(int n)
{
	int x=1, y=sqrt(n);
	for(int i=2; i<=y; i++)
		if(n%i==0) 
		x+=i+n/i;

	if(n==y*y)
	x-=y;
	
	if(n==x)
	return 1;
	
	
	return 0;	
}

int main()
{
	int n;
	cout<<"Podaj liczbe do sprawdzenia: ";
	cin>>n;
	
	if(liczba_doskonala(n))
		cout<<"+-----------------------+"<<endl<<"|Liczba "<<n<<" jest doskonala|"<<endl<<"+-----------------------+"<<endl;
	else
		cout<<"+----------------------------+"<<endl<<"|Liczba "<<n<<" nie jest doskonala|"<<endl<<"+----------------------------+"<<endl;


	return 0;
}
//Dominik Faulhaber IVTIN
