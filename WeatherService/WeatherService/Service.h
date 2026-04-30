#pragma once
#include "WeatherService.h"

class Service
{
public:
    virtual Weather getWeather(std::string filepath) = 0;
    virtual ~Service() {}
};