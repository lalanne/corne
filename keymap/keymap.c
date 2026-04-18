// Corne (crkbd) keymap mirroring MacBook Air English keyboard
// Base: QWERTY with Mac modifiers (Ctrl/Opt/Cmd on left thumb)
// Lower (hold right-inner thumb): numbers + missing punctuation + navigation
// Raise (hold right-outer thumb): F1-F12 + Mac media/function keys
// Adjust (Lower+Raise): RGB controls + QMK boot
//
// RGB effects per layer: BASE=breathing white, LOWER=ripple blue,
//                        RAISE=ripple green, ADJUST=rainbow
// Left OLED: layer name — Right OLED: active modifiers + WPM

#include QMK_KEYBOARD_H

enum layer_names {
    _BASE,
    _LOWER,
    _RAISE,
    _ADJUST,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    // ┌────────┬────────┬────────┬────────┬────────┬────────┐                 ┌────────┬────────┬────────┬────────┬────────┬────────┐
    // │  Tab   │   Q    │   W    │   E    │   R    │   T    │                 │   Y    │   U    │   I    │   O    │   P    │  Bspc  │
    // ├────────┼────────┼────────┼────────┼────────┼────────┤                 ├────────┼────────┼────────┼────────┼────────┼────────┤
    // │  Esc   │   A    │   S    │   D    │   F    │   G    │                 │   H    │   J    │   K    │   L    │   ;    │   '    │
    // ├────────┼────────┼────────┼────────┼────────┼────────┤                 ├────────┼────────┼────────┼────────┼────────┼────────┤
    // │ Shift  │   Z    │   X    │   C    │   V    │   B    │                 │   N    │   M    │   ,    │   .    │   /    │ Enter  │
    // └────────┴────────┴────────┼────────┼────────┼────────┤                 ├────────┼────────┼────────┼────────┴────────┴────────┘
    //                            │  Ctrl  │  Alt   │  Cmd   │                 │ Space  │ Lower  │ Raise  │
    //                            └────────┴────────┴────────┘                 └────────┴────────┴────────┘
    [_BASE] = LAYOUT_split_3x6_3(
        KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,       KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_BSPC,
        KC_ESC,  KC_A,    KC_S,    KC_D,    KC_F,    KC_G,       KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,
        KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,       KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_ENT,
                                   KC_LCTL, KC_LALT, KC_LGUI,    KC_SPC,  MO(1),   MO(2)
    ),

    // ┌────────┬────────┬────────┬────────┬────────┬────────┐                 ┌────────┬────────┬────────┬────────┬────────┬────────┐
    // │  Tab   │   1    │   2    │   3    │   4    │   5    │                 │   6    │   7    │   8    │   9    │   0    │  Bspc  │
    // ├────────┼────────┼────────┼────────┼────────┼────────┤                 ├────────┼────────┼────────┼────────┼────────┼────────┤
    // │  Esc   │   `    │   -    │   =    │   [    │   ]    │                 │   ←    │   ↓    │   ↑    │   →    │   \    │  Del   │
    // ├────────┼────────┼────────┼────────┼────────┼────────┤                 ├────────┼────────┼────────┼────────┼────────┼────────┤
    // │ Shift  │        │        │        │        │        │                 │  Home  │ PgDn   │ PgUp   │  End   │        │ Enter  │
    // └────────┴────────┴────────┼────────┼────────┼────────┤                 ├────────┼────────┼────────┼────────┴────────┴────────┘
    //                            │  Ctrl  │  Alt   │  Cmd   │                 │ Space  │ (hold) │ Adjust │
    //                            └────────┴────────┴────────┘                 └────────┴────────┴────────┘
    // Note: Shift+` = ~, Shift+- = _, Shift+= = +, Shift+[ = {, Shift+] = }, Shift+\ = |
    [_LOWER] = LAYOUT_split_3x6_3(
        KC_TAB,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,       KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_BSPC,
        KC_ESC,  KC_GRV,  KC_MINS, KC_EQL,  KC_LBRC, KC_RBRC,    KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, KC_BSLS, KC_DEL,
        KC_LSFT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    KC_HOME, KC_PGDN, KC_PGUP, KC_END,  XXXXXXX, KC_ENT,
                                   KC_LCTL, KC_LALT, KC_LGUI,    KC_SPC,  _______, MO(3)
    ),

    // ┌────────┬────────┬────────┬────────┬────────┬────────┐                 ┌────────┬────────┬────────┬────────┬────────┬────────┐
    // │   F1   │   F2   │   F3   │   F4   │   F5   │   F6   │                 │   F7   │   F8   │   F9   │  F10   │  F11   │  F12   │
    // ├────────┼────────┼────────┼────────┼────────┼────────┤                 ├────────┼────────┼────────┼────────┼────────┼────────┤
    // │  Esc   │ Brit-  │ Brit+  │ MCtrl  │ Lnchpd │        │                 │        │  Prev  │  Play  │  Next  │  Mute  │  Vol-  │
    // ├────────┼────────┼────────┼────────┼────────┼────────┤                 ├────────┼────────┼────────┼────────┼────────┼────────┤
    // │ Shift  │        │        │        │        │        │                 │        │        │        │        │        │  Vol+  │
    // └────────┴────────┴────────┼────────┼────────┼────────┤                 ├────────┼────────┼────────┼────────┴────────┴────────┘
    //                            │  Ctrl  │  Alt   │  Cmd   │                 │ Space  │ Adjust │ (hold) │
    //                            └────────┴────────┴────────┘                 └────────┴────────┴────────┘
    [_RAISE] = LAYOUT_split_3x6_3(
        KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,      KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,
        KC_ESC,  KC_BRID, KC_BRIU, KC_MCTL, KC_LPAD, XXXXXXX,    XXXXXXX, KC_MPRV, KC_MPLY, KC_MNXT, KC_MUTE, KC_VOLD,
        KC_LSFT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_VOLU,
                                   KC_LCTL, KC_LALT, KC_LGUI,    KC_SPC,  MO(3),   _______
    ),

    // ┌────────┬────────┬────────┬────────┬────────┬────────┐                 ┌────────┬────────┬────────┬────────┬────────┬────────┐
    // │  Boot  │        │        │        │        │        │                 │        │        │        │        │        │        │
    // ├────────┼────────┼────────┼────────┼────────┼────────┤                 ├────────┼────────┼────────┼────────┼────────┼────────┤
    // │RGB Tog │ Hue+   │ Sat+   │ Val+   │        │        │                 │        │        │        │        │        │        │
    // ├────────┼────────┼────────┼────────┼────────┼────────┤                 ├────────┼────────┼────────┼────────┼────────┼────────┤
    // │RGB Nxt │ Hue-   │ Sat-   │ Val-   │        │        │                 │        │        │        │        │        │        │
    // └────────┴────────┴────────┼────────┼────────┼────────┤                 ├────────┼────────┼────────┼────────┴────────┴────────┘
    //                            │  Ctrl  │  Alt   │  Cmd   │                 │ Space  │ (hold) │ (hold) │
    //                            └────────┴────────┴────────┘                 └────────┴────────┴────────┘
    [_ADJUST] = LAYOUT_split_3x6_3(
        QK_BOOT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        RM_TOGG, RM_HUEU, RM_SATU, RM_VALU, XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        RM_NEXT, RM_HUED, RM_SATD, RM_VALD, XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
                                   KC_LCTL, KC_LALT, KC_LGUI,    KC_SPC,  _______, _______
    ),
};

// RGB: switch effect and color when layer changes
layer_state_t layer_state_set_user(layer_state_t state) {
    switch (get_highest_layer(state)) {
        case _LOWER:
            rgb_matrix_mode_noeeprom(RGB_MATRIX_SOLID_REACTIVE_WIDE);
            rgb_matrix_sethsv_noeeprom(HSV_BLUE);
            break;
        case _RAISE:
            rgb_matrix_mode_noeeprom(RGB_MATRIX_SOLID_REACTIVE_WIDE);
            rgb_matrix_sethsv_noeeprom(HSV_GREEN);
            break;
        case _ADJUST:
            rgb_matrix_mode_noeeprom(RGB_MATRIX_CYCLE_ALL);
            break;
        default:
            rgb_matrix_mode_noeeprom(RGB_MATRIX_BREATHING);
            rgb_matrix_sethsv_noeeprom(HSV_WHITE);
            break;
    }
    return state;
}

// OLED: left=layer name, right=modifiers+WPM
#ifdef OLED_ENABLE

oled_rotation_t oled_init_user(oled_rotation_t rotation) {
    return OLED_ROTATION_270;
}

static void render_layer(void) {
    oled_write_P(PSTR("LAYER"), false);
    oled_write_P(PSTR("-----"), false);
    switch (get_highest_layer(layer_state)) {
        case _BASE:   oled_write_P(PSTR("BASE "), false); break;
        case _LOWER:  oled_write_P(PSTR("LOWER"), false); break;
        case _RAISE:  oled_write_P(PSTR("RAISE"), false); break;
        case _ADJUST: oled_write_P(PSTR("ADJST"), false); break;
        default:      oled_write_P(PSTR("?????"), false); break;
    }
}

static void render_status(void) {
    uint8_t mods = get_mods() | get_oneshot_mods();
    oled_write_P(mods & MOD_MASK_GUI   ? PSTR("CMD  ") : PSTR("     "), false);
    oled_write_P(mods & MOD_MASK_ALT   ? PSTR("OPT  ") : PSTR("     "), false);
    oled_write_P(mods & MOD_MASK_CTRL  ? PSTR("CTL  ") : PSTR("     "), false);
    oled_write_P(mods & MOD_MASK_SHIFT ? PSTR("SFT  ") : PSTR("     "), false);
    oled_write_P(PSTR("-----"), false);
    oled_write_P(PSTR("WPM  "), false);
    oled_write(get_u8_str(get_current_wpm(), ' '), false);
}

bool oled_task_user(void) {
    if (is_keyboard_master()) {
        render_layer();
    } else {
        render_status();
    }
    return false;
}

#endif
