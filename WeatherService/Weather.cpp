#include "Weather.h"
#include <iostream>

Weather::Weather(std::string city, double lon, double lat, double temperature, std::string weather, double windSpeed, int clouds)
{
	this->city = city;
	this->clouds = clouds;
	this->lat = lat;
	this->lon = lon;
	this->temperature = temperature;
	this->weather = weather;
	this->windSpeed = windSpeed;
}

void Weather::showWeather()
{
	std::cout << "Погода в городе " << city << "\n\tОблачность: " << clouds << "\n\tШирота: " << lat << "\n\tДолгота: " << lon <<
		"\n\tТемпература: " << temperature << "\n\tПогода: " << weather << "\n\t Скорость ветра: " << windSpeed;
}
