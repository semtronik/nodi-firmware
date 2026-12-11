#include "nodi_i18n.h"

#include "esp_log.h"

static const char *TAG = "nodi_i18n";

const char *nodi_i18n_get(const nodi_i18n_row_t *table, size_t count, int id)
{
    if (id < 0 || (size_t)id >= count) {
        return "?";
    }

    const char *text = table[id][nodi_prefs_get_lang()];
    if (text == NULL) {
        text = table[id][NODI_LANG_FR];
    }

    return text != NULL ? text : "?";
}

void nodi_i18n_check(const nodi_i18n_row_t *table, size_t count,
                     const char *name)
{
    for (size_t id = 0; id < count; id++) {
        for (int lang = 0; lang < NODI_LANG_COUNT; lang++) {
            if (table[id][lang] == NULL) {
                ESP_LOGE(TAG, "%s: text %u has no language %d", name,
                         (unsigned)id, lang);
            }
        }
    }
}
