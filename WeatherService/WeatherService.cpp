#include <iostream>
#include "JsonService.h"
#include <locale>

int main()
{
    JsonService js;
    Weather w = js.getWeather("weather.json");
}

