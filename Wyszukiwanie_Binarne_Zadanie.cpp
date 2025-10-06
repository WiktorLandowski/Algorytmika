#include <iostream>
using namespace std;


int main() {
int tab[] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19};
int n = 10; // liczba elementów w tablicy
int szukana;
int lewy = 0, prawy = n - 1, srodek;
bool znaleziono = false;

cout << "Podaj liczbe do wyszukania: ";
cin >> szukana;

while (lewy <= prawy) {
srodek = (lewy + prawy) / 2;

if (tab[srodek] == szukana) {
znaleziono = true;
break;
}
else if (tab[srodek] < szukana)
lewy = srodek + 1;
else
prawy = srodek - 1;
}

if (znaleziono)
cout << "Znaleziono liczbe " << szukana << " na pozycji " << srodek << endl;
else
cout << "Nie znaleziono liczby w tablicy." << endl;

return 0;
}