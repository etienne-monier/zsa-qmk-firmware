rules.mk
# Set any rules.mk overrides for your specific keymap here.
# See rules at https://docs.qmk.fm/#/config_options?id=the-rulesmk-file

CONSOLE_ENABLE = yes
COMMAND_ENABLE = no
MOUSEKEY_ENABLE = no
ORYX_ENABLE = yes
RGB_MATRIX_CUSTOM_KB = yes
TAP_DANCE_ENABLE = yes
SPACE_CADET_ENABLE = no
CAPS_WORD_ENABLE = yes
COMBO_ENABLE = yes
KEY_OVERRIDE_ENABLE = no

keymap.c
// Copyright 2023 ZSA Technology Labs, Inc <@zsa>
// Copyright 2023 Christopher Courtney, aka Drashna Jael're  (@drashna) <drashna@live.com>
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H
#include "version.h"

// This include ERGO-L keymap aliases
#include "src/ergol.c"

// Custom functionalities
#include "src/wood_functions.c"
#include "src/wood_keycodes.c"
#include "src/wood_tap_dance.c"
#include "src/wood_combos.c"
#include "src/wood_rgb.c"

enum layer_names {
    _BASE,
    _NAV,
    _NAV_VM,
    _EDIT,
    _SYS,
};

#define TD_KEY  TD(DANCE_0)
#define VM  TG(_NAV_VM)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

  // The base alpha layer
  [_BASE] = LAYOUT_voyager(
    KC_ESC,  EG_1,    EG_2,    EG_3,    EG_4,    EG_5,       EG_6,    EG_7,    EG_8,    EG_9,    EG_0,    KC_DEL,
    QK_LOCK, EG_Q,    EG_C,    EG_O,    EG_P,    EG_W,       EG_J,    EG_M,    EG_D,    EG_1DK,  EG_Y,    ALGR(EG_L),
    MOD_LSFT,HM_A,    HM_S,    HM_E,    HM_N,    EG_F,       EG_L,    HM_R,    HM_T,    HM_I,    HM_U,    EG_QUOT,
    TG(VM),  EG_Z,    EG_X,    EG_MINS, EG_V,    EG_B,       EG_DOT,  EG_H,    EG_G,    EG_COMM, EG_K,    TG(_SYS),
                   LT(_NAV, KC_BSPC),  LT(_EDIT, KC_TAB),    SFT_T(KC_ENTER), ALGR_T(KC_SPACE)
  ),

  // Navigation keys
  [_NAV] = LAYOUT_voyager(
    _______, MOVE_1,  MOVE_2,  MOVE_3,  MOVE_4,  MOVE_5,     MOVE_6,  MOVE_7,  MOVE_8,  MOVE_9,  MOVE_0,  KC_HOME,
    _______, WORKS_1, WORKS_2, WORKS_3, WORKS_4, WORKS_5,    WORKS_6, WORKS_7, WORKS_8, WORKS_9, WORKS_0, KC_PGUP,
    _______, H_STACK, DEL_W,   TERM,    MENU,    SCR_OFF,    _______, KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, KC_PGDN,
    _______, V_STACK, REBOOT,  RESIZE,  DISPLAY, _______,    _______, CLOSE_T, PREV_T,  NEXT_T,  OPEN_T,  KC_END,
                                        _______, _______,    _______, _______
  ),

  // Navigation keys (VM)
  [_NAV_VM] = LAYOUT_voyager(
    _______, XMOVE_1, XMOVE_2, XMOVE_3, XMOVE_4, XMOVE_5,    XMOVE_6, XMOVE_7, XMOVE_8, XMOVE_9, XMOVE_0, XRESIZU,
    _______, XWORK_1, XWORK_2, XWORK_3, XWORK_4, XWORK_5,    XWORK_6, XWORK_7, XWORK_8, XWORK_9, XWORK_0, XRESIZL,
    _______, XH_STAC, XDEL_W,  XTERM,   XMENU,   _______,    _______, XFOCUSL, XFOCUSD, XFOCUSU, XFOCUSR, XRESIZR,
    _______, XV_STAC, XREBOOT, _______, _______, XFULLSC,    _______, XMOVEL,  XMOVED,  XMOVEU,  XMOVER,  XRESIZD,
                                        _______, _______,    _______, _______
  ),

  // Editor keys
  [_EDIT] = LAYOUT_voyager(
    _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, E_CUP,
    _______, _______, _______, _______, KC_F1,   E_PREVC,    _______, _______, _______, _______, _______, E_MLUP,
    _______, _______, E_DEL_L, _______, E_BLOCK, E_NEXTC,    _______, _______, _______, _______, _______, E_MLDOW,
    _______, _______, _______, _______, _______, _______,    E_XEDIT, _______, E_TAB_L, E_TAB_R, _______, E_CDOWN,
                                        _______, _______,    _______, _______
  ),

  // System keys
  [_SYS] = LAYOUT_voyager(
    _______, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,      KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,
    _______, _______, _______, _______, _______, _______,    _______, KC_PSCR, _______, _______, _______, KC_F12,
    _______, _______, _______, _______, _______, _______,    _______, KC_VOLD, KC_VOLU, KC_MUTE, _______, _______,
    QK_BOOT, QK_RBT,  _______, _______, _______, _______,    _______, KC_BRID, KC_BRIU, _______, _______, _______,
                                        _______, _______,    _______, _______
  ),
};

config.h
/*
  Set any config.h overrides for your specific keymap here.
  See config.h options at https://docs.qmk.fm/#/config_options?id=the-configh-file
*/
#define ORYX_CONFIGURATOR
#define USB_SUSPEND_WAKEUP_DELAY 200
#define FIRMWARE_VERSION u8"dAA/M7l"
#define RAW_USAGE_PAGE 0xFF60
#define RAW_USAGE_ID 0x61
#define LAYER_STATE_8BIT
#define COMBO_COUNT 1

#define RGB_MATRIX_STARTUP_SPD 60

#define UNICODE_KEY_MAC 	      KC_LEFT_ALT
#define UNICODE_KEY_LNX 	      LCTL(LSFT(KC_U))
#define UNICODE_KEY_WINC      	KC_RIGHT_ALT
#define UNICODE_SELECTED_MODES 	UNICODE_MODE_LINUX
#define UNICODE_CYCLE_PERSIST 	true
#define UNICODE_TYPE_DELAY 	    10

#define TAPPING_TERM            300  // How long before a key press becomes a hold


src/ergol.c

#include "keycodes.h"
// clang-format off

// ERGO-L keycode aliases
//
// See Ergo-L repository for more information
// https://github.com/Nuclear-Squid/ergol
//

// Digit row
#define EG_1    KC_1 // 1
#define EG_2    KC_2 // 2
#define EG_3    KC_3 // 3
#define EG_4    KC_4 // 4
#define EG_5    KC_5 // 5
#define EG_6    KC_6 // 6
#define EG_7    KC_7 // 7
#define EG_8    KC_8 // 8
#define EG_9    KC_9 // 9
#define EG_0    KC_0 // 0

// First row
#define EG_Q    KC_Q    // Q
#define EG_C    KC_W    // C
#define EG_O    KC_E    // O
#define EG_P    KC_R    // P
#define EG_W    KC_T    // W
#define EG_J    KC_Y    // J
#define EG_M    KC_U    // M
#define EG_D    KC_I    // D
#define EG_1DK  KC_O    // dead key
#define EG_Y    KC_P    // Y

// Second row
#define EG_A    KC_A    // A
#define EG_S    KC_S    // S
#define EG_E    KC_D    // E
#define EG_N    KC_F    // N
#define EG_F    KC_G    // F
#define EG_L    KC_H    // L
#define EG_R    KC_J    // R
#define EG_T    KC_K    // T
#define EG_I    KC_L    // I
#define EG_U    KC_SCLN // U
#define EG_QUOT KC_QUOT // ' (quote)

// Third row
#define EG_Z    KC_Z    // Z
#define EG_X    KC_X    // X
#define EG_MINS KC_C    // - (minus)
#define EG_V    KC_V    // V
#define EG_B    KC_B    // B
#define EG_DOT  KC_N    // . (dot)
#define EG_H    KC_M    // H
#define EG_G    KC_COMM // G
#define EG_COMM KC_DOT  // , (comma)
#define EG_K    KC_SLSH // K

src/wood_combos.c

const uint16_t PROGMEM combo0[] = {
  MT(MOD_RSFT, KC_QUOTE),
  MT(MOD_LSFT, KC_BSPC),
  COMBO_END
};

const uint16_t PROGMEM combo1[] = {
  EG_C,
  EG_O,
  COMBO_END
};

combo_t key_combos[] = {
    COMBO(combo0, KC_CAPS),
    COMBO(combo1, KC_ESC),
};

src/wood_functions.c
#include QMK_KEYBOARD_H


bool undead(uint16_t  character, bool pressed) {
  if (pressed) {
    tap_code16(character);
    tap_code(KC_SPC);
  }
  return false;
}

void unmod(uint16_t keycode) {
  uint8_t mod_state = get_mods();
  uint8_t osm_state = get_oneshot_mods();
  uint8_t weak_mods_state = get_weak_mods();
  /* clear_mods(); clear_oneshot_mods(); clear_macro_mods(); clear_weak_mods(); */
  unregister_mods(MOD_MASK_SHIFT);
  del_oneshot_mods(MOD_MASK_SHIFT);
  del_weak_mods(MOD_MASK_SHIFT);
  tap_code16(keycode);
  register_mods(mod_state);
  add_oneshot_mods(osm_state);
  add_weak_mods(weak_mods_state);
}

// Fix Mod-tap with non-simple keys being tapped.
bool mod_tap_fix(uint16_t tap_key, bool pressed, int count) {
  if (count && pressed) {
    tap_code16(tap_key);
    return false;
  }
  return true;
}


// Send key1 followed by key2.
bool tap_key_list(uint16_t tap_key_1, uint16_t tap_key_2, bool pressed) {
  if (pressed) {
    tap_code16(tap_key_1);
    tap_code16(tap_key_2);
    return false;
  }
  return true;
}

// Send ctrl+key1 followed by ctrl+key2
bool editor_shortkeys(uint16_t tap_key_1, uint16_t tap_key_2, bool pressed) {
  return tap_key_list(C(tap_key_1), C(tap_key_2), pressed);
}

src/wood_keycodes.c
#include QMK_KEYBOARD_H

// ---- Simple keycodes ----

// homerow mod-taps (aliases for readability + re-use in combo definitions)
#define HM_A    GUI_T(EG_A)
#define HM_S    CTL_T(EG_S)
#define HM_E    ALT_T(EG_E)
#define HM_N    SFT_T(EG_N)
#define HM_R    SFT_T(EG_R)
#define HM_T    ALT_T(EG_T)
#define HM_I    CTL_T(EG_I)
#define HM_U    GUI_T(EG_U)

// Tab navigation
#define PREV_T  C(S(KC_TAB))
#define NEXT_T  C(KC_TAB)
#define CLOSE_T C(EG_W)
#define OPEN_T  C(EG_T)

// I3 Workspace navigation
#define WORKS_1 G(KC_1)
#define WORKS_2 G(KC_2)
#define WORKS_3 G(KC_3)
#define WORKS_4 G(KC_4)
#define WORKS_5 G(KC_5)
#define WORKS_6 G(KC_6)
#define WORKS_7 G(KC_7)
#define WORKS_8 G(KC_8)
#define WORKS_9 G(KC_9)
#define WORKS_0 G(KC_0)
#define MOVE_1 C(G(KC_1))
#define MOVE_2 C(G(KC_2))
#define MOVE_3 C(G(KC_3))
#define MOVE_4 C(G(KC_4))
#define MOVE_5 C(G(KC_5))
#define MOVE_6 C(G(KC_6))
#define MOVE_7 C(G(KC_7))
#define MOVE_8 C(G(KC_8))
#define MOVE_9 C(G(KC_9))
#define MOVE_0 C(G(KC_0))

// I3 commands
#define DEL_W   CTL_T(C(G(EG_K)))
#define TERM    ALT_T(G(KC_ENTER))
#define MENU    SFT_T(G(EG_D))
#define SCR_OFF C(G(EG_X))
#define H_STACK GUI_T(G(EG_H))
#define V_STACK G(EG_V)
#define REBOOT  C(G(EG_R))
#define RESIZE  G(EG_Z)
#define DISPLAY C(G(EG_D))
#define FULLSCR C(G(KC_SPACE))

#define XWORK_1 S(G(EG_Q))
#define XWORK_2 S(G(EG_C))
#define XWORK_3 S(G(EG_O))
#define XWORK_4 S(G(EG_P))
#define XWORK_5 S(G(EG_W))
#define XWORK_6 S(G(EG_J))
#define XWORK_7 S(G(EG_M))
#define XWORK_8 S(G(EG_D))
#define XWORK_9 S(G(EG_V))
#define XWORK_0 S(G(EG_F))
#define XMOVE_1 S(G(KC_F1))
#define XMOVE_2 S(G(KC_F2))
#define XMOVE_3 S(G(KC_F3))
#define XMOVE_4 S(G(KC_F4))
#define XMOVE_5 S(G(KC_F5))
#define XMOVE_6 S(G(KC_F6))
#define XMOVE_7 S(G(KC_F7))
#define XMOVE_8 S(G(KC_F8))
#define XMOVE_9 S(G(KC_F9))
#define XMOVE_0 S(G(KC_F10))
#define XDEL_W S(G(EG_S))
#define XTERM S(G(EG_E))
#define XMENU S(G(EG_N))
#define XFULLSC S(G(EG_B))
#define XH_STAC S(G(EG_A))
#define XV_STAC S(G(EG_Z))
#define XREBOOT S(G(EG_X))
#define XRESIZL S(G(KC_LEFT))
#define XRESIZR S(G(KC_RIGHT))
#define XRESIZU S(G(KC_UP))
#define XRESIZD S(G(KC_DOWN))
#define XFOCUSL S(G(EG_R))
#define XFOCUSR S(G(EG_U))
#define XFOCUSU S(G(EG_I))
#define XFOCUSD S(G(EG_T))
#define XMOVEL S(G(EG_H))
#define XMOVER S(G(EG_K))
#define XMOVEU S(G(EG_Y))
#define XMOVED S(G(EG_G))




// Editor keycodes
#define  E_DEL_L C(S(EG_K))       // Delete lines
#define  E_TAB_L C(KC_PAGE_DOWN)  // Go to left editor
#define  E_TAB_R C(KC_PAGE_UP)    // Go to right editor

#define  E_PREVC S(A(KC_F5))  // Prev. change
#define  E_NEXTC A(KC_F5)     // Next change

#define  E_MLDOW A(KC_DOWN)     // Move line down
#define  E_MLUP  A(KC_UP)       // Move line up





// ---- END Simple keycodes ----

// ---- Less simple keycodes ----

enum custom_keycodes {
  E_BLOCK = SAFE_RANGE,
  E_XEDIT,
  E_CDOWN,
  E_CUP
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {

  const bool pressed = record->event.pressed;
  const int count = record->tap.count;
  // const uint8_t mod_state = get_mods();

  switch (keycode) {

    // Mod-tap with complex tapped keys
    case H_STACK: return mod_tap_fix(G(EG_H), pressed, count);
    case DEL_W: return mod_tap_fix(C(G(EG_K)), pressed, count);
    case TERM: return mod_tap_fix(G(KC_ENTER), pressed, count);
    case MENU: return mod_tap_fix(G(EG_D), pressed, count);

    case E_BLOCK: return editor_shortkeys(EG_1, EG_2, pressed);    // Block comment
    case E_XEDIT: return tap_key_list(C(EG_K), C(EG_W), pressed);  // Close all editors
    case E_CDOWN: return editor_shortkeys(EG_1, EG_3, pressed);    // Copy down
    case E_CUP:   return editor_shortkeys(EG_1, EG_4, pressed);    // Copy up

    default:
      return true;

    break;
  }
}

// ---- END Less simple keycodes ----

src/wood_rgb.c
#include QMK_KEYBOARD_H

/*
Colors are defined as HSV (hue, saturation, and valus)
- Hue is an angle which controls the color. This is codded
  on 8 bits. 0 is angle 0 degres and 255 is 360 degres.
- saturation lays between 0 (no color) and 255 (full color).
- value controls brightness on8 bits.
*/
#define C_NONE    {0,0,0}
#define C_RED     {0,255,255}
#define C_ORANG   {21,255,255}
#define C_YELLO   {43,255,255}
#define C_CHART   {64,255,255}   // Green chartreuse
#define C_GREEN   {85,255,255}
#define C_SPRIN   {106,255,255}  // Spring green
#define C_CYAN    {128,255,255}
#define C_AZURE   {149,255,255}
#define C_BLUE    {170,255,255}
#define C_VIOLE   {191,255,255}
#define C_MAGEN   {213,255,255}
#define C_ROSE    {234,255,255}

extern rgb_config_t rgb_matrix_config;

void keyboard_post_init_user(void) {
  rgb_matrix_enable();
}

const uint8_t PROGMEM ledmap[][RGB_MATRIX_LED_COUNT][3] = {
    [0] = {
      C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,
      C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,
      C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,
      C_ROSE,  C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,
                                          C_BLUE,  C_BLUE,

      C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,
      C_BLUE,  C_BLUE,  C_BLUE,  C_ROSE,  C_BLUE,  C_BLUE,
      C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,
      C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,  C_ROSE,
      C_BLUE,  C_BLUE
    },
    [1] = {
      C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN,
      C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN,
      C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN,
      C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN,
                                          C_SPRIN, C_SPRIN,

      C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_AZURE,
      C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_AZURE,
      C_SPRIN, C_ROSE,  C_ROSE,  C_ROSE,  C_ROSE,  C_AZURE,
      C_SPRIN, C_ORANG, C_YELLO, C_YELLO, C_ORANG, C_AZURE,
      C_SPRIN, C_SPRIN
    },
    [2] = {
      C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN,
      C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN,
      C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN,
      C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN,
                                          C_SPRIN, C_SPRIN,

      C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_AZURE,
      C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_AZURE,
      C_SPRIN, C_ROSE,  C_ROSE,  C_ROSE,  C_ROSE,  C_AZURE,
      C_SPRIN, C_ORANG, C_YELLO, C_YELLO, C_ORANG, C_AZURE,
      C_SPRIN, C_SPRIN
    },
    [3] = {
      C_NONE, C_NONE, C_NONE, C_NONE, C_NONE, C_NONE,
      C_NONE, C_NONE, C_NONE, C_NONE, C_AZURE, C_NONE,
      C_NONE, C_NONE, C_NONE, C_NONE, C_AZURE, C_NONE,
      C_NONE, C_NONE, C_NONE, C_NONE, C_NONE, C_NONE,
                                      C_NONE, C_NONE,

      C_NONE, C_NONE, C_NONE, C_NONE, C_NONE, C_NONE,
      C_NONE, C_NONE, C_NONE, C_NONE, C_NONE, C_NONE,
      C_NONE, C_NONE, C_NONE, C_NONE, C_NONE, C_NONE,
      C_RED,  C_NONE, C_NONE, C_NONE, C_NONE, C_NONE,
      C_NONE, C_NONE
    },
    [4] = {
      C_VIOLE, C_ROSE,  C_ROSE,  C_ROSE,  C_ROSE,  C_ROSE,
      C_VIOLE, C_VIOLE, C_VIOLE, C_VIOLE, C_VIOLE, C_VIOLE,
      C_VIOLE, C_VIOLE, C_VIOLE, C_VIOLE, C_VIOLE, C_VIOLE,
      C_VIOLE, C_VIOLE, C_VIOLE, C_VIOLE, C_VIOLE, C_VIOLE,
                                          C_VIOLE, C_VIOLE,

      C_ROSE,  C_ROSE,  C_ROSE,  C_ROSE,  C_ROSE,  C_ROSE,
      C_VIOLE, C_VIOLE, C_VIOLE, C_VIOLE, C_VIOLE, C_ROSE,
      C_VIOLE, C_ORANG, C_ORANG, C_ORANG, C_VIOLE, C_VIOLE,
      C_VIOLE, C_CYAN,  C_CYAN,  C_VIOLE, C_VIOLE, C_VIOLE,
      C_VIOLE, C_VIOLE
    },
};

void set_layer_color(int layer) {
  for (int i = 0; i < RGB_MATRIX_LED_COUNT; i++) {
    HSV hsv = {
      .h = pgm_read_byte(&ledmap[layer][i][0]),
      .s = pgm_read_byte(&ledmap[layer][i][1]),
      .v = pgm_read_byte(&ledmap[layer][i][2]),
    };
    if (!hsv.h && !hsv.s && !hsv.v) {
        rgb_matrix_set_color( i, 0, 0, 0 );
    } else {
        RGB rgb = hsv_to_rgb( hsv );
        float f = (float)rgb_matrix_config.hsv.v / UINT8_MAX;
        rgb_matrix_set_color( i, f * rgb.r, f * rgb.g, f * rgb.b );
    }
  }
}

bool rgb_matrix_indicators_user(void) {
  if (keyboard_config.disable_layer_led) { return false; }
  switch (biton32(layer_state)) {
    case 0:
      set_layer_color(0);
      break;
    case 1:
      set_layer_color(1);
      break;
    case 2:
      set_layer_color(2);
      break;
    case 3:
      set_layer_color(3);
      break;
    case 4:
      set_layer_color(4);
      break;
   default:
    if (rgb_matrix_get_flags() == LED_FLAG_NONE)
      rgb_matrix_set_color_all(0, 0, 0);
    break;
  }
  return true;
}

src/wood_tap_dance.c
enum tap_dance_codes {
  DANCE_0,
};


typedef struct {
    bool is_press_action;
    uint8_t step;
} tap;

enum {
    SINGLE_TAP = 1,
    SINGLE_HOLD,
    DOUBLE_TAP,
    DOUBLE_HOLD,
    DOUBLE_SINGLE_TAP,
    MORE_TAPS
};

static tap dance_state[1];

uint8_t dance_step(tap_dance_state_t *state);

uint8_t dance_step(tap_dance_state_t *state) {
    if (state->count == 1) {
        if (state->interrupted || !state->pressed) return SINGLE_TAP;
        else return SINGLE_HOLD;
    } else if (state->count == 2) {
        if (state->interrupted) return DOUBLE_SINGLE_TAP;
        else if (state->pressed) return DOUBLE_HOLD;
        else return DOUBLE_TAP;
    }
    return MORE_TAPS;
}


void on_dance_0(tap_dance_state_t *state, void *user_data);
void dance_0_finished(tap_dance_state_t *state, void *user_data);
void dance_0_reset(tap_dance_state_t *state, void *user_data);

void on_dance_0(tap_dance_state_t *state, void *user_data) {
    if(state->count == 3) {
        tap_code16(KC_EQUAL);
        tap_code16(KC_EQUAL);
        tap_code16(KC_EQUAL);
    }
    if(state->count > 3) {
        tap_code16(KC_EQUAL);
    }
}

void dance_0_finished(tap_dance_state_t *state, void *user_data) {
    dance_state[0].step = dance_step(state);
    switch (dance_state[0].step) {
        case SINGLE_TAP: register_code16(KC_EQUAL); break;
        case SINGLE_HOLD: register_code16(KC_ESCAPE); break;
        case DOUBLE_TAP: register_code16(KC_EQUAL); register_code16(KC_EQUAL); break;
        case DOUBLE_SINGLE_TAP: tap_code16(KC_EQUAL); register_code16(KC_EQUAL);
    }
}

void dance_0_reset(tap_dance_state_t *state, void *user_data) {
    wait_ms(10);
    switch (dance_state[0].step) {
        case SINGLE_TAP: unregister_code16(KC_EQUAL); break;
        case SINGLE_HOLD: unregister_code16(KC_ESCAPE); break;
        case DOUBLE_TAP: unregister_code16(KC_EQUAL); break;
        case DOUBLE_SINGLE_TAP: unregister_code16(KC_EQUAL); break;
    }
    dance_state[0].step = 0;
}

tap_dance_action_t tap_dance_actions[] = {
        [DANCE_0] = ACTION_TAP_DANCE_FN_ADVANCED(on_dance_0, dance_0_finished, dance_0_reset),
};