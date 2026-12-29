#include <iostream>
// Primjer: broj cifara nenegativnog broja, ukljucujuci 0.
int brojCifara(const int n) {
    if (n < 10) return 1;
    return 1 + brojCifara(n / 10);
}
// Samostalno: zadnja cifra + zbir preostalih cifara.
int zbirCifara(const int n) {
    // TODO: baza za jednocifren broj; zatim n % 10 i n / 10.
    (void)n;
    return 0;
}
// Samostalno: ispisi binarni zapis nenegativnog broja.
void ispisiBinarno(const int n) {
    // TODO: za n < 2 ispisi n; inace prvo obradi n / 2, pa ispisi n % 2.
    (void)n;
}
int main() {
    std::cout << brojCifara(472) << ' ' << brojCifara(0) << '\n';
    std::cout << zbirCifara(472) << ' ' << zbirCifara(0) << '\n';
    ispisiBinarno(10); std::cout << '\n';
    ispisiBinarno(0);  std::cout << '\n';
    // Mjesto ispisa u odnosu na poziv odredjuje redoslijed cifara.
}
