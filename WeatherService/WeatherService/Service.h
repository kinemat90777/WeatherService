#pragma once
#include "WeatherService.h"
#include <string>

class Service
{
public:
    virtual Weather getWeather(std::string filepath) = 0;
    virtual ~Service() {}
};