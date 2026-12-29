#include <iostream>
// Primjer: iteracija za poredjenje s rekurzijom.
long long stepenIterativno(const int baza, const int eksponent) {
    long long rezultat = 1;
    for (int i = 0; i < eksponent; ++i) rezultat *= baza;
    return rezultat;
}
// Samostalno: obicno stepenovanje za nenegativan eksponent.
long long stepen(const int baza, const int eksponent) {
    if (eksponent <= 0) return 1;
    return baza * stepen(baza, eksponent - 1);
}
// Samostalno: Euklidov algoritam za nenegativne a i b.
int nzd(const int a, const int b) {
    if (b == 0) return a;
    return nzd(b, a % b);
}
int main() {
    std::cout << stepenIterativno(2, 10) << ' ' << stepen(2, 10) << ' '
              << stepen(5, 0) << '\n';
    std::cout << nzd(48, 18) << '\n';
    // Manji problem ne mora nastati oduzimanjem 1: nzd koristi ostatak.
}
