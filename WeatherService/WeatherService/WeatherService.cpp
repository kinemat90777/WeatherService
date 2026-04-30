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
        w1.print();
        
        std::cout << "\n========== XML ==========" << std::endl;
        XmlService xs;
        Weather w2 = xs.getWeather("weather.xml");
        w2.print();
    }
    catch (const std::exception& e) {
        std::cout << "Ошибка: " << e.what() << std::endl;
    }
    
    std::cout << "\nНажмите Enter для выхода...";
    std::cin.get();
    return 0;
}