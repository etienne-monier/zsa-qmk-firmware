// Copyright 2023 ZSA
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H
#include "version.h"


enum layer_names {
    _BASE,
    _NUM,
    _NAV,
    _NAV_VM,
    _EDIT,
    _SYS,
};

// ==================================================
// 1.a Simple keycodes
// ==================================================


// ERGO-L keycode aliases
//
// See Ergo-L repository for more information
// https://github.com/Nuclear-Squid/ergol
//

// Digit row
#define EG_1    KC_1
#define EG_2    KC_2
#define EG_3    KC_3
#define EG_4    KC_4
#define EG_5    KC_5
#define EG_6    KC_6
#define EG_7    KC_7
#define EG_8    KC_8
#define EG_9    KC_9
#define EG_0    KC_0

// First row
#define EG_Q    KC_Q
#define EG_C    KC_W
#define EG_O    KC_E
#define EG_P    KC_R
#define EG_W    KC_T
#define EG_J    KC_Y
#define EG_M    KC_U
#define EG_D    KC_I
#define EG_1DK  KC_O
#define EG_Y    KC_P

// Second row
#define EG_A    KC_A
#define EG_S    KC_S
#define EG_E    KC_D
#define EG_N    KC_F
#define EG_F    KC_G
#define EG_L    KC_H
#define EG_R    KC_J
#define EG_T    KC_K
#define EG_I    KC_L
#define EG_U    KC_SCLN
#define EG_QUOT KC_QUOT

// Third row
#define EG_Z    KC_Z
#define EG_X    KC_X
#define EG_MINS KC_C
#define EG_V    KC_V
#define EG_B    KC_B
#define EG_DOT  KC_N
#define EG_H    KC_M
#define EG_G    KC_COMM
#define EG_COMM KC_DOT
#define EG_K    KC_SLSH


// ==================================================
// 1.b Simple keycodes
// ==================================================

/* Homerow mods */
#define HM_A GUI_T(EG_A)
#define HM_S CTL_T(EG_S)
#define HM_E ALT_T(EG_E)
#define HM_N SFT_T(EG_N)
#define HM_R SFT_T(EG_R)
#define HM_T ALT_T(EG_T)
#define HM_I CTL_T(EG_I)
#define HM_U GUI_T(EG_U)

// Tab navigation
#define PREV_T C(S(KC_TAB))
#define NEXT_T C(KC_TAB)
#define CLOSE_T C(EG_W)
#define OPEN_T C(EG_T)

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
#define DEL_W    CTL_T(C(G(EG_K)))
#define TERM     ALT_T(G(KC_ENTER))
#define MENU     SFT_T(G(EG_D))
#define SCR_OFF  C(G(EG_X))
#define H_STACK  GUI_T(G(EG_H))
#define V_STACK  G(EG_V)
#define REBOOT   C(G(EG_R))
#define RESIZE   G(EG_Z)
#define DISPLAY  C(G(EG_D))
#define FULLSCR  C(G(KC_SPACE))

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
#define XDEL_W  S(G(EG_S))
#define XTERM   S(G(EG_E))
#define XMENU   S(G(EG_N))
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
#define E_DEL_L C(S(EG_K))      // Delete lines
#define E_TAB_L C(KC_PAGE_DOWN) // Go to left editor
#define E_TAB_R C(KC_PAGE_UP)   // Go to right editor
#define E_PREVC S(A(KC_F5))     // Prev. change
#define E_NEXTC A(KC_F5)        // Next change
#define E_MLDOW A(KC_DOWN)      // Move line down
#define E_MLUP A(KC_UP)         // Move line up

// ==================================================
// 1.c Helpers
// ==================================================


/**
 * Types a character followed by a space on key press.
 *
 * Intended for "dead-key–like" helpers where pressing a key should immediately
 * emit a symbol and advance the cursor (e.g. punctuation, operators).
 *
 * @param keycode  Keycode to send
 * @param pressed  Key press state
 * @return         false to stop further processing
 */
bool type_with_trailing_space(uint16_t keycode, bool pressed) {
    if (pressed) {
        tap_code16(keycode);
        tap_code(KC_SPC);
    }
    return false;
}


/**
 * Sends a keycode while temporarily suppressing Shift modifiers.
 *
 * This is useful when a key must be sent unshifted regardless of the current
 * modifier state (e.g. forcing lowercase characters or base symbols).
 *
 * All modifier states (normal, oneshot, weak) are restored after the tap.
 *
 * @param keycode  Keycode to send without Shift
 */
void tap_unshifted(uint16_t keycode) {
    uint8_t mods        = get_mods();
    uint8_t oneshot     = get_oneshot_mods();
    uint8_t weak_mods   = get_weak_mods();

    unregister_mods(MOD_MASK_SHIFT);
    del_oneshot_mods(MOD_MASK_SHIFT);
    del_weak_mods(MOD_MASK_SHIFT);

    tap_code16(keycode);

    register_mods(mods);
    add_oneshot_mods(oneshot);
    add_weak_mods(weak_mods);
}


/**
 * Fixes mod-tap behavior by forcing the tap action when tapped repeatedly.
 *
 * If the key has been tapped (count > 0) and is currently pressed,
 * the tap action is emitted immediately and further processing is stopped.
 *
 * @param tap_key  Keycode to send on tap
 * @param pressed  Key press state
 * @param count    Tap count
 * @return         true to continue processing, false to stop
 */
bool force_mod_tap(uint16_t tap_key, bool pressed, int count) {
    if (count && pressed) {
        tap_code16(tap_key);
        return false;
    }
    return true;
}


/**
 * Sends two keycodes sequentially on key press.
 *
 * This helper is commonly used for compound shortcuts or editor commands
 * that require multiple keystrokes in sequence.
 *
 * @param key_1    First keycode
 * @param key_2    Second keycode
 * @param pressed Key press state
 * @return         false to stop further processing
 */
bool tap_key_sequence(uint16_t key_1, uint16_t key_2, bool pressed) {
    if (pressed) {
        tap_code16(key_1);
        tap_code16(key_2);
        return false;
    }
    return true;
}


/**
 * Sends a Ctrl-modified key sequence on key press.
 *
 * This is a convenience wrapper around tap_key_sequence() that applies
 * the Control modifier to both keys.
 *
 * Typically used for editor shortcuts.
 *
 * @param key_1    First keycode (unmodified)
 * @param key_2    Second keycode (unmodified)
 * @param pressed Key press state
 * @return         Result of tap_key_sequence()
 */
bool tap_ctrl_key_sequence(uint16_t key_1, uint16_t key_2, bool pressed) {
    return tap_key_sequence(C(key_1), C(key_2), pressed);
}


// ==================================================
// 1.d Complex keycodes
// ==================================================

/* Custom keycodes */
enum custom_keycodes {
  E_BLOCK = SAFE_RANGE,
  E_XEDIT,
  E_CDOWN,
  E_CUP
};

/**
 * QMK key event hook.
 *
 * This function is called by QMK for every key press and release.
 * It allows custom handling of keycodes before QMK's default processing.
 *
 * Returning false stops further processing of the event, while returning
 * true allows QMK to continue handling the key normally.
 *
 * Custom behaviors such as macros, tap-dance helpers, mod-tap fixes,
 * and editor shortcuts are typically implemented here.
 *
 * @param keycode  The keycode being processed
 * @param record   Key event record (press/release, timing, tap count)
 * @return         true to continue processing, false to halt
 */
bool process_record_user(uint16_t keycode, keyrecord_t *record) {

  const bool pressed = record->event.pressed;
  const int count = record->tap.count;

  switch (keycode) {

    case H_STACK: return force_mod_tap(G(EG_H), pressed, count);
    case DEL_W:   return force_mod_tap(C(G(EG_K)), pressed, count);
    case TERM:    return force_mod_tap(G(KC_ENTER), pressed, count);
    case MENU:    return force_mod_tap(G(EG_D), pressed, count);

    case E_BLOCK: return tap_ctrl_key_sequence(EG_1, EG_2, pressed);
    case E_XEDIT: return tap_ctrl_key_sequence(EG_K, EG_W, pressed);
    case E_CDOWN: return tap_ctrl_key_sequence(EG_1, EG_3, pressed);
    case E_CUP:   return tap_ctrl_key_sequence(EG_1, EG_4, pressed);

    case EG_MINS:
      /* If CAPS_WORD is on, the underscore should be printed on pressing MINUS*/
      if (is_caps_word_on()){
        if (record->event.pressed){
          register_code16(ALGR(EG_V));
        }
        else{
          unregister_code16(ALGR(EG_V));
        }
        return false;
      }
      else {return true;}

    default:
      return true;
    }
}

// ==================================================
// 2. Combos
// ==================================================

const uint16_t PROGMEM combo0[] = {
  LT(_NAV, KC_BSPC),
  ALGR_T(KC_SPACE),
  COMBO_END
};

// A combo which send ESCAPE on C + O press.
//
const uint16_t PROGMEM combo1[] = {
  EG_C,
  EG_O,
  COMBO_END
};

combo_t key_combos[] = {
    COMBO(combo0, MO(_NUM)),
    COMBO(combo1, KC_ESC),
};

// ==================================================
// 3. Tap dance
// ==================================================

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

static uint8_t dance_step(tap_dance_state_t *state) {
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

void on_dance_0(tap_dance_state_t *state, void *user_data) {
    if (state->count >= 3) {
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

// ==================================================
// 4. RGB
// ==================================================

#define C_NONE    {0,0,0}
#define C_RED     {0,255,255}
#define C_ORANG   {21,255,255}
#define C_YELLO   {43,255,255}
#define C_CHART   {64,255,255}
#define C_GREEN   {85,255,255}
#define C_SPRIN   {106,255,255}
#define C_CYAN    {128,255,255}
#define C_AZURE   {149,255,255}
#define C_BLUE    {170,255,255}
#define C_VIOLE   {191,255,255}
#define C_MAGEN   {213,255,255}
#define C_ROSE    {234,255,255}

/**
 * RGB Matrix Configuration and Layer-based LED Mapping
 *
 * This file defines the per-layer RGB lighting behavior for the keyboard.
 * Each layer can have a custom color pattern defined in `ledmap`.
 * The HSV values are stored in PROGMEM to save RAM.
 *
 * Functions:
 *   - keyboard_post_init_user(): Enables the RGB matrix after keyboard init.
 *   - set_layer_color(layer): Applies the color map for a given layer.
 *   - rgb_matrix_indicators_user(): Called by QMK to update layer indicators.
 *
 * Notes:
 *   - LED colors are scaled by the current `rgb_matrix_config.hsv.v` value.
 *   - If a color is (0,0,0), the corresponding LED is turned off.
 */

extern rgb_config_t rgb_matrix_config;

/* LED mapping table:
 * - Dimensions: [layer][LED_INDEX][HSV]
 * - HSV values are read from PROGMEM for memory efficiency
 */
const uint8_t PROGMEM ledmap[][RGB_MATRIX_LED_COUNT][3] = {
        [0] = {
      C_BLUE,    C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,
      C_ORANG,   C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,  C_BLUE,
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
      C_NONE, C_NONE, C_NONE, C_NONE, C_NONE, C_NONE,
     C_NONE,C_SPRIN,C_SPRIN,C_SPRIN, C_SPRIN, C_SPRIN,
     C_NONE,C_SPRIN,C_SPRIN,C_SPRIN, C_SPRIN, C_SPRIN,
     C_NONE,C_NONE,C_NONE,C_NONE, C_NONE, C_NONE,
                                      C_NONE, C_NONE,

      C_NONE, C_NONE, C_NONE, C_NONE, C_NONE, C_NONE,
      C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_NONE,
      C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_SPRIN, C_NONE,
      C_NONE, C_NONE, C_NONE, C_NONE, C_NONE, C_NONE,
      C_NONE, C_NONE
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
    [4] = {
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
    [5] = {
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

/**
 * Called after keyboard initialization.
 *
 * Enables the RGB matrix. Useful for custom RGB initialization routines.
 */
void keyboard_post_init_user(void) {
    rgb_matrix_enable();
}

/**
 * Apply the HSV colors of a given layer to all LEDs.
 *
 * @param layer  Index of the layer whose colors should be displayed
 */
static void set_layer_color(int layer) {
    for (int i = 0; i < RGB_MATRIX_LED_COUNT; i++) {
        HSV hsv = {
            .h = pgm_read_byte(&ledmap[layer][i][0]),
            .s = pgm_read_byte(&ledmap[layer][i][1]),
            .v = pgm_read_byte(&ledmap[layer][i][2]),
        };
        if (!hsv.h && !hsv.s && !hsv.v) {
            // Turn off LED if color is zero
            rgb_matrix_set_color(i, 0, 0, 0);
        } else {
            // Convert HSV to RGB and scale brightness by global value
            RGB rgb = hsv_to_rgb(hsv);
            float f = (float)rgb_matrix_config.hsv.v / UINT8_MAX;
            rgb_matrix_set_color(i, f * rgb.r, f * rgb.g, f * rgb.b);
        }
    }
}

/**
 * QMK callback for updating layer indicators.
 *
 * This is called periodically by the RGB matrix engine.
 * It applies the LED color map for the current layer.
 *
 * @return true if LED updates were handled, false otherwise
 */
bool rgb_matrix_indicators_user(void) {
    if (keyboard_config.disable_layer_led) {
        return false; // Skip if layer LEDs are disabled
    }
    set_layer_color(biton32(layer_state));
    return true;
}


void caps_word_set_user(bool active) {
    if (active) {
        // Do something when Caps Word activates.
    } else {
        // Do something when Caps Word deactivates.
    }
}

// ==================================================
// 1.a Simple keycodes
// ==================================================


#define TD_KEY  TD(DANCE_0)
#define VM      TG(_NAV_VM)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

  [_BASE] = LAYOUT_voyager(
    QK_LLCK, EG_1,    EG_2,    EG_3,    EG_4,    EG_5,       EG_6,    EG_7,    EG_8,    EG_9,    EG_0,    KC_DEL,
    CW_TOGG, EG_Q,    EG_C,    EG_O,    EG_P,    EG_W,       EG_J,    EG_M,    EG_D,    EG_1DK,  EG_Y,    ALGR(EG_L),
    MOD_LSFT,HM_A,    HM_S,    HM_E,    HM_N,    EG_F,       EG_L,    HM_R,    HM_T,    HM_I,    HM_U,    EG_QUOT,
    TG(VM),  EG_Z,    EG_X,    EG_MINS, EG_V,    EG_B,       EG_DOT,  EG_H,    EG_G,    EG_COMM, EG_K,    TG(_SYS),
                   LT(_NAV, KC_BSPC),  LT(_EDIT, KC_TAB),    SFT_T(KC_ENTER), ALGR_T(KC_SPACE)
  ),

  [_NUM] = LAYOUT_voyager(
    _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______,
    _______, S(EG_1), S(EG_2), S(EG_3), S(EG_4), S(EG_5),    S(EG_6), S(EG_7), S(EG_8), S(EG_9), S(EG_0), _______,
    _______, EG_1,    EG_2,    EG_3,    EG_4,    EG_5,       EG_6,    EG_7,    EG_8,    EG_9,    EG_0,    _______,
    _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______,
                                        _______, _______,    _______, _______
  ),

  [_NAV] = LAYOUT_voyager(
    _______, MOVE_1,  MOVE_2,  MOVE_3,  MOVE_4,  MOVE_5,     MOVE_6,  MOVE_7,  MOVE_8,  MOVE_9,  MOVE_0,  KC_HOME,
    _______, WORKS_1, WORKS_2, WORKS_3, WORKS_4, WORKS_5,    WORKS_6, WORKS_7, WORKS_8, WORKS_9, WORKS_0, KC_PGUP,
    _______, H_STACK, DEL_W,   TERM,    MENU,    SCR_OFF,    _______, KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, KC_PGDN,
    _______, V_STACK, REBOOT,  RESIZE,  DISPLAY, _______,    _______, CLOSE_T, PREV_T,  NEXT_T,  OPEN_T,  KC_END,
                                        _______, _______,    _______, _______
  ),

  [_NAV_VM] = LAYOUT_voyager(
    _______, XMOVE_1, XMOVE_2, XMOVE_3, XMOVE_4, XMOVE_5,    XMOVE_6, XMOVE_7, XMOVE_8, XMOVE_9, XMOVE_0, XRESIZU,
    _______, XWORK_1, XWORK_2, XWORK_3, XWORK_4, XWORK_5,    XWORK_6, XWORK_7, XWORK_8, XWORK_9, XWORK_0, XRESIZL,
    _______, XH_STAC, XDEL_W,  XTERM,   XMENU,   _______,    _______, XFOCUSL, XFOCUSD, XFOCUSU, XFOCUSR, XRESIZR,
    _______, XV_STAC, XREBOOT, _______, _______, XFULLSC,    _______, XMOVEL,  XMOVED,  XMOVEU,  XMOVER,  XRESIZD,
                                        _______, _______,    _______, _______
  ),

  [_EDIT] = LAYOUT_voyager(
    _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, E_CUP,
    _______, _______, _______, _______, KC_F1,   E_PREVC,    _______, _______, _______, _______, _______, E_MLUP,
    _______, _______, E_DEL_L, _______, E_BLOCK, E_NEXTC,    _______, _______, _______, _______, _______, E_MLDOW,
    _______, _______, _______, _______, _______, _______,    E_XEDIT, _______, E_TAB_L, E_TAB_R, _______, E_CDOWN,
                                        _______, _______,    _______, _______
  ),

  [_SYS] = LAYOUT_voyager(
    _______, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,      KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,
    _______, _______, _______, _______, _______, _______,    _______, KC_PSCR, _______, _______, _______, KC_F12,
    _______, _______, _______, _______, _______, _______,    _______, KC_VOLD, KC_VOLU, KC_MUTE, _______, _______,
    QK_BOOT, QK_RBT,  _______, _______, _______, _______,    _______, KC_BRID, KC_BRIU, _______, _______, _______,
                                        _______, _______,    _______, _______
  ),
};