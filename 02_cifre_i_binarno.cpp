#include <iostream>
// Primjer: broj cifara nenegativnog broja, ukljucujuci 0.
int brojCifara(const int n) {
    if (n < 10) return 1;
    return 1 + brojCifara(n / 10);
}
// Samostalno: zadnja cifra + zbir preostalih cifara.
int zbirCifara(const int n) {
    if (n < 10) return n;
    return n % 10 + zbirCifara(n / 10);
}
// Samostalno: vise cifre se ispisuju pri povratku iz poziva.
void ispisiBinarno(const int n) {
    if (n < 2) {
        std::cout << n;
        return;
    }
    ispisiBinarno(n / 2);
    std::cout << n % 2;
}
int main() {
    std::cout << brojCifara(472) << ' ' << brojCifara(0) << '\n';
    std::cout << zbirCifara(472) << ' ' << zbirCifara(0) << '\n';
    ispisiBinarno(10); std::cout << '\n';
    ispisiBinarno(0);  std::cout << '\n';
    // Mjesto ispisa u odnosu na poziv odredjuje redoslijed cifara.
}
