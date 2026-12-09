/**
 * @file ZadStudent.hpp
 * @brief Prosta baza danych studentów w postaci klasy z listą: struct @ref Student i klasa @ref StudentDb.
 * @author Jakub
 * @date 2026-12-09
 * @version 1.0
 *
 * @defgroup baza-studentow
 * @brief Implementacja struktury @ref Student i definicja klasy @ref StudentDb.
 * @{
 */

#pragma once

#include <string>
#include <vector>

/**
 * @todo Dodać walidację pól
 */

/**
 * @struct Student
 * @brief Reprezentacja studenta.
 */
struct Student
{
    std::string name;     ///< Imię.
    std::string lastName; ///< Nazwisko.
    int albumNumber;      ///< @e Numer albumu.

    /**
     * @brief Przykład przeładowania operatora porównania dla obiektów @ref Student.
     * @param otherStudent obcy obiekt,z którym porównujemy instancję z której wywołana jest metoda.
     * @return @c true, jeśli imię bieżącego studenta jest "mniejsze" od imienia @p otherStudent.
     * @note Nie jest to zbyt szczegółowa implementacja...
     * @see StudentDb::sortStudents
     */
    bool operator < (const Student& otherStudent) const
    {
        return this->name < otherStudent.name;
    }
};

/**
 * @class StudentDb
 * @brief Kontener studentów oparty na @c std::vector z podstawowymi operacjami CRUD.
 * @details Wyszukiwanie odbywa się liniowo, więc złożoność @c O(n).
 * @see Student
 */
class StudentDb
{
public:
    /** @brief Tworzy pustą bazę studentów. */
    StudentDb();

    /**
     * @brief Dodaje studenta na koniec bazy.
     * @param student Student do dodania.
     * @warning Nie sprawdza unikalności numeru albumu.
     */
    void addStudent(const Student& student);

    /**
     * @brief Usuwa studenta o podanym numerze albumu.
     * @param albumNumber Numer albumu usuwanego studenta.
     * @post Jeśli student istniał, rozmiar bazy zmniejsza się o 1; w przeciwnym razie
     *       wypisywany jest komunikat o błędzie.
     */
    void removeStudent(const int& albumNumber);

    /**
     * @brief Sortuje studentów rosnąco według imienia.
     * @see Student::operator<
     */
    void sortStudents();

    /**
     * @brief Sprawdza, czy w bazie istnieje student o danym numerze albumu.
     * @param albumNumber Szukany numer albumu.
     * @return @c true, gdy student istnieje; w przeciwnym razie @c false.
     */
    [[nodiscard]] bool studentExists(const int& albumNumber) const;

    /**
     * @brief Formatuje listę studentów do postaci tekstowej.
     * @return Napis w formacie @c "[ (Imię Nazwisko: numer), ... ]".
     */
    [[nodiscard]] std::string printStudents() const;

private:
    std::vector<Student> students; ///< Przechowywani studenci.

    /**
     * @brief Wyszukuje indeks studenta w wektorze.
     * @param albumNumber Numer albumu szukanego studenta.
     * @return Indeks studenta lub @c -1, jeśli nie znaleziono.
     */
    [[nodiscard]] int getStudentIndex(const int& albumNumber) const;
};

/**
 * @brief Demo: dodaje, sortuje, wyszukuje i usuwa studentów, wypisując wyniki na konsolę.
 * @example ZadStudent.hpp
 * Przykład użycia:
 * @code{.cpp}
 * StudentDb db;
 * db.addStudent(Student{"Jan", "Kowalski", 123456});
 * db.sortStudents();
 * bool exists = db.studentExists(123456); // true
 * @endcode
 */
void runZadStudent();

/** @} */