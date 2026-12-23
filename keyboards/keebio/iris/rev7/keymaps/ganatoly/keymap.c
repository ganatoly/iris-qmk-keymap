// Copyright 2023 ganatoly
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

// Layers
enum layers {
    _QWERTY = 0,
    _GAME,
    _LOWER,
    _RAISE,
    _ADJUST,
    _GAME_PZ,
    _GAME_HS,
    _GAME_MD,
};

// Home row mod keys: GACS (Linux) / CAGS (macOS via CG_SWAP)
// QWERTY layer
#define HRM_LG LGUI_T(KC_A)
#define HRM_LA LALT_T(KC_S)
#define HRM_LC LCTL_T(KC_D)
#define HRM_LS LSFT_T(KC_F)

#define HRM_RS RSFT_T(KC_J)
#define HRM_RC RCTL_T(KC_K)
#define HRM_RA LALT_T(KC_L)
#define HRM_RG RGUI_T(KC_SCLN)

// Symbols layer (_LOWER)
#define HRM2_RS RSFT_T(KC_MINS)
#define HRM2_RC RCTL_T(KC_EQL)
#define HRM2_RA LALT_T(KC_QUOT)
// Mod-Tap only accepts 8-bit basic keycodes; KC_INT1 is a unique placeholder
// intercepted in process_record_user to send KC_COLN (:) on tap without
// colliding with HRM_RG (RGUI_T(KC_SCLN)).
#define HRM2_RG RGUI_T(KC_INT1)

// Keymap
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

  [_QWERTY] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                               KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_BSPC,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                               KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_DEL,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_LCTL, HRM_LG,  HRM_LA,  HRM_LC,  HRM_LS,  KC_G,                               KC_H,    HRM_RS,  HRM_RC,  HRM_RA,  HRM_RG,  KC_QUOT,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_WBAK,          KC_WFWD, KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    KC_LGUI, MO(_LOWER), KC_SPC,                 KC_ENT,  MO(_RAISE), KC_LALT
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  ),

  [_GAME] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                               KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_BSPC,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                               KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_DEL,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_LCTL, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                               KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_GRV,           KC_ESC,  KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    KC_LALT, MO(_LOWER), KC_SPC,                 KC_ENT,  MO(_RAISE), TO(_QWERTY)
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  ),

  [_LOWER] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     KC_F12,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,                              KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_CAPS, KC_PGUP, KC_HOME, KC_UP,   KC_END,  KC_DLR,                             KC_AT,   KC_EXLM, KC_AMPR, KC_PERC, KC_CIRC, _______,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_TILD, KC_PGDN, KC_LEFT, KC_DOWN, KC_RGHT, KC_PPLS,                            KC_GRV,  HRM2_RS, HRM2_RC, HRM2_RA, HRM2_RG, KC_PIPE,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     KC_PSCR, KC_INS,  KC_LT,   KC_LCBR, KC_LPRN, KC_LBRC, KC_PAST,          KC_HASH, KC_RBRC, KC_RPRN, KC_RCBR, KC_GT,   KC_BSLS, _______,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                            _______, _______, OSM(MOD_LCTL|MOD_LALT), OSM(MOD_LCTL|MOD_LSFT),  MO(_ADJUST),  OSM(MOD_LSFT)
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  ),

  [_RAISE] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     KC_F13,  KC_F14,  KC_F15,  KC_F16,  KC_F17,  KC_F18,                             KC_F19,  KC_F20,  KC_F21,  KC_F22,  KC_F23,  KC_F24,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     RM_TOGG, KC_EXLM, KC_AT,   KC_HASH, KC_DLR,  KC_PERC,                            KC_PGUP, MS_BTN1, MS_UP,   MS_BTN2, MS_WHLU, MS_BTN3,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     RM_NEXT, KC_LGUI, KC_LALT, KC_LCTL, KC_LSFT, KC_UNDS,                            KC_PGDN, MS_LEFT, MS_DOWN, MS_RGHT, MS_WHLD, KC_BSLS,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_MINS, MS_BTN1,          MS_BTN2, KC_PLUS, KC_NO,   KC_NO,   KC_NO,   KC_NO,   _______,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    _______, MO(_ADJUST),  _______,              _______, _______, _______
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  ),

  [_ADJUST] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     EE_CLR,  QK_BOOT, QK_MAKE, _______, _______, _______,                            CG_SWAP, CG_NORM, _______, _______, _______, QK_RBT,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     RM_NEXT, RM_HUEU, RM_SATU, RM_VALU, RM_SPDU, KC_NO,                              KC_NO,   MS_ACL0, MS_ACL1, MS_ACL2, KC_VOLU, KC_BRIU,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     RM_PREV, RM_HUED, RM_SATD, RM_VALD, RM_SPDD, KC_NO,                              KC_NO,   MS_BTN4, MS_BTN3, MS_BTN5, KC_VOLD, KC_BRID,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     RM_TOGG, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_LSFT,          _______, TG(_GAME_PZ),TG(_GAME_HS),TG(_GAME_MD),TG(_GAME),KC_MUTE,KC_NO,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    _______, _______, KC_LCTL,                   _______, _______, _______
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  ),

  [_GAME_PZ] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     KC_ESC,  KC_F,    KC_2,    KC_1,    KC_3,    KC_4,                               MS_WHLL, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_BSPC,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_TAB,  KC_Q,    KC_R,    KC_W,    KC_H,    KC_M,                               MS_WHLR, KC_NO,   KC_NO,   KC_NO,   KC_NO,   TG(_GAME_PZ),
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_LCTL, KC_Z,    KC_A,    KC_S,    KC_D,    KC_X,                               KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   TO(_QWERTY),
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     KC_LSFT, KC_N,    KC_V,    KC_C,    KC_RBRC, KC_L,    KC_LALT,          KC_ESC,  KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    KC_LSFT, KC_E,    KC_SPC,                    KC_ENT,  KC_NO,   KC_NO
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  ),

  [_GAME_HS] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     KC_A,    KC_B,    KC_C,    KC_D,    KC_E,    KC_F,                               KC_F8,   KC_F10,  KC_F12,  KC_NO,   KC_GRV,  KC_BSPC,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_G,    KC_H,    KC_I,    KC_J,    KC_K,    KC_L,                               KC_F9,   KC_F11,  KC_NO,   KC_NO,   KC_TAB,  TG(_GAME_HS),
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_M,    KC_N,    KC_O,    KC_P,    KC_Q,    KC_R,                               KC_7,    KC_8,    KC_9,    KC_NO,   KC_LSFT, TO(_QWERTY),
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     KC_S,    KC_T,    KC_U,    KC_V,    KC_W,    KC_X,    KC_0,             KC_ESC,  KC_3,    KC_4,    KC_5,    KC_6,    KC_LCTL, KC_LALT,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    KC_Y,    KC_Z,    KC_1,                      KC_ENT,  KC_NO,   KC_2
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  ),

  [_GAME_MD] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     KC_V,    KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                               MS_WHLL, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_BSPC,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_M,    KC_Z,    KC_T,    KC_W,    KC_G,    KC_COMM,                            MS_WHLR, KC_NO,   KC_NO,   KC_NO,   KC_NO,   TG(_GAME_MD),
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_LSFT, KC_X,    KC_A,    KC_S,    KC_D,    KC_DOT,                             KC_LBRC, KC_NO,   KC_NO,   KC_NO,   KC_NO,   TO(_QWERTY),
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     KC_LCTL, KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_F,             KC_ESC,  KC_RBRC, KC_F5,   KC_F6,   KC_NO,   KC_NO,   KC_NO,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    KC_B,    KC_R,    KC_SPC,                    KC_ENT,  KC_NO,   KC_F1
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  )
};

uint16_t get_quick_tap_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case HRM_LG:
        case HRM_LA:
        case HRM_LC:
        case HRM_LS:
        case HRM_RS:
        case HRM_RC:
        case HRM_RA:
        case HRM_RG:
        case HRM2_RS:
        case HRM2_RC:
        case HRM2_RA:
        case HRM2_RG:
            return QUICK_TAP_TERM - 20;
        default:
            return QUICK_TAP_TERM;
    }
}

// SOCD (Last Input Priority / Snap Tap) for _GAME_HS left/right strafing (O / Q)
static bool    hs_left_held  = false;
static bool    hs_right_held = false;
static uint8_t hs_active_key = KC_NO;

layer_state_t layer_state_set_user(layer_state_t state) {
    if (!IS_LAYER_ON_STATE(state, _GAME_HS)) {
        if (hs_active_key != KC_NO) {
            unregister_code(hs_active_key);
            hs_active_key = KC_NO;
        }
        hs_left_held  = false;
        hs_right_held = false;
    }
    return state;
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (IS_LAYER_ON(_GAME_HS)) {
        switch (keycode) {
            case KC_O:
                if (record->event.pressed) {
                    hs_left_held = true;
                    if (hs_active_key == KC_Q) {
                        unregister_code(KC_Q);
                    }
                    register_code(KC_O);
                    hs_active_key = KC_O;
                } else {
                    hs_left_held = false;
                    if (hs_active_key == KC_O) {
                        unregister_code(KC_O);
                        if (hs_right_held) {
                            register_code(KC_Q);
                            hs_active_key = KC_Q;
                        } else {
                            hs_active_key = KC_NO;
                        }
                    }
                }
                return false;
            case KC_Q:
                if (record->event.pressed) {
                    hs_right_held = true;
                    if (hs_active_key == KC_O) {
                        unregister_code(KC_O);
                    }
                    register_code(KC_Q);
                    hs_active_key = KC_Q;
                } else {
                    hs_right_held = false;
                    if (hs_active_key == KC_Q) {
                        unregister_code(KC_Q);
                        if (hs_left_held) {
                            register_code(KC_O);
                            hs_active_key = KC_O;
                        } else {
                            hs_active_key = KC_NO;
                        }
                    }
                }
                return false;
        }
    }

    switch (keycode) {
        case HRM2_RG:
            if (record->tap.count) {
                if (record->event.pressed) {
                    register_code16(KC_COLN);
                } else {
                    unregister_code16(KC_COLN);
                }
                return false;
            }
            break;
    }
    return true;
}
