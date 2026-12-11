idf_component_register(
    SRCS
        "src/fonts/nodi_font_12.c"
        "src/fonts/nodi_font_14.c"
        "src/fonts/nodi_font_16.c"
        "src/fonts/nodi_font_28.c"
        "src/fonts/nodi_icons_20.c"
        "src/nodi_display.c"
        "src/nodi_lvgl.c"
        "src/nodi_lvgl_mem.c"
        "src/nodi_screenshot.c"
        "src/nodi_theme.c"
        "src/nodi_touch.c"
        "src/st7789t/st7789t_panel.c"
        "src/ui_helpers.c"
        "src/ui_touch.c"
    INCLUDE_DIRS "include"
    PRIV_INCLUDE_DIRS "src"
    # esp_lcd_touch is public, not private: nodi_touch.h exposes its
    # handle type to whoever includes it. lvgl likewise: nodi_theme.h
    # and nodi_lvgl.h are built on its types.
    REQUIRES esp_lcd esp_lcd_touch esp_lcd_touch_ft5x06 esp_timer lvgl
             nodi-core-app nodi-core-board nodi-core-power
    PRIV_REQUIRES esp_driver_gpio esp_driver_i2c esp_driver_ledc esp_driver_spi
                  mbedtls
)

# Only LVGL calls the allocator, and it links after us.
target_link_libraries(${COMPONENT_LIB} INTERFACE "-u lv_mem_init")
