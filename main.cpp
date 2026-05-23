#include "XmlService.h"
#include <iostream>

int main()
{
    XmlService xs;
    Weather w = xs.getWeather("weather.xml");
    return 0;
}