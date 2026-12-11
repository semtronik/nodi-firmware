idf_component_register(
    SRCS "ui_screen_setup.c" "ui_text.c" "nodi_proto_rec.c" "ui_view_stats.c" "nodi_profile.c" "ui_screen_capture.c" "nodi_proto_radio.c" "nodi_radio.c" "nodi_rec.c" "nodi_scan.c"
         "nodi_regul.c"
         "main.c"
         "ui_manager.c" "ui_param_edit.c"
         "ui_screen_config.c" "ui_screen_menu.c" "nodi_stats.c"
         "ui_screen_scan.c" "ui_sysinfo_radio.c"
    INCLUDE_DIRS "."
    REQUIRES app_update esp_timer fatfs mbedtls nvs_flash
             nodi-core-app nodi-core-board nodi-core-power nodi-core-screens
             nodi-core-ui nodi-mod-lr
)
