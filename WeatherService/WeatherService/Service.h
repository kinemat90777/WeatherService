#pragma once
#include "WeatherService.h"
<<<<<<< HEAD
#include <string>
=======
>>>>>>> feature-xml

class Service
{
public:
    virtual Weather getWeather(std::string filepath) = 0;
    virtual ~Service() {}
};