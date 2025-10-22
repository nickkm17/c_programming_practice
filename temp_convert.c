#include <stdio.h>
#include <ctype.h>

double toCelsius(double value, char scale) {
    switch (toupper(scale)) {
        case 'C': return value;
        case 'F': return (value - 32) * 5.0 / 9.0;
        case 'K': return value - 273.15;
        default: return 0;
    }
}

double fromCelsius(double celsius, char target) {
    switch (toupper(target)) {
        case 'C': return celsius;
        case 'F': return celsius * 9.0 / 5.0 + 32;
        case 'K': return celsius + 273.15;
        default: return 0;
    }
}

const char* category(double celsius) {
    if (celsius < 0) return "Freezing";
    else if (celsius < 10) return "Cold";
    else if (celsius < 25) return "Comfortable";
    else if (celsius < 35) return "Hot";
    else return "Extreme Heat";
}

const char* advisory(const char* category) {
    if (category == NULL) return "";
    if (category[0] == 'F') return "Wear a heavy jacket!";
    if (category[0] == 'C') return "Wear a jacket.";
    if (category[0] == 'H') return "Drink lots of water!";
    if (category[0] == 'E') return "Stay indoors!";
    return "Enjoy the weather!";
}

int main(void) {
    double temp;
    char inputScale, targetScale;

    printf("Enter the temperature value: ");
    if (scanf("%lf", &temp) != 1) {
        printf("Invalid temperature input.\n");
        return 1;
    }

    printf("Enter the original scale (C, F, or K): ");
    scanf(" %c", &inputScale);

    printf("Enter the scale to convert to (C, F, or K): ");
    scanf(" %c", &targetScale);

    if (!((toupper(inputScale) == 'C' || toupper(inputScale) == 'F' || toupper(inputScale) == 'K') &&
          (toupper(targetScale) == 'C' || toupper(targetScale) == 'F' || toupper(targetScale) == 'K'))) {
        printf("Invalid scale entered.\n");
        return 1;
    }

    double celsius = toCelsius(temp, inputScale);
    double converted = fromCelsius(celsius, targetScale);

    printf("Converted temperature: %.2f %c\n", converted, toupper(targetScale));

    const char* cat = category(celsius);
    printf("Temperature category: %s\n", cat);
    printf("Weather advisory: %s\n", advisory(cat));

    return 0;
}

