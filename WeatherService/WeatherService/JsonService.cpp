#include "JsonService.h"
<<<<<<< HEAD
=======
#include "WeatherService.h"
>>>>>>> feature-xml
using json = nlohmann::json;

Weather JsonService::getWeather(std::string s)
{
    std::ifstream fin(s);
    if (!fin) {
<<<<<<< HEAD
        throw std::exception("�� ������� ������� ����!");
=======
        throw std::exception("Не удалось открыть файл!");
>>>>>>> feature-xml
    }

    json j;
    fin >> j;

    std::string city = j["name"];
    double lon = j["coord"]["lon"];
    double lat = j["coord"]["lat"];
    double temperature = j["main"]["temp"];
<<<<<<< HEAD
    std::string weather = j["weather"][0]["description"];
=======
    std::string weather = j["weather"][0]["description"];  // ← была пропущена эта строка!
>>>>>>> feature-xml
    double windSpeed = j["wind"]["speed"];
    int clouds = j["clouds"]["all"];

    return Weather(city, lon, lat, temperature, weather, windSpeed, clouds);
}