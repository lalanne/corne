# Corne Keyboard — MacBook Air Layout

QMK firmware configuration for the Corne (crkbd) 42-key split keyboard, designed to replicate the MacBook Air English keyboard as closely as possible using 4 layers.

## Hardware

- **Keyboard**: Corne crkbd — 6×3 split + 3 thumb keys per side (42 keys total)
- **Firmware**: QMK
- **Displays**: SSD1306 OLED — left shows active layer, right shows modifiers + WPM
- **LEDs**: RGB Matrix with per-layer animations

## Layers

### Layer 0 — BASE

Standard QWERTY. Mac modifiers on left thumb mirror the MacBook bottom-left order (Ctrl → Option → Command).

```
┌────────┬────────┬────────┬────────┬────────┬────────┐   ┌────────┬────────┬────────┬────────┬────────┬────────┐
│  Tab   │   Q    │   W    │   E    │   R    │   T    │   │   Y    │   U    │   I    │   O    │   P    │  Bspc  │
├────────┼────────┼────────┼────────┼────────┼────────┤   ├────────┼────────┼────────┼────────┼────────┼────────┤
│  Esc   │   A    │   S    │   D    │   F    │   G    │   │   H    │   J    │   K    │   L    │   ;    │   '    │
├────────┼────────┼────────┼────────┼────────┼────────┤   ├────────┼────────┼────────┼────────┼────────┼────────┤
│ Shift  │   Z    │   X    │   C    │   V    │   B    │   │   N    │   M    │   ,    │   .    │   /    │ Enter  │
└────────┴────────┴────────┼────────┼────────┼────────┤   ├────────┼────────┼────────┼────────┴────────┴────────┘
                           │  Ctrl  │  Alt   │  Cmd   │   │ Space  │ LOWER  │ RAISE  │
                           └────────┴────────┴────────┘   └────────┴────────┴────────┘
```
> RGB: breathing white

---

### Layer 1 — LOWER

Numbers, all missing MacBook punctuation, and navigation. Shift gives the upper symbol on each key (e.g. Shift+`-` = `_`, Shift+`[` = `{`).

```
┌────────┬────────┬────────┬────────┬────────┬────────┐   ┌────────┬────────┬────────┬────────┬────────┬────────┐
│  Tab   │   1    │   2    │   3    │   4    │   5    │   │   6    │   7    │   8    │   9    │   0    │  Bspc  │
├────────┼────────┼────────┼────────┼────────┼────────┤   ├────────┼────────┼────────┼────────┼────────┼────────┤
│  Esc   │   `    │   -    │   =    │   [    │   ]    │   │   ←    │   ↓    │   ↑    │   →    │   \    │  Del   │
├────────┼────────┼────────┼────────┼────────┼────────┤   ├────────┼────────┼────────┼────────┼────────┼────────┤
│ Shift  │        │        │        │        │        │   │  Home  │  PgDn  │  PgUp  │  End   │        │ Enter  │
└────────┴────────┴────────┼────────┼────────┼────────┤   ├────────┼────────┼────────┼────────┴────────┴────────┘
                           │  Ctrl  │  Alt   │  Cmd   │   │ Space  │ (held) │ ADJUST │
                           └────────┴────────┴────────┘   └────────┴────────┴────────┘
```
> RGB: blue ripple on keypress  
> Shift versions: `` ~ _ + { } | ``

---

### Layer 2 — RAISE

F1–F12 across the full top row. Middle row maps to the MacBook Fn-key functions (brightness, mission control, media, volume).

```
┌────────┬────────┬────────┬────────┬────────┬────────┐   ┌────────┬────────┬────────┬────────┬────────┬────────┐
│   F1   │   F2   │   F3   │   F4   │   F5   │   F6   │   │   F7   │   F8   │   F9   │  F10   │  F11   │  F12   │
├────────┼────────┼────────┼────────┼────────┼────────┤   ├────────┼────────┼────────┼────────┼────────┼────────┤
│  Esc   │ Bri ↓  │ Bri ↑  │  MCtrl │ Lnchpd │        │   │        │  Prev  │  Play  │  Next  │  Mute  │ Vol ↓  │
├────────┼────────┼────────┼────────┼────────┼────────┤   ├────────┼────────┼────────┼────────┼────────┼────────┤
│ Shift  │        │        │        │        │        │   │        │        │        │        │        │ Vol ↑  │
└────────┴────────┴────────┼────────┼────────┼────────┤   ├────────┼────────┼────────┼────────┴────────┴────────┘
                           │  Ctrl  │  Alt   │  Cmd   │   │ Space  │ ADJUST │ (held) │
                           └────────┴────────┴────────┘   └────────┴────────┴────────┘
```
> RGB: green ripple on keypress

---

### Layer 3 — ADJUST

Activated by holding LOWER + RAISE simultaneously.

```
┌────────┬────────┬────────┬────────┬────────┬────────┐   ┌────────┬────────┬────────┬────────┬────────┬────────┐
│  Boot  │        │        │        │        │        │   │        │        │        │        │        │        │
├────────┼────────┼────────┼────────┼────────┼────────┤   ├────────┼────────┼────────┼────────┼────────┼────────┤
│RGB Tog │ Hue +  │ Sat +  │ Val +  │        │        │   │        │        │        │        │        │        │
├────────┼────────┼────────┼────────┼────────┼────────┤   ├────────┼────────┼────────┼────────┼────────┼────────┤
│RGB Nxt │ Hue -  │ Sat -  │ Val -  │        │        │   │        │        │        │        │        │        │
└────────┴────────┴────────┼────────┼────────┼────────┤   ├────────┼────────┼────────┼────────┴────────┴────────┘
                           │  Ctrl  │  Alt   │  Cmd   │   │ Space  │ (held) │ (held) │
                           └────────┴────────┴────────┘   └────────┴────────┴────────┘
```
> RGB: rainbow cycle

---

## OLED Displays

| Side  | Content |
|-------|---------|
| Left  | Active layer name (BASE / LOWER / RAISE / ADJST) |
| Right | Active modifiers (CMD / OPT / CTL / SFT) + WPM counter |

## Build & Flash

Requires [QMK CLI](https://docs.qmk.fm/newbs_getting_started) and `~/qmk_firmware` set up.

```bash
make build    # compile
make flash    # compile and flash (double-tap reset on keyboard when prompted)
make deploy   # copy keymap files to ~/qmk_firmware only
make clean    # remove deployed keymap
```

Flash each half separately: plug in left half → `make flash` → double-tap reset → repeat for right half.
