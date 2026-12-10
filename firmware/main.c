#include <telemetry.h>

int main()
{
    Telemetry van_data = {
        .battery_voltage = 12.3,
        .water_lvl = 4.2,
        .cabin_temp = 72.3,
        .solar_voltage = 5.3};

    display_telemetry(&van_data);
}