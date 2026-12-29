#include <iostream>
#include <string>

// Primjer: zbir prvih velicina elemenata niza.
int zbirNiza(const int niz[], const int velicina) {
    if (velicina <= 0) return 0;
    return niz[velicina - 1] + zbirNiza(niz, velicina - 1);
}

// Samostalno: obradi prvi znak, pa ostatak stringa.
int brojPojavljivanja(const std::string& s, const char znak) {
    // TODO: prazan string je baza; uporedi s[0] i obradi s.substr(1).
    (void)s;
    (void)znak;
    return 0;
}

// Samostalno: uporedi prvi i zadnji znak, pa provjeri sredinu.
bool jePalindrom(const std::string& s) {
    // TODO: string duzine 0 ili 1 je palindrom.
    // TODO: ako se prvi i zadnji znak razlikuju, vrati false.
    // TODO: inace provjeri sredinu pomocu s.substr(1, s.size() - 2).
    (void)s;
    return false;
}

int main() {
    constexpr int niz[]{8, 9, 7, 10};
    std::cout << zbirNiza(niz, 4) << '\n';
    std::cout << brojPojavljivanja("banana", 'a') << '\n';
    std::cout << std::boolalpha << jePalindrom("ana") << ' '
              << jePalindrom("ab") << ' ' << jePalindrom("a") << ' '
              << jePalindrom("") << '\n';
}
