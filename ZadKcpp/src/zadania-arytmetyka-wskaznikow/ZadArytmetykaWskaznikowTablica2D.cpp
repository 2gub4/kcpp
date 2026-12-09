/**
 * @file ZadArytmetykaWskaznikowTablica2D.cpp
 * @brief Funkcje printujące i zadanie @ref ZadArytmetykaWskaznikowTablica2D.
 * @author Jakub Sosna
 * @date 2026-12-09
 */

#include <string>
#include <iostream>

/**
 * @brief Format tablicy 2D do wypisania w konsoli.
 * @param array Wskaźnik na pierwszy element tablicy (układ wierszowy).
 * @param arraySizeA Liczba wierszy.
 * @param arraySizeB Liczba kolumn.
 * @return Napis w postaci @c "[\n  [1, 2, 3],\n ... ]".
 * @pre @p array wskazuje na co najmniej @c arraySizeA*arraySizeB elementów.
 * @see display2DArrayAddresses
 */
std::string display2DArray(const int* array, const int arraySizeA, const int arraySizeB)
{
    std::string result = "[\n";
    for (int i = 0; i < arraySizeA; i++)
    {
        result += "  [";
        for (int j = 0; j < arraySizeB; j++)
        {
            const int offset = (i * arraySizeB) + j;
            const int* elementPointer = array + offset;
            result += std::to_string(*elementPointer);
            if (j != arraySizeB - 1)
            {
                result += ", ";
            }
        }
        if (i != arraySizeA - 1)
        {
            result += "],\n";
        }
        else
        {
            result += "]\n";
        }
    }
    result += "]";
    return result;
}

/**
 * @brief Wypisuje adresy elementów tablicy 2D.
 * @param array pointer na array[0].
 * @param arraySizeA Liczba wierszy.
 * @param arraySizeB Liczba kolumn.
 * @pre @p array nie jest @c nullptr.
 * @warning Dla tablic większych niż rozmiary podane w parametrach następuje wyjście poza zakres.
 */
void display2DArrayAddresses(const int* array, const int arraySizeA, const int arraySizeB)
{
    std::cout << "[\n";
    for (int i = 0; i < arraySizeA; i++)
    {
        std::cout << "  [";
        for (int j = 0; j < arraySizeB; j++)
        {
            const int offset = (i * arraySizeB) + j;
            const int* elementPointer = array + offset;
            std::cout << elementPointer;
            if (j != arraySizeB - 1)
            {
                std::cout << ", ";
            }
        }
        if (i != arraySizeA - 1) { std::cout << "],\n"; }
        else { std::cout << "]\n"; }
    }
    std::cout << "]\n";
}

/**
 * @brief Demo: tworzy tablicę 3x3, wypisuje jej zawartość oraz adresy elementów.
 * @test Adresy sąsiednich elementów powinny różnić się o 4 bajty (przy 32-bitowym @c int).
 * @sa display2DArray, display2DArrayAddresses
 */
void runZadArytmetykaWskaznikowTablica2D()
{
    constexpr int arraySizeA = 3;
    constexpr int arraySizeB = 3;
    constexpr int array[arraySizeA][arraySizeB] = {{1,2,3},{4,5,6},{7,8,9}};
    std::cout << "2D array: " << display2DArray(&array[0][0], arraySizeA, arraySizeB) << std::endl;
    std::cout << "Memory addresses: ";
    display2DArrayAddresses(&array[0][0], arraySizeA, arraySizeB);
    /*
         Układ adresów w pamięci wskazuje na umowność postaci tablic dwuwymiarowych i w pamięci
         rzeczywiście są one uporządkowane po kolei (jednowymiarowa tablica) w kolejności rosnącej
     */
}