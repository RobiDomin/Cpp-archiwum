#include <iostream>
#include <cstdio>
#include <time.h>
#include <cstdlib>
using namespace std;
int main()
{
	int a, b;
	srand(time(0));
	cout <<"Wpisz wymiary: ";
	cin >> a >> b ;
	
	int ** tablica = new int *[a];
	for (int i = 0; i < a; ++i) {
		tablica[i] = new int[b];
	}
	
	for (int i = 0; i < a; ++i) {
		for (int j = 0; j < b; ++j) {
			tablica[i][j] = rand()%100;
		}
	}
	for (int i = 0; i < a; ++i) {
		for (int j = 0; j < b; ++j) {
			cout << tablica[i][j] <<"\t";	
		}
		cout <<endl;
	}
	
return 0;
}
