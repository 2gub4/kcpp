/**
 * @file ZadMetodyAbstrakcyjne.hpp
 * @brief wirtualizm i polimorfizm w OOP.
 * @author Jakub Sosna
 * @date 2026-12-09
 *
 * @defgroup figury Figury geometryczne
 * @brief Klasa abstrakcyjna @ref Figura i jej konkretne implementacje.
 * @{
 */

#pragma once

/**
 * @class Figura
 * @brief Abstrakcyjny interfejs figury.
 */
class Figura {
public:
    /** @brief Wirtualny destruktor */
    virtual ~Figura() = default;

    virtual void narysuj() = 0;

    /**
     * @brief Oblicza obwód figury.
     * @return Obwód zmiennoprzecinkowy bez specyfikacji jednostki.
     */
    virtual double obliczObwod() = 0;

    /**
     * @brief Oblicza pole powierzchni figury.
     */
    virtual double obliczPole() = 0;
};


/**
 * @class Kwadrat
 * @brief Kwadrat o boku @c a.
 * @details Obwód: \f$ L = 4a \f$, pole: \f$ P = a^2 \f$.
 */
class Kwadrat : public Figura {
    double bok; ///< Długość boku.

public:
    /**
     * @brief Konstruktor kwadratu.
     * @param a Dodatnia długosć boku.
     */
    Kwadrat(double a);

    void narysuj() override;       ///< @copydoc Figura::narysuj
    double obliczObwod() override; ///< @copydoc Figura::obliczObwod
    double obliczPole() override;  ///< @copydoc Figura::obliczPole
};


/**
 * @class Trojkat
 */
class Trojkat : public Figura {
    double bokA;     ///< Bok @c a (podstawa, na którą opada wysokość).
    double bokB;     ///< Bok @c b.
    double bokC;     ///< Bok @c c.
    double wysokosc; ///< Wysokość opuszczona na bok @c a.

public:
    /**
     * @brief Konstruktor trójkąta.
     * @param a Długość boku a (podstawa).
     * @param b Długość boku b.
     * @param c Długość boku c.
     * @param h Wysokość opuszczona na bok a.
     */
    Trojkat(double a, double b, double c, double h);

    void narysuj() override;       ///< @copydoc Figura::narysuj
    double obliczObwod() override; ///< @copydoc Figura::obliczObwod
    double obliczPole() override;  ///< @copydoc Figura::obliczPole
};


/**
 * @class Prostokat
 * @brief Prostokąt o szerokości @c w i wysokości @c h.
 * @details Obwód: \f$ L = 2(w + h) \f$, pole: \f$ P = w \cdot h \f$.
 */
class Prostokat : public Figura {
    double szerokosc; ///< Szerokość prostokąta.
    double wysokosc;  ///< Wysokość prostokąta.

public:
    /**
     * @brief Konstruktor prostokąta.
     * @param w Szerokość.
     * @param h Wysokość.
     */
    Prostokat(double w, double h);

    void narysuj() override;       ///< @copydoc Figura::narysuj
    double obliczObwod() override; ///< @copydoc Figura::obliczObwod
    double obliczPole() override;  ///< @copydoc Figura::obliczPole
};


/**
 * @class Kolo
 * @brief Koło o promieniu @c r.
 */
class Kolo : public Figura {
    double promien; ///< Promień koła.

public:
    /**
     * @brief Konstruktor koła.
     * @param r Promień.
     */
    Kolo(double r);

    void narysuj() override;       ///< @copydoc Figura::narysuj
    double obliczObwod() override; ///< @copydoc Figura::obliczObwod
    double obliczPole() override;  ///< @copydoc Figura::obliczPole

    /**
     * @brief statyczne wyliczenie promienia.
     * @details \f$ r = \sqrt{\frac{P}{\pi}} \f$
     * @param metryKwadratowe Pole powierzchni w m².
     * @return Promień w metrach.
     * @pre @p metryKwadratowe >= 0.
     */
    static double dystans(double metryKwadratowe);
};


/**
 * @brief Demo polimorfizmu
 */
void runZadMetodyAbstrakcyjne();

/** @} */
