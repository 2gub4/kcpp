/**
 * @file main.cpp
 * @brief Punkt wejścia programu – uruchamia kolejno wszystkie zadania laboratoryjne z C++.
 * @details Każde zadanie jest zaimplementowane w osobnej jednostce translacji
 *          (katalogi @c src/zadania-* oraz @c include/zadania-*) i udostępnia funkcję
 *          @c runZad…(), którą wywołuje @ref main. Pomiędzy zadaniami wypisywany jest
 *          separator ułatwiający czytanie wyjścia konsoli.
 *
 * @author Jakub
 * @date 2026-12-09
 * @version 1.0
 *
 * @see includes.hpp – zbiorcza lista deklaracji funkcji @c runZad…()
 * @see ZadMetodyAbstrakcyjne.hpp
 * @see ZadStudent.hpp
 *
 * @todo Odkomentować wywołania zadań interaktywnych (wymagają wejścia od użytkownika):
 *       @c runZadArytmetykaWskaznikowTabliceB, @c runZadCandCPP, @c runZadParzystaCase,
 *       @c runZadSwitch, @c runZadWhileA oraz @c runZadGra.
 * @bug Wywołania zadań w komentarzach (np. @c runZadGra) mają inne nazwy niż
 *      funkcje w modułach (@c runLGra) – nazwy wymagają ujednolicenia.
 */

#include "includes.hpp"
#include <string>
#include <iostream>

/**
 * @var main_separator
 * @brief Gruby separator (100 znaków @c '=') oznaczający początek i koniec całego wyjścia programu.
 */
const auto main_separator = std::string(100, '=');
/**
 * @var separator
 * @brief Cienki separator (100 znaków @c '-') rozdzielający wyjścia poszczególnych zadań.
 */
const auto separator = std::string(100, '-');

/**
 * @brief Główna funkcja programu.
 * @details Sekwencyjnie wywołuje funkcje @c runZad…() poszczególnych zadań,
 *          pomiędzy nimi drukując @ref separator, a na początku i końcu @ref main_separator.
 *
 * Schemat działania:
 * @code{.cpp}
 * std::cout << main_separator;
 * runZadEnumExample();
 * std::cout << separator;
 * runZadClassExample();
 * // ... pozostałe zadania ...
 * std::cout << main_separator;
 * @endcode
 *
 * @note Zadania wymagające interakcji z użytkownikiem są wyłączone (zakomentowane)
 *       i zastąpione komunikatem w formie @c *runX() here*.
 * @warning Program zakłada konsolę Windows (część zadań używa @c windows.h).
 * @pre Zasoby plikowe używane przez @c runZadCinCoutFile muszą być dostępne w katalogu roboczym.
 * @post Wszystkie zasoby dynamiczne alokowane przez zadania są zwalniane w ich funkcjach.
 *
 * @return @c 0 – zakończenie bez błędu.
 * @retval 0 Sukces.
 * @sa runZadMetodyAbstrakcyjne, runZadStudent, runZadUnia
 */
int main() {
    std::cout << "\n" << main_separator << "\n" << std::endl;
    runZadEnumExample();
    std::cout << "\n" << separator << "\n" << std::endl;
    runZadClassExample();
    std::cout << "\n" << separator << std::endl;
    runStringFunctionsExample();
    std::cout << "\n" << separator << std::endl;
    runZadCharExample();
    std::cout << "\n" << separator << std::endl;
    runZadZwracanie();
    std::cout << "\n" << separator << std::endl;
    runZadPrzeciazeniePole();
    std::cout << "\n" << separator << std::endl;
    runZadPrzeciazenieDodaj();
    std::cout << "\n" << separator << std::endl;
    runZadPrzeciazaniePlus();
    std::cout << "\n" << separator << std::endl;
    runLPrzeciazaniePotega();
    std::cout << "\n" << separator << std::endl;
    runZadArytmetykaWskaznokowZamiana();
    std::cout << "\n" << separator << std::endl;
    runZadArytmetykaWskaznikowSuma();
    std::cout << "\n" << separator << std::endl;
    runZadArytmetykaWskaznikowZnajdowanie();
    std::cout << "\n" << separator << std::endl;
    runZadArytmetykaWskaznikowPrzesuniecie();
    std::cout << "\n" << separator << std::endl;
    runZadArytmetykaWskaznikowRoznica();
    std::cout << "\n" << separator << std::endl;
    runZadArytmetykaWskaznikowKopiowanie();
    std::cout << "\n" << separator << std::endl;
    runZadAdresowaniePamieci();
    std::cout << "\n" << separator << std::endl;
    runZadArytmetykaWskaznikowTabliceA();
    std::cout << "\n" << separator << std::endl;
    std::cout << "*runZadArytmetykaWskaznikowTabliceB() here*";
    //runZadArytmetykaWskaznikowTabliceB();
    std::cout << "\n" << separator << std::endl;
    runZadArytmetykaWskaznikowTablica2D();
    std::cout << "\n" << separator << std::endl;
    runZadArytmetykaWskaznikow();
    std::cout << "\n" << separator << std::endl;
    runZadOperatoryPzypisania();
    std::cout << "\n" << separator << std::endl;
    runLBitoweOperatoryLogiczneSingleVariable();
    std::cout << "\n" << separator << std::endl;
    runLStringStream();
    std::cout << "\n" << separator << std::endl;
    runLManipulacjaStrumieniemCout();
    std::cout << "\n" << separator << std::endl;
    runZadCinCoutFile();
    std::cout << "\n" << separator << std::endl;
    std::cout << "*runZadCandCPP() here*";
    //runZadCandCPP();
    std::cout << "\n" << separator << std::endl;
    runZadTabelaFormat();
    std::cout << "\n" << separator << std::endl;
    runZadTemperaturaFormat();
    std::cout << "\n" << separator << std::endl;
    runZadDaneNaukoweFormat();
    std::cout << "\n" << separator << std::endl;
    runZadParzysta();
    std::cout << "\n" << separator << std::endl;
    //runZadParzystaCase();
    std::cout << "*runZadParzystaCase() here*";
    std::cout << "\n" << separator << std::endl;
    runZadPetle();
    std::cout << "\n" << separator << std::endl;
    //runZadSwitch();
    std::cout << "*runZadSwtich() here*";
    std::cout << "\n" << separator << std::endl;
    runZadForA();
    std::cout << "\n" << separator << std::endl;
    runZadSilnia();
    std::cout << "\n" << separator << std::endl;
    runZadKsztalt();
    std::cout << "\n" << separator << std::endl;
    std::cout << "*runZadWhileA() here*";
    //runZadWhileA();
    std::cout << "\n" << separator << std::endl;
    std::cout << "*runLGra() here*";
    //runZadGra();
    std::cout << "\n" << separator << std::endl;
    runZadStudent();
    std::cout << "\n" << separator << std::endl;
    runZadPreprocesor();
    std::cout << "\n" << separator << std::endl;
    runZadClass();
    std::cout << "\n" << separator << std::endl;
    runZadStruct();
    std::cout << "\n" << separator << std::endl;
    runZadUnia();
    std::cout << "\n" << separator << std::endl;
    runZadKlasaKonstruktor();
    std::cout << "\n" << separator << std::endl;
    runZadStructKonstruktor();
    std::cout << "\n" << separator << std::endl;
    runZadPrzyjazn();
    std::cout << "\n" << separator << std::endl;
    runZadMetodyAbstrakcyjne();
    std::cout << "\n" << main_separator << "\n" << std::endl;
    return 0;
}