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

### Quick reference

```bash
make build    # compile
make flash    # compile and flash (double-tap reset on keyboard when prompted)
make deploy   # copy keymap files to ~/qmk_firmware only
make clean    # remove deployed keymap
```

### First-time setup

1. **Install QMK CLI** (if not already installed):
   ```bash
   brew install qmk/qmk/qmk
   ```

2. **Download QMK firmware**:
   ```bash
   qmk setup
   ```
   Accept the defaults when prompted.

3. **Install AVR toolchain** (required to compile for Pro Micro):
   ```bash
   brew install arm-none-eabi-gcc dos2unix avrdude
   ```

4. **Clone this repo**:
   ```bash
   git clone git@github.com:lalanne/corne.git
   cd corne
   ```

### Loading the keymap onto the keyboard

You need to flash each half separately. Always start with the **left half**.

#### Left half

1. Disconnect the TRRS cable between the two halves (if connected).
2. Plug the **left half** into your Mac via USB.
3. Run the flash command:
   ```bash
   make flash
   ```
4. When you see `Waiting for USB serial port - reset your controller now`, **double-tap the reset button** on the left half PCB.
5. Wait for the process to complete — you will see `avrdude done. Thank you.`

#### Right half

6. Unplug the left half.
7. Plug the **right half** into your Mac via USB.
8. Run the flash command again:
   ```bash
   make flash
   ```
9. When you see `Waiting for USB serial port - reset your controller now`, **double-tap the reset button** on the right half PCB.
10. Wait for `avrdude done. Thank you.`

#### Final step

11. Unplug the USB cable.
12. Connect both halves with the TRRS cable.
13. Plug USB into the **left half**.

The keyboard is ready to use.
