#include <iostream>
// Primjer: baza mora biti dostizna; n se smanjuje pri svakom pozivu.
int zbirDo(const int n) {
    if (n <= 0) return 0;
    return n + zbirDo(n - 1);
}
// Primjer: posmatraj redoslijed odlaska i povratka.
void dvijeFaze(const int n) {
    if (n <= 0) return;
    std::cout << "ulaz " << n << '\n';
    dvijeFaze(n - 1);
    std::cout << "izlaz " << n << '\n';
}
// Samostalno: 1^2 + 2^2 + ... + n^2.
int zbirKvadrata(const int n) {
    // TODO: kada je zbir 0? Dodaj n*n na rezultat manjeg problema.
    (void)n;
    return 0;
}
// Samostalno: ispisi 1 2 3 za n = 3.
void ispisiPoslije(const int n) {
    // TODO: bazni slucaj, poziv s n - 1, zatim ispis n.
    (void)n;
}
int main() {
    std::cout << zbirDo(3) << '\n';
    dvijeFaze(2);
    std::cout << zbirKvadrata(3) << '\n';
    std::cout << zbirKvadrata(0) << '\n';
    ispisiPoslije(3);
    std::cout << '\n';
    // Rekurzivni poziv mora priblizavati ulaz baznom slucaju.
}
