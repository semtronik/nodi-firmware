idf_component_register(
    SRCS
        "src/nodi_events.c"
        "src/nodi_factory.c"
        "src/nodi_i18n.c"
        "src/nodi_ota.c"
        "src/nodi_prefs.c"
        "src/nodi_proto.c"
        "src/nodi_serial.c"
        "src/nodi_time.c"
    INCLUDE_DIRS "include"
    REQUIRES app_update esp_timer fatfs mbedtls nvs_flash
             wear_levelling
             nodi-core-board
    PRIV_REQUIRES esp_driver_usb_serial_jtag
)
