#ifndef TELEMETRY_H
#define TELEMETRY_H
typedef struct
{
    float battery_voltage;
    float water_lvl;
    float solar_voltage;
    float cabin_temp;
} Telemetry;

// Battery status definitions
typedef enum
{
    BATTERY_INVALID,
    BATTERY_LOW,
    BATTERY_NORMAL
} BatteryStatus;

// Function declarations
BatteryStatus evaluate_battery(const Telemetry *data);
void display_telemetry(const Telemetry *data); 

#endif  