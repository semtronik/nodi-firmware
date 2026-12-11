idf_component_register(
    SRCS "src/nodi_battery.c" "src/nodi_power.c" "src/power_key.c"
    INCLUDE_DIRS "include"
    REQUIRES esp_timer nodi-core-board nodi-core-app
    PRIV_REQUIRES esp_driver_gpio
)
