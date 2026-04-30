#include "JsonService.h"
#include "XmlService.h"
#include <iostream>
#include <windows.h>

int main()
{
    // Включаем поддержку UTF-8
    system("chcp 65001 > nul");

    try {
        std::cout << "========== JSON ==========" << std::endl;
        JsonService js;
        Weather w1 = js.getWeather("weather.json");
        std::cout << "City: " << w1.city << std::endl;
        std::cout << "Temp: " << w1.temperature << " C" << std::endl;
        std::cout << "Weather: " << w1.weather << std::endl;
        std::cout << "Wind: " << w1.windSpeed << " m/s" << std::endl;
        std::cout << "Clouds: " << w1.clouds << "%" << std::endl;

        std::cout << "\n========== XML ==========" << std::endl;
        XmlService xs;
        Weather w2 = xs.getWeather("weather.xml");
        std::cout << "City: " << w2.city << std::endl;
        std::cout << "Temp: " << w2.temperature << " C" << std::endl;
        std::cout << "Weather: " << w2.weather << std::endl;
        std::cout << "Wind: " << w2.windSpeed << " m/s" << std::endl;
        std::cout << "Clouds: " << w2.clouds << "%" << std::endl;
    }
    catch (const std::exception& e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    std::cout << "\nPress Enter to exit...";
    std::cin.get();
    return 0;
}