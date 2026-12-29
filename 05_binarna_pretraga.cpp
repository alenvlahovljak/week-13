#include <iostream>
#include <vector>

// Primjer: baza, sredina i pogodak su vec napisani.
// Samostalno: izaberi polovinu sortiranog vektora u kojoj broj moze biti.
bool pretragaPomocna(const std::vector<int>& v, const int trazeni,
                    const int lijevo, const int desno) {
    if (lijevo > desno) return false;
    const int sredina = lijevo + (desno - lijevo) / 2;
    if (v[sredina] == trazeni) return true;
    if (trazeni < v[sredina]) {
        // TODO: pretrazi lijevu polovinu bez srednjeg elementa.
        return false;
    }
    // TODO: pretrazi desnu polovinu bez srednjeg elementa.
    return false;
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
