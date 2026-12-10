#include <stdio.h>

typedef struct
{
    float battery_voltage;
    float water_lvl;
    float solar_voltage;
    float cabin_temp;
} Telemetry;

const char* evaluate_battery(const Telemetry* data) 
{
    if(data == NULL)
    {
        return "INVALID TELEMETRY";
    }

    if(data->battery_voltage < 12.0f)
    {
        return "BATTERY LESS THAN 12V";
    }

    return "BATTERY NORMAL";
}

void display_telemetry(const Telemetry* data) 
{
    printf("-----Telemetry-----\n");
    printf("Battery Voltage: %f", data->battery_voltage);
    printf("Cabin Temperature: %f", data->cabin_temp);
    printf("Solar Voltage: %f", data->solar_voltage);
    printf("Water level: %f", data->water_lvl);
}


int main()
{
    Telemetry van_data = {
        .battery_voltage = 12.3,
        .water_lvl = 4.2,
        .cabin_temp = 72.3,
        .solar_voltage = 5.3
    };

    display_telemetry(&van_data);

}