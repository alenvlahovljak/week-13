#include <iostream>
#include <vector>

// Primjer: baza, sredina i pogodak su vec napisani.
// Samostalno: svaki put odbaci polovinu u kojoj broj ne moze biti.
bool pretragaPomocna(const std::vector<int>& v, const int trazeni,
                    const int lijevo, const int desno) {
    if (lijevo > desno) return false;
    const int sredina = lijevo + (desno - lijevo) / 2;
    if (v[sredina] == trazeni) return true;
    if (trazeni < v[sredina]) {
        return pretragaPomocna(v, trazeni, lijevo, sredina - 1);
    }
    return pretragaPomocna(v, trazeni, sredina + 1, desno);
}

bool sadrzi(const std::vector<int>& v, const int trazeni) {
    if (v.empty()) return false;
    return pretragaPomocna(v, trazeni, 0, static_cast<int>(v.size()) - 1);
}

int main() {
    const std::vector<int> v{2, 5, 8, 12, 16};
    std::cout << std::boolalpha << sadrzi(v, 12) << ' '
              << sadrzi(v, 7) << ' ' << sadrzi({}, 12) << '\n';
}
