#include <iostream>
#include <string>
// Primjer: dva poziva premjestaju manje diskove oko jednog poteza velikog.
void hanoj(const int n, const char sa, const char na, const char pomocni) {
    if (n <= 0) return;
    hanoj(n - 1, sa, pomocni, na);
    std::cout << sa << " -> " << na << '\n';
    hanoj(n - 1, pomocni, na, sa);
}
// Primjer: broj poteza prati formulu T(n) = 2*T(n-1) + 1.
long long brojPoteza(const int n) {
    if (n <= 0) return 0;
    return 2 * brojPoteza(n - 1) + 1;
}
// Samostalno: stablo izbora za dva binarna ishoda.
//              ""
//           0     1
//          00 01 10 11
void ispisiIshode(const int preostalo, const std::string& prefiks) {
    if (preostalo <= 0) {
        std::cout << prefiks << '\n';
        return;
    }
    ispisiIshode(preostalo - 1, prefiks + '0');
    ispisiIshode(preostalo - 1, prefiks + '1');
}
int main() {
    hanoj(2, 'A', 'C', 'B');
    std::cout << "n=5: " << brojPoteza(5) << '\n';
    ispisiIshode(2, "");
    // Isti n u Hanoju ima razlicite stapove: svaki ispis se mora izvrsiti.
}
