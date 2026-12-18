#include QMK_KEYBOARD_H
#include "keymap_german.h"

enum layer_number {
  _COLEMAK = 0,
  _LOWER,
  _RAISE,
  _ADJUST,
};


const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

 [_COLEMAK] = LAYOUT(
/* COLEMAK
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * |  ^   |   1  |   2  |   3  |   4  |   5  |                    |   6  |   7  |   8  |   9  |   0  |  ´   |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Esc  |   Q  |   W  |   F  |   P  |   G  |                    |   J  |   L  |   U  |   Z  |   <  |  +   |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * | Tab  |   A  |   R  |   S  |   T  |   D  |-------.    ,-------|   H  |   N  |   E  |   I  |   O  |  #   |
 * |------+------+------+------+------+------| Alt   |    |       |------+------+------+------+------+------|
 * |LShift|   Y  |   X  |   C  |   V  |   B  |-------|    |-------|   K  |   M  |   ,  |   .  |   -  |RShift|
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *                   |      |Super |LOWER | /Enter  /       \Space \  |RAISE |      |      |
 *                   |      |      |      |/       /         \      \ |      |      |      |
 *                   `----------------------------'           '------''--------------------'
 */

  DE_CIRC,  KC_1,   KC_2,    KC_3,    KC_4,    KC_5,                     KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    DE_ACUT,
  KC_ESC,   KC_Q,   KC_W,    KC_F,    KC_P,    KC_G,                     KC_J,    KC_L,    KC_U,    DE_Z,    DE_LABK, DE_PLUS,
  KC_TAB,   KC_A,   KC_R,    KC_S,    KC_T,    KC_D,                     KC_H,    KC_N,    KC_E,    KC_I,    KC_O,    DE_HASH,
  KC_LSFT,  DE_Y,   KC_X,    KC_C,    KC_V,    KC_B,  KC_LALT,  KC_SPC,  KC_K,    KC_M,    KC_COMM, KC_DOT,  DE_MINS, KC_RSFT,
                 KC_LALT, KC_LGUI, MO(_LOWER), CTL_T(KC_ENT),          KC_SPC, MO(_RAISE), _______, KC_RGUI
),
/* LOWER
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * | F12  | F1   | F2   | F3   | F4   | F5   |                    | F6   | F7   | F8   | F9   | F10  | F11  |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |      |      |      |      |      |      |                    | Down | Right| ?    | 7    | 8    | 9    |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |      |      |      |      |      |      | -------.    ,-------| Left| @    | €    | 4    | 5    | 6    |
 * |------+------+------+------+------+------|  F12   |    |  Bsp  |-----+------+------+------+------+------|
 * |      |      |      |      |       |      |-------|    |-------| Up  |      |      | 1    | 2    | 3    |
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *                   |      |      |      | /Delete /       \Bsp   \  |      |      | 0 |
 *                   |      |      |      |/       /         \      \ |      |      |      |
 *                   `----------------------------'           '------''--------------------'
 */
[_LOWER] = LAYOUT(
  KC_F12,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,                           KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,
  _______, _______, _______, _______, _______, _______,                         KC_DOWN, KC_RGHT, DE_QUES, KC_P7,   KC_P8,   KC_P9,
  _______, _______, _______, _______, _______, _______,                         KC_LEFT, DE_AT,   DE_EURO, KC_P4,   KC_P5,   KC_P6,
  _______, _______, _______, _______, _______, _______, CTL_T(KC_F12), KC_BSPC, KC_UP, _______, _______, KC_P1, KC_P2, KC_P3,
                             _______, _______, _______, KC_DEL,        KC_BSPC, _______, _______, KC_P0

),
/* RAISE
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * |      |      |      |      |      |      |                    |      |      |      |      |      |      |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |      |      |      |      | {    | }    |                    |      |      | ü    |      |      |      |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |NumLck| ä    |      | ß    | (    | )    |-------.    ,-------|      | ~    | \    | |    | ö    |      |
 * |------+------+------+------+------+------|Delete |    |Backsp |------+------+------+------+------+------|
 * |CpLock|      |      |      | [    | ]    |-------|    |-------|      |      |      |      |      |      |
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *                   |      |      |      | /Delete /       \Backsp\  |      |      |      |
 *                   |      |      |      |/       /         \      \ |      |      |      |
 *                   `----------------------------'           '------''--------------------'
 */

[_RAISE] = LAYOUT(
   _______, _______, _______, _______, _______, _______,                            _______, _______, _______, _______, _______, _______,
   _______, _______, _______, _______, DE_LCBR, DE_RCBR,                            _______, _______, DE_UDIA,   _______, _______, _______,
   KC_NUM,  DE_ADIA,   _______, DE_SS, DE_LPRN, DE_RPRN,                            _______, DE_TILD, DE_BSLS, DE_PIPE, DE_ODIA,   _______,
   KC_LCAP, _______, _______, _______, DE_LBRC, DE_RBRC, KC_DEL,           _______, _______, _______, _______, _______, _______, _______,
                              _______, _______, _______, KC_DEL,           KC_BSPC, _______, _______, _______
),
/* ADJUST
 * ,-----------------------------------------.                    ,-----------------------------------------.
 * |      |      |      |      |      |      |                    |      |      |      |      |      |      |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |Reset |RGB Tg|RGB Md|      |      |      |                    |      |      |      |      |      |      |
 * |------+------+------+------+------+------|                    |------+------+------+------+------+------|
 * |IncHue|Sat + |Value+| Play |PrvTr |NxtTrk|-------.    ,-------| PgUp |Mse Up| Home |      |      |      |
 * |------+------+------+------+------+------|       |    |       |------+------+------+------+------+------|
 * |DecHue|Sat - |Value-|Mplay |VolDwn|VolUp |-------|    |-------|PgDown|M Down| End  |      |      |      |
 * `-----------------------------------------/       /     \      \-----------------------------------------'
 *                   |      |      |      | / Sleep /       \ Lock \  |      |      |      |
 *                   |      |      |      |/       /         \      \ |      |      |      |
 *                   `----------------------------'           '------''--------------------'
 */
  [_ADJUST] = LAYOUT(
  _______, _______, _______, _______, _______, _______,                            _______, _______, _______, _______, _______, _______,
  QK_BOOT, UG_TOGG, UG_NEXT, _______, _______, _______,                            _______, _______, _______, _______, _______, _______,
  UG_HUEU, UG_SATU, UG_VALU, KC_MPLY, KC_MPRV, KC_MNXT,                            KC_PGUP, MS_WHLU, KC_HOME, _______, _______, _______,
  UG_HUED, UG_SATD, UG_VALD, KC_MSEL, KC_VOLD, KC_VOLU, _______,          _______, KC_PGDN, MS_WHLD, KC_END,  _______, _______, _______,
                             _______, _______, _______, KC_SLEP,       LGUI(KC_L), _______, _______, _______
  )
};

layer_state_t layer_state_set_user(layer_state_t state) {
  return update_tri_layer_state(state, _LOWER, _RAISE, _ADJUST);
}

//SSD1306 OLED update loop, make sure to enable OLED_ENABLE=yes in rules.mk
// #ifdef OLED_ENABLE

// oled_rotation_t oled_init_user(oled_rotation_t rotation) {
//   if (!is_keyboard_master())
//     return OLED_ROTATION_180;  // flips the display 180 degrees if offhand
//   return rotation;
// }

// When you add source files to SRC in rules.mk, you can use functions.
const char *read_layer_state(void);
// const char *read_logo(void);
// void set_keylog(uint16_t keycode, keyrecord_t *record);
// const char *read_keylog(void);
// const char *read_keylogs(void);

// const char *read_mode_icon(bool swap);
// const char *read_host_led_state(void);
// void set_timelog(void);
// const char *read_timelog(void);

// bool oled_task_user(void) {
//   if (is_keyboard_master()) {
//     // If you want to change the display of OLED, you need to change here
//     oled_write_ln(read_layer_state(), false);
//     oled_write_ln(read_keylog(), false);
//     oled_write_ln(read_keylogs(), false);
//     //oled_write_ln(read_mode_icon(keymap_config.swap_lalt_lgui), false);
//     //oled_write_ln(read_host_led_state(), false);
//     //oled_write_ln(read_timelog(), false);
//   } else {
//     oled_write(read_logo(), false);
//   }
//     return false;
// }
// #endif // OLED_ENABLE

// bool process_record_user(uint16_t keycode, keyrecord_t *record) {
//   if (record->event.pressed) {
// #ifdef OLED_ENABLE
//     set_keylog(keycode, record);
// #endif
//     // set_timelog();
//   }
// return true;
// }
