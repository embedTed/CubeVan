#include <telemetry.h>
#include <stdio.h>
BatteryStatus evaluate_battery(const Telemetry *data)
{
    if (data == 0)
    {
        return BATTERY_INVALID;
    }

    if (data->battery_voltage < 12.0f)
    {
        return BATTERY_LOW;
    }

    return BATTERY_NORMAL;
}

void display_telemetry(const Telemetry *data)
{
    printf("-----Telemetry-----\n");
    printf("Battery Voltage: %f", data->battery_voltage);
    printf("Cabin Temperature: %f", data->cabin_temp);
    printf("Solar Voltage: %f", data->solar_voltage);
    printf("Water level: %f\n", data->water_lvl);
}