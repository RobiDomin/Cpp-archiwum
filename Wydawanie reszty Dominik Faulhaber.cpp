#include <iostream>
#include <cstdio>
using namespace std;
int main()
{
	int nominaly[9] = {500,200,100,50,20,10,5,2,1};
	int reszta = 0;
	
	cout << "Ile reszty? " << endl;
	cin >> reszta;

    for (int i = 0; reszta > 0; i++)
    {
        int n = reszta / nominaly[i];
        if (n > 0)
        {
            cout << nominaly[i]  << " zl x ";
            cout << n << endl;
            reszta %= nominaly[i];
        }
    }
	
	return 0;
}
//Dominik Faulhaber IVTIN
