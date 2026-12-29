# Sedmica 13: Rekurzija

Sedam kratkih zadataka iz rekurzije za predmet Uvod u tehnike programiranja (C++20). Zadaci prate Poglavlje 9 udžbenika, sekcije 9.1-9.13. U svakom fajlu nalaze se riješen primjer, dio `Samostalno` i gotov `main()` za provjeru. Početni zadaci se prevode odmah, ali daju nepotpun rezultat dok ne dopunite `TODO`.

## Git koraci

Kao u sedmici 12, neparna grana sadrži zadatak, a naredna parna rješenje. Grane su kumulativne: prethodni zadaci ostaju riješeni. `main` sadrži sva rješenja.

| Fajl | Zadatak | Rješenje | Tema |
| --- | --- | --- | --- |
| `01_zbir_i_stek.cpp` | `step-1` | `step-2` | Bazni slučaj, manji problem, redoslijed poziva (9.1-9.6) |
| `02_cifre_i_binarno.cpp` | `step-3` | `step-4` | Cifre i ispis pri povratku (9.2, 9.5, 9.9) |
| `03_stepen_i_nzd.cpp` | `step-5` | `step-6` | Stepenovanje, NZD, poređenje s petljom (9.8-9.9) |
| `04_niz_i_palindrom.cpp` | `step-7` | `step-8` | Niz, string i rekurzija nad kraćim stringom (9.7-9.8) |
| `05_binarna_pretraga.cpp` | `step-9` | `step-10` | Podjela sortiranog intervala (9.10) |
| `06_fibonaci_i_pamcenje.cpp` | `step-11` | `step-12` | Ponavljani potproblemi i pamćenje (9.11) |
| `07_hanoj_i_ishodi.cpp` | `step-13` | `step-14` | Dvije rekurzivne grane i ishodi (9.12-9.13) |

Za vlastiti pokušaj napravite granu, npr. `git switch -c moj-pokusaj step-3`. Nakon rada uporedite s rješenjem: `git diff step-3..step-4 -- 02_cifre_i_binarno.cpp`. Na završni projekt vraćate se naredbom `git switch main`. Sačuvajte ili odložite svoje izmjene prije promjene grane.

## Kako raditi

Prije koda za svaki `TODO` odredite: (1) kada je odgovor očigledan, (2) kako smanjiti ulaz i (3) kako sastaviti rezultat. Bazni slučaj napišite prvi. Pokrenite program, provjerite rezultate na malim ulazima i tek zatim otvorite narednu granu s rješenjem.

1. **Zbir i stek:** dopunite `zbirKvadrata` i `ispisiPoslije`.
2. **Cifre i binarni zapis:** dopunite `zbirCifara` i `ispisiBinarno`.
3. **Stepen i NZD:** napišite obični rekurzivni `stepen` i Euklidov `nzd`.
4. **Niz i palindrom:** dopunite broj pojavljivanja znaka i jednostavnu provjeru palindroma: uporedite krajeve, pa provjerite sredinu.
5. **Binarna pretraga:** dopunite dva poziva za lijevu i desnu polovinu. Funkcija vraća `true` ili `false`; vektor mora biti sortiran.
6. **Fibonaci:** napišite osnovnu rekurzivnu funkciju iz početnih vrijednosti `0` i `1`. Gotov primjer pokazuje pamćenje rezultata.
7. **Hanoj i ishodi:** pratite gotov primjer Hanoja i dopunite dvije grane binarnih ishoda.

Zadaci s ciframa, binarnim zapisom, stepenovanjem i NZD koriste nenegativne brojeve. Kod binarne pretrage provjera praznog vektora već je napisana u omotaču.

## CLion i terminal

Otvorite folder `week-13` kao CMake projekt. Na svakom početnom `step` koraku dodaje se novi target nazvan prema fajlu. Ako poslije promjene grane ne vidite novi target, osvježite CMake projekt.

```sh
cmake -S . -B build -DCMAKE_CXX_FLAGS="-Wall -Wextra -Wpedantic"
cmake --build build
./build/01_zbir_i_stek
```

Kraći oblik je `cmake -B build && cmake --build build`. Na Windowsu izvršni fajl može biti u konfiguracijskom podfolderu, npr. `build/Debug/01_zbir_i_stek.exe`.
