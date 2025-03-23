#include <iostream>
#include <cstdio>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;
int main() {
string odpowiedz;
int odp;
double pi, licz;
int losowanko;
do {
cout << "-----------------------------------------------------------------------------------------------------"<< endl;
cout << "|Losowanko pytan, wybieraj miedzy numerami 1-9 a numerem 10 wylaczasz program (nr 0 czysci tablice)|" << endl;
cout << "-----------------------------------------------------------------------------------------------------"<< endl;
cin >> losowanko;
switch (losowanko) {
	
	default:
		cout << "zle, powtorz jeszcze raz z liczbami w zakresie od 1 do 10" << endl;
		cin.get();
		break;
	
	case 0:
		system("cls");
		break;
	
	case 1:
		cout << "Jak ci mija dzionek?" << endl;
		cout << "(DOBRZE=1, ZLE=2)" << endl;
		cin >> odp;
		if (odp == 1)
		cout << "To super"<< endl << endl;
		else if (odp == 2)
		cout << "Trzeba to poprawic, moze jakas kawka ze znajomymi? :)"<< endl << endl;
		else
		cout << "Nie rob sobie zartow, pytam serio ^.^"<< endl << endl;
		cin.get();
		break;

	case 2:
		cout << "Ile wynosi liczba Pi (wpisz z kropkami, bez przecinkow)?" << endl;
		cin >> pi;
		if (pi == 3.14)
		cout << "Bardzo dobrze :)"<< endl << endl;
		else
		cout << "Matura blisko, a takich rzeczy nie pamietasz ? ojojoj :P"<< endl << endl;
		cin.get();
		break;

	case 3:
		cout << "Czy masz jakies pytania?" << endl;
		cout << "(TAK=1, NIE=2)" << endl;
		cin >> odp;
		if (odp == 1)
		cout << "To nastepnym razem..."<< endl << endl;
		else if (odp == 2)
		cout << "Bardzo dobrze"<< endl << endl;
		else
		cout << "???"<< endl << endl;
		cin.get();
		break;

	case 4:
		cout << "Losowanko liczb na dzisiaj: " << endl;
		cout << "Pierwsza: " <<rand() << endl;
    	cout << "Druga: " << rand() << endl;
    	cout << "Trzecia: " << rand() << endl;
		cin.get();
		break;
		
	case 5:
		cout << "Kiedy ostatnio odby³eœ jak¹œ podró¿ do nowego miejsca?" << endl;
		cout << "(Ostatnio=1, Dawno=2)" << endl;
		cin >> odp;
		if (odp == 1)
		cout << "Chyba lubisz podrozowac"<< endl << endl;
		else if (odp == 2)
		cout << "To bedzie trzeba gdzies pojechac"<< endl << endl;
		else
		cout << "Nie rob sobie zartow, pytam serio ^.^"<< endl << endl;
		cin.get();
		break;
		
	case 6:
		cout << "Ile to 2543.32 + 8292.24? (wpisz z kropkami, bez przecinkow)" << endl;
		cin >> licz;
		if (licz == 10835.56)
		cout << "Bardzo dobrze"<< endl << endl;
		else
		cout << "Niestety ale to nie tyle"<< endl << endl;
		cin.get();
		break;
		
	case 7:
		cout << "Czy twoj zawod ci odpowiada?(tak/nie)" << endl;
		cin >> odpowiedz;
		if (odpowiedz == "tak")
		cout << "Musi byc dla ciebie ciekawy ^.^"<< endl << endl;
		else if (odpowiedz == "nie")
		cout << "No niestety"<< endl << endl;
		else
		cout << "Nie rozumiem"<< endl << endl;
		cin.get();
		break;
	
	case 8:
		cout << "Jak masz na imie" << endl;
		cin >> odpowiedz;
		cout << "A wiec masz na imie: " << odpowiedz << " ,bardzo ladne imie :)"<< endl;
		cin.get();
		break;
	
	case 9:
		cout << "Jak najczesciej nazywa sie dziecko od Karyny i Seby" << endl;
		cout << "(Krzysiu, Marek, Brajan, Staszek, Maciek)" << endl;
		cin >> odpowiedz;
		if (odpowiedz == "brajan")
		cout << "Bardzo dobrze, widze ze znasz osiedlowe imiona :P"<< endl << endl;
		else
		cout << "Niestety to nie jest prawidlowa odpowiedz"<< endl << endl;
		cin.get();
		break;	
	

	case 10:
		return 0;
		}

	} while (losowanko != 10);
		cin.get();

	return 0;
}
