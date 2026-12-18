
#include <stdio.h>

union WeatherForecast
{
    float temperature;
    float precipitation;
};

int main()
{
    union WeatherForecast w1, w2;
    float t1, t2, p1, p2;
    float avgTemp, avgRain;

    printf("Enter temperature for Day 1: ");
    scanf("%f", &w1.temperature);
    t1 = w1.temperature;

    printf("Enter precipitation for Day 1: ");
    scanf("%f", &w1.precipitation);
    p1 = w1.precipitation;

    printf("Enter temperature for Day 2: ");
    scanf("%f", &w2.temperature);
    t2 = w2.temperature;

    printf("Enter precipitation for Day 2: ");
    scanf("%f", &w2.precipitation);
    p2 = w2.precipitation;

    avgTemp = (t1 + t2) / 2;
    avgRain = (p1 + p2) / 2;

    printf("\nAverage Temperature = %.2f\n", avgTemp);
    printf("Average Precipitation = %.2f\n", avgRain);

    if(avgRain >= 10)
        printf("Weather Type: Rainy");
    else if(avgTemp >= 25)
        printf("Weather Type: Sunny");
    else
        printf("Weather Type: Cloudy");

    return 0;
}

