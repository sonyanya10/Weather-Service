#include "JsonService.h"
#include "XmlService.h"
#include <iostream>

int main()
{

	JsonService js;
	Weather w = js.getWeather("weather.json");

    XmlService xs;
    Weather w = xs.getWeather("weather.xml");
    return 0;

}