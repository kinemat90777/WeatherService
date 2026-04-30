#pragma once
#include <string>
#include <iostream>

class Weather
{
public:
    // Поля класса
    std::string city;
    double lon;
    double lat;
    double temperature;
    std::string weather;
    double windSpeed;
    int clouds;

    // Конструктор
    Weather(std::string city, double lon, double lat, double temperature,
        std::string weather, double windSpeed, int clouds)
    {
        this->city = city;
        this->lon = lon;
        this->lat = lat;
        this->temperature = temperature;
        this->weather = weather;
        this->windSpeed = windSpeed;
        this->clouds = clouds;
    }

    // Метод для вывода погоды
    void print() const
    {
        std::cout << "Город: " << city << std::endl;
        std::cout << "Температура: " << temperature << "°C" << std::endl;
        std::cout << "Погода: " << weather << std::endl;
        std::cout << "Скорость ветра: " << windSpeed << " м/с" << std::endl;
        std::cout << "Облачность: " << clouds << "%" << std::endl;
    }
};