/**
 * @file ZadUnia.hpp
 * @brief Deklaracja unii @ref UnionExample i demo.
 * @author Jakub
 * @date 2026-12-09
 */

#pragma once

/**
 * @union UnionExample
 * @brief  Pokazanie współdzielenia wspólnego obszaru pamięci.
 * @details Rozmiar unii równa się rozmiarowi największej składowej, czyli
 *          @c sizeof(double) = 8 bajtów. Aktywna jest tylko ostatnio zapisana składowa.
 * @see runZadUnia
 */
union UnionExample {
    int intValue;       ///< Wartość całkowita - 4 bajty.
    double doubleValue; ///< Liczba zmiennoprzecinkowa i najwięszka składowo 8 bajtowa.
    char charValue;     ///< Pojedynczy 1-bajtowy znak.
};

/**
 * @brief Demo współdzielenia pamięci w unii.
 * @details Zapisuje @c intValue = 65, następnie @c doubleValue = 3.1415 i odczytuje
 *          ponownie @c intValue, pokazując nadpisanie bajtów przez nowy typ.
 * @post Wypisanie ww konsoli 3 wartości po zmianach.
 * @see UnionExample
 */
void runZadUnia();