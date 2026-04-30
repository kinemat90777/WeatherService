#include "JsonService.h"
#include <iostream>

int main()
{
    setlocale(LC_ALL, "Russian");

    try {
        JsonService js;
        Weather w = js.getWeather("weather.json");
        w.print();
    }
    catch (const std::exception& e) {
        std::cerr << "Îøèáêà: " << e.what() << std::endl;
    }

    std::cin.get();
    return 0;
}