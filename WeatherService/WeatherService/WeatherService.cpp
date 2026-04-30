#include "JsonService.h"
#include "XmlService.h"
#include <iostream>

int main()
{
    setlocale(LC_ALL, "Russian");
    
    try {
        std::cout << "========== JSON ==========" << std::endl;
        JsonService js;
        Weather w1 = js.getWeather("weather.json");
        std::cout << "Город: " << w1.city << std::endl;
        std::cout << "Температура: " << w1.temperature << "°C" << std::endl;
        std::cout << "Погода: " << w1.weather << std::endl;
        std::cout << "Ветер: " << w1.windSpeed << " м/с" << std::endl;
        std::cout << "Облачность: " << w1.clouds << "%" << std::endl;
        
        std::cout << "\n========== XML ==========" << std::endl;
        XmlService xs;
        Weather w2 = xs.getWeather("weather.xml");
        std::cout << "Город: " << w2.city << std::endl;
        std::cout << "Температура: " << w2.temperature << "°C" << std::endl;
        std::cout << "Погода: " << w2.weather << std::endl;
        std::cout << "Ветер: " << w2.windSpeed << " м/с" << std::endl;
        std::cout << "Облачность: " << w2.clouds << "%" << std::endl;
    }
    catch (const std::exception& e) {
        std::cout << "Ошибка: " << e.what() << std::endl;
    }
    
    std::cout << "\nНажмите Enter для выхода...";
    std::cin.get();
    return 0;
}