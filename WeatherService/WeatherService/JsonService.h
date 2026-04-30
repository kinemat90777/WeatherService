#pragma once
#include "Service.h"
#include <fstream>
#include "json.hpp"

class JsonService : public Service
{
public:
    Weather getWeather(std::string s) override;
    virtual ~JsonService() {}
};