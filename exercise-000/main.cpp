#include <fmt/chrono.h>
#include <fmt/format.h>

#include "config.h"

auto main(int argc, char **argv) -> int
{

    /**
     * The {fmt} lib is a cross platform library for printing and formatting text
     * it is much more convenient than std::cout and printf
     * More info at https://fmt.dev/latest/api.html
     */
    fmt::print("Hello, {}!\n", tfe24::PROJECT_NAME);

    // 1. int-Variable x mit Wert 10
    int x = 10;

    // 2. Zeiger p, der auf x zeigt
    int* p = &x;

    // 3. Wert von x und Adresse von x
    fmt::print("x = {}\n", x);
    fmt::print("Adresse von x = {}\n", static_cast<const void*>(&x));

    // Tipp aus README: Pointer-Format
    fmt::print("Adresse mit fmt::ptr: {}\n", fmt::ptr(p));

    // 4. Wert, auf den p zeigt, sowie Adresse, die in p gespeichert ist
    fmt::print("Wert über p = {}\n", *p);
    fmt::print("Adresse in p = {}\n", fmt::ptr(p));

    // 5. Wert von x über p ändern
    *p = 42;

    // 6. Erneut ausgeben
    fmt::print("x (neu) = {}\n", x);
    fmt::print("Wert über p (neu) = {}\n", *p);

    return 0; /* exit gracefully*/
}
