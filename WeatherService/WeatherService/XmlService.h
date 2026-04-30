#pragma once
#include "Service.h"
#include "pugixml.hpp"

class XmlService : public Service
{
public:
    Weather getWeather(std::string s) override;
    virtual ~XmlService() {}
};
