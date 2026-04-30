#include "JsonService.h"
#include "WeatherService.h"
using json = nlohmann::json;

Weather JsonService::getWeather(std::string s)
{
    std::ifstream fin(s);
    if (!fin) {
        throw std::exception("Не удалось открыть файл!");
    }

    json j;
    fin >> j;

    std::string city = j["name"];
    double lon = j["coord"]["lon"];
    double lat = j["coord"]["lat"];
    double temperature = j["main"]["temp"];
    std::string weather = j["weather"][0]["description"];  // ← была пропущена эта строка!
    double windSpeed = j["wind"]["speed"];
    int clouds = j["clouds"]["all"];

    return Weather(city, lon, lat, temperature, weather, windSpeed, clouds);
}