#include <iostream>
#include <string>

// Primjer: zbir prvih velicina elemenata niza.
int zbirNiza(const int niz[], const int velicina) {
    if (velicina <= 0) return 0;
    return niz[velicina - 1] + zbirNiza(niz, velicina - 1);
}

// Samostalno: obradi prvi znak, pa ostatak stringa.
int brojPojavljivanja(const std::string& s, const char znak) {
    if (s.empty()) return 0;
    return (s[0] == znak ? 1 : 0) + brojPojavljivanja(s.substr(1), znak);
}

// Samostalno: uporedi krajeve, pa rekurzivno provjeri sredinu.
bool jePalindrom(const std::string& s) {
    if (s.size() <= 1) return true;
    if (s.front() != s.back()) return false;
    return jePalindrom(s.substr(1, s.size() - 2));
}

int main() {
    constexpr int niz[]{8, 9, 7, 10};
    std::cout << zbirNiza(niz, 4) << '\n';
    std::cout << brojPojavljivanja("banana", 'a') << '\n';
    std::cout << std::boolalpha << jePalindrom("ana") << ' '
              << jePalindrom("ab") << ' ' << jePalindrom("a") << ' '
              << jePalindrom("") << '\n';
}
