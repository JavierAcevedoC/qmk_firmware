#include QMK_KEYBOARD_H

enum sofle_layers { _WIN10, _NUMP, _SYMB, _TUNE, _MOUSE };

enum custom_keycodes { SYMB = SAFE_RANGE, NUMP, OS };

enum td_keycodes { ESCAPE, COMMAND, ALT, ESC_SYM };

qk_tap_dance_action_t tap_dance_actions[] = {[ESCAPE] = ACTION_TAP_DANCE_DOUBLE(KC_ESC, KC_DEL), [ALT] = ACTION_TAP_DANCE_DOUBLE(KC_ALGR, KC_LALT), [ESC_SYM] = ACTION_TAP_DANCE_DOUBLE(KC_GRV, KC_TILDE)};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
     * _WIN10
     * ,--------------------------------------------.                    ,-----------------------------------------.
     * | ESC DEL |   1  |   2  |   3  |   4  |   5  |                    |   6  |   7  |   8  |   9  |   0  | Bspc |
     * |---------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * |CTRL TAB |   '  |   ,  |   .  |   P  |   Y  |                    |   F  |   G  |   C  |   R  |   L  |  ?   |
     * |---------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * |LCTRL    |   A  |   O  |   E  |   U  |   I  |-------.    ,-------|   D  |   H  |   T  |   N  |   S  |  -   |
     * |---------+------+------+------+------+------|  MUTE |    |       |------+------+------+------+------+------|
     * |SFT BLOCK|   ;  |   Q  |   J  |   K  |   X  |-------|    |-------|   B  |   M  |   W  |   V  |   Z  | ESC  |
     * `--------------------------------------------/      /     \      \-----------------------------------------'
     *              |   [  | LGUI | CMD  |SYMB  | /SPACE  /       \ ENTER\  |NUMP  |ALTGR | RALT |   ]  |
     *              |      |      |CAPS  |      |/       /         \      \ |ENTER |ALT   |      |      |
     *              `-----------------------------------'           '------''---------------------------'
     */

    [_WIN10] = LAYOUT(KC_TAB, KC_1, KC_2, KC_3, KC_4, KC_5, KC_6, KC_7, KC_8, KC_9, KC_0, KC_BSPC, LSFT_T(KC_TAB), KC_QUOTE, KC_COMM, KC_DOT, KC_P, KC_Y, KC_F, KC_G, KC_C, KC_R, KC_L, KC_BSLS, KC_LCTRL, KC_A, KC_O, KC_E, KC_U, KC_I, KC_D, KC_H, KC_T, KC_N, KC_S, KC_QUOTE, LCTL_T(KC_CAPS), KC_SCLN, KC_Q, KC_J, KC_K, KC_X, KC_MUTE, XXXXXXX, KC_B, KC_M, KC_W, KC_V, KC_Z, KC_GESC, KC_LBRC, KC_LGUI, KC_LCMD, SYMB, KC_SPC, KC_ENT, LT(_NUMP, KC_ENT), TD(ALT), KC_RALT, KC_RBRC),
    /* _NUMP
     * ,-----------------------------------------.                     ,-----------------------------------------.
     * |  F1  |  F2  |  F3  |  F4  |  F5  |  F6  |                     |  F7  |  F8  |  F9  |  F10 | F11  | F12 |
     * |------+------+------+------+------+------|                     |------+------+------+------+------+------|
     * |   -  |   +  |  7   |   8  |  9   |  ,   |                     |  >   | HOME |  UP  |  END |      |BCKSPC|
     * |------+------+------+------+------+------|                     |------+------+------+------+------+------|
     * |  /   |   *  |  4   |   5  |  6   |  .   |-------.     ,-------|  <   |      |  =   |   /  |   _  |  |   |
     * |------+------+------+------+------+------|  MUTE |     |       |------+------+------+------+------+------|
     * |  ^   |   =  |  1   |   2  |  3   |  0   |-------|     |-------|  {   |  }   |  )   |   +  |   -  |      |
     * `-----------------------------------------/       /      \      \-----------------------------------------'
     *            |   [  | LGUI | CMD  |SYMB  | /SPACE  /        \SPACE \  |NUMP  | ALTGR| RALT |   ]  |
     *            |      |      | CAPS |ENTER |/       /          \      \ |ENTER | ALT  |      |      |
     *            `-----------------------------------'            '------''---------------------------'
     */
    [_NUMP] = LAYOUT(KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, KC_F6, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11, KC_F12, KC_MINUS, KC_PPLS, KC_7, KC_8, KC_9, KC_COMM, KC_RABK, KC_HOME, KC_END, XXXXXXX, XXXXXXX, KC_BSPC, KC_SLASH, KC_ASTR, KC_4, KC_5, KC_6, KC_DOT, KC_LABK, XXXXXXX, KC_EQUAL, KC_SLASH, KC_UNDERSCORE, KC_PIPE, KC_CIRC, KC_EQUAL, KC_1, KC_2, KC_3, KC_0, _______, _______, KC_LCBR, KC_RCBR, LSFT(KC_0), KC_PLUS, KC_MINUS, XXXXXXX, _______, _______, LGUI_T(KC_CAPS), LT(_SYMB, KC_ENT), _______, _______, _______, _______, _______, KC_RCBR),
    /* _SYMB
     * ,----------------------------------------.                      ,-----------------------------------------.
     * |  `   |   1  |   2  |   3  |   4  |   5  |                     |   6  |   7  |   8  |   9  |   0  |  `   |
     * |------+------+------+------+------+------|                     |------+------+------+------+------+------|
     * |  ` ~ |  !   |  @   |  #   |  $   |   %  |                     |  &   |   *  | UP   | END  |PGUP  |BKSPCK|
     * |------+------+------+------+------+------|                     |------+------+------+------+------+------|
     * |      |  {   |  }   |  [   |  ]   |   ?  |-------.     ,-------|  |   | LEFT | DOWN |RIGHT |PGDOWN|      |
     * |------+------+------+------+------+------|  MUTE |     |       |------+------+------+------+------+------|
     * |      |  (   |  )   |  /   |  \   |PCREEN|-------|     |-------| =    |   �  |      |  �   |  ~   |      |
     * `-----------------------------------------/       /      \      \-----------------------------------------'
     *            |   [  | LGUI | CMD  |SYMB  | /SPACE  /        \SPACE \  |NUMP  | ALTGR| RALT |   ]  |
     *            |      |      | CAPS |ENTER |/       /          \      \ |ENTER | ALT  |      |      |
     *            `-----------------------------------'            '------''---------------------------'
     */
    [_SYMB] = LAYOUT(_______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______, TD(ESC_SYM), KC_EXLM, KC_AT, KC_HASH, KC_DOLLAR, KC_PERC, KC_AMPR, KC_ASTR, KC_END, KC_PGUP, KC_PGDN, KC_DEL, XXXXXXX, KC_LCBR, KC_RCBR, KC_LBRC, KC_RBRC, KC_QUES, LSFT(KC_BSLS), KC_LEFT, KC_DOWN, KC_UP, KC_RIGHT, XXXXXXX, XXXXXXX, LSFT(KC_9), LSFT(KC_0), KC_SLASH, KC_BSLS, KC_PSCR, _______, XXXXXXX, KC_EQUAL, ALGR(KC_QUOTE), XXXXXXX, ALGR(KC_BSLS), KC_TILDE, XXXXXXX, KC_LCBR, _______, LGUI_T(KC_CAPS), _______, _______, _______, _______, _______, _______, _______),
    /* _TUNE
     * ,-----------------------------------------.                    ,-----------------------------------------.
     * |      |      |QWERTY|COLEMAK|MACWIN|     |                    |      |      |      |      |      |      |
     * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * | RESET|      |      |      |      |      |                    |      |      |      |      |      |      |
     * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * | TOG  |  HUI |  SAI |  VAI |  SPI |  MOD |-------.    ,-------|      | MUTE | VOLD | VOLU | OS   |      |
     * |------+------+------+------+------+------|  MUTE |    |       |------+------+------+------+------+------|
     * |      |  HUD |  SAD |  VAD |  SPD |      |-------|    |-------|      |      |      |      |      |      |
     * `-----------------------------------------/       /     \      \-----------------------------------------'
     *            |   [  | LGUI | CMD  |SYMB  | /SPACE  /       \SPACE \  |NUMP  | ALTGR| RALT |   ]  |
     *            |      |      | CAPS |ENTER |/       /         \      \ |ENTER | ALT  |      |      |
     *            `-----------------------------------'           '------''---------------------------'
     */
    [_TUNE] = LAYOUT(XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, RESET, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, RGB_TOG, RGB_HUI, RGB_SAI, RGB_VAI, RGB_SPI, RGB_M_G, XXXXXXX, KC_MUTE, KC_VOLD, KC_VOLU, OS, XXXXXXX, XXXXXXX, RGB_HUD, RGB_SAD, RGB_VAD, RGB_SPD, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_MEDIA_PLAY_PAUSE, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, _______, _______, LGUI_T(KC_CAPS), _______, _______, _______, _______, _______, _______, _______),
    /* _MOUSE
     * ,-----------------------------------------.                    ,-----------------------------------------.
     * |      |      |      |      |      |      |                    |      |      |      |      |      |      |
     * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * |      |      |      |      |      |      |                    |      |      |      |      |      |      |
     * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
     * |      |      |      |      |      |      |-------.    ,-------|MS_BT1|MS_BT2|      |      |      |      |
     * |------+------+------+------+------+------|       |    |       |------+------+------+------+------+------|
     * |      |      |      |      |      |      |-------|    |-------|      |      |      |      |      |      |
     * `-----------------------------------------/       /     \      \-----------------------------------------'
     *            |   [  | LGUI | CMD  |SYMB  | /SPACE  /       \SPACE \  |NUMP  | ALTGR| RALT |   ]  |
     *            |      |      | CAPS |ENTER |/       /         \      \ |ENTER | ALT  |      |      |
     *            `-----------------------------------'           '------''---------------------------'
     */
    [_MOUSE] = LAYOUT(XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_MS_BTN1, KC_MS_BTN2, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, _______, _______, _______, _______, _______, _______, _______, _______, _______, _______)};

uint8_t mod_state;

#ifdef OLED_ENABLE

static void render_logo(void) {
    static const char PROGMEM qmk_logo[] = {0x80, 0x81, 0x82, 0x83, 0x84, 0x85, 0x86, 0x87, 0x88, 0x89, 0x8A, 0x8B, 0x8C, 0x8D, 0x8E, 0x8F, 0x90, 0x91, 0x92, 0x93, 0x94, 0xA0, 0xA1, 0xA2, 0xA3, 0xA4, 0xA5, 0xA6, 0xA7, 0xA8, 0xA9, 0xAA, 0xAB, 0xAC, 0xAD, 0xAE, 0xAF, 0xB0, 0xB1, 0xB2, 0xB3, 0xB4, 0xC0, 0xC1, 0xC2, 0xC3, 0xC4, 0xC5, 0xC6, 0xC7, 0xC8, 0xC9, 0xCA, 0xCB, 0xCC, 0xCD, 0xCE, 0xCF, 0xD0, 0xD1, 0xD2, 0xD3, 0xD4, 0x00};

    oled_write_P(qmk_logo, false);
}

static void print_status_narrow(void) {
    // Print current mode
    oled_write_P(PSTR("\n\n"), false);
    oled_write_ln_P(PSTR("MODE"), false);
    oled_write_ln_P(PSTR(""), false);
    oled_write_ln_P(PSTR("Xavi"), true);

    oled_write_P(PSTR("\n\n"), false);
    // Print current layer
    oled_write_ln_P(PSTR("LAYER"), false);
    switch (get_highest_layer(layer_state)) {
        case _WIN10:
            oled_write_P(PSTR("BASE\n"), false);
            break;
        case _NUMP:
            oled_write_P(PSTR("NUMP\n"), false);
            break;
        case _SYMB:
            oled_write_P(PSTR("SYMB\n"), false);
            break;
        case _TUNE:
            oled_write_P(PSTR("TUNE\n"), false);
            break;
        case _MOUSE:
            oled_write_P(PSTR("MOUSE\n"), false);
            break;
        default:
            oled_write_ln_P(PSTR("Undef\n"), false);
    }
    oled_write_P(PSTR("\n\n"), false);
    led_t led_usb_state = host_keyboard_led_state();
    oled_write_ln_P(PSTR("CPSLK"), led_usb_state.caps_lock);
}

oled_rotation_t oled_init_user(oled_rotation_t rotation) {
    if (is_keyboard_master()) {
        return OLED_ROTATION_270;
    }
    return rotation;
}

bool oled_task_user(void) {
    if (is_keyboard_master()) {
        print_status_narrow();
    } else {
        render_logo();
    }

    return false;
}

#endif

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    // Guarda los modificadores reales para la logica de simbolos de abajo.
    mod_state = get_mods();

    switch (keycode) {
        case SYMB:
            if (record->event.pressed) {
                layer_on(_SYMB);
                update_tri_layer(_SYMB, _NUMP, _TUNE);
            } else {
                layer_off(_SYMB);
                update_tri_layer(_SYMB, _NUMP, _TUNE);
            }
            return false;

        case LT(_SYMB, KC_ENT):
            if (record->tap.count && record->event.pressed) {
                tap_code16(KC_ENT);
            } else if (record->event.pressed) {
                layer_on(_SYMB);
                update_tri_layer(_SYMB, _NUMP, _TUNE);
            } else {
                layer_off(_SYMB);
                update_tri_layer(_SYMB, _NUMP, _TUNE);
            }
            return false;

        case LT(_NUMP, KC_ENT):
            if (record->tap.count && record->event.pressed) {
                tap_code16(KC_ENT);
            } else if (record->event.pressed) {
                layer_on(_NUMP);
                update_tri_layer(_SYMB, _NUMP, _TUNE);
            } else {
                layer_off(_NUMP);
                update_tri_layer(_SYMB, _NUMP, _TUNE);
            }
            return false;

        case LGUI_T(KC_CAPS):
            if (record->tap.count && record->event.pressed) {
                tap_code16(KC_CAPS);
            } else if (record->event.pressed) {
                register_code16(KC_LCMD);
            } else {
                unregister_code16(KC_LCMD);
            }
            return false;

        case KC_MINUS:
            if (record->event.pressed) {
                if (mod_state & MOD_MASK_SHIFT) {
                    del_mods(MOD_MASK_SHIFT);
                    tap_code16(LSFT(KC_MINUS)); // _
                    set_mods(mod_state);
                } else if (mod_state & MOD_MASK_ALT) {
                    del_mods(MOD_MASK_ALT);
                    tap_code16(KC_SLASH); // /
                    set_mods(mod_state);
                } else {
                    tap_code16(KC_MINUS);
                }
            }
            return false;

        case KC_PLUS:
            if (record->event.pressed) {
                if (mod_state & MOD_MASK_SHIFT) {
                    del_mods(MOD_MASK_SHIFT);
                    tap_code16(KC_ASTR); // *
                    set_mods(mod_state);
                } else if (mod_state & MOD_MASK_ALT) {
                    del_mods(MOD_MASK_ALT);
                    tap_code16(KC_EQUAL); // =
                    set_mods(mod_state);
                } else {
                    tap_code16(KC_PLUS);
                }
            }
            return false;

        case KC_QUOTE:
            if (record->event.pressed) {
                if (mod_state & MOD_MASK_SHIFT) {
                    del_mods(MOD_MASK_SHIFT);
                    tap_code16(KC_DQUO); // "
                    tap_code16(KC_SPC);
                    set_mods(mod_state);
                } else {
                    tap_code16(KC_QUOTE);
                    tap_code16(KC_SPC);
                }
            }
            return false;

        case KC_CIRC:
            if (record->event.pressed) {
                tap_code16(KC_CIRC);
                tap_code16(KC_SPC);
            }
            return false;

        case KC_GRV:
            if (record->event.pressed) {
                tap_code16(KC_GRV);
                tap_code16(KC_SPC);
            }
            return false;

        case KC_TILDE:
            if (record->event.pressed) {
                tap_code16(KC_TILDE);
                tap_code16(KC_SPC);
            }
            return false;

        case OS:
            if (record->event.pressed) {
                // Antes solo encendia _WIN10; en _TUNE no tenia efecto.
                layer_move(_WIN10);
            }
            return false;
    }
    return true;
}

#ifdef ENCODER_ENABLE

bool encoder_update_user(uint8_t index, bool clockwise) {
    switch (get_highest_layer(layer_state)) {
        case _WIN10:
            if (index == 0) {
                // Encoder izquierdo: volumen
                tap_code(clockwise ? KC_VOLD : KC_VOLU);
            } else {
                // Encoder derecho: scroll
                tap_code(clockwise ? KC_MS_WH_DOWN : KC_MS_WH_UP);
            }
            break;

        case _NUMP:
            if (index == 0) {
                // Encoder izquierdo: pista anterior/siguiente
                tap_code(clockwise ? KC_MPRV : KC_MNXT);
            } else {
                // Encoder derecho: pagina arriba/abajo
                tap_code(clockwise ? KC_PGDN : KC_PGUP);
            }
            break;
    }
    return true;
}

#endif

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case LGUI_T(KC_CAPS):
        case LT(_SYMB, KC_ENT):
        case LT(_NUMP, KC_ENT):
            return 125;

        default:
            return TAPPING_TERM;
    }
}

// Suavizado opcional del trackball. Descomenta la linea para activarlo:
// cambia la sensacion del cursor (respuesta mas progresiva, menos "seca").
// #define TRACKBALL_SMOOTHING

#ifdef TRACKBALL_SMOOTHING
static report_mouse_t last_mouse_report = {0};

static int8_t smooth_axis(int8_t previous, int8_t current) {
    // Interpolacion lineal: ~10% del recorrido restante por muestra.
    return previous + (((int16_t)(current - previous) * 26) / 255);
}

report_mouse_t pointing_device_task_user(report_mouse_t mouse_report) {
    // Sin movimiento, reinicia el estado para no generar deriva.
    if (mouse_report.x == 0 && mouse_report.y == 0) {
        last_mouse_report.x = 0;
        last_mouse_report.y = 0;
        return mouse_report;
    }

    report_mouse_t smoothed = mouse_report;
    smoothed.x              = smooth_axis(last_mouse_report.x, mouse_report.x);
    smoothed.y              = smooth_axis(last_mouse_report.y, mouse_report.y);
    last_mouse_report.x     = smoothed.x;
    last_mouse_report.y     = smoothed.y;
    return smoothed;
}
#endif

void keyboard_post_init_user(void) {
    pimoroni_trackball_set_rgbw(128, 0, 255, 0.5);
}
