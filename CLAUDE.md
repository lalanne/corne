# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

## Project Goal

Configure a Corne keyboard (crkbd, 42-key split, 3 thumb keys per side) to replicate the MacBook Air English keyboard layout as closely as possible using QMK firmware.

## Build Commands

```bash
make build    # deploy keymap to ~/qmk_firmware and compile
make flash    # deploy, compile, and flash to keyboard
make deploy   # copy keymap to ~/qmk_firmware only (no compile)
make clean    # remove deployed keymap from ~/qmk_firmware
```

The keymap is maintained in `keymap/keymap.c` in this repo and deployed to `~/qmk_firmware/keyboards/crkbd/keymaps/lalanne/` at build time.

## Layer Design

The Corne has 42 keys vs ~78 on the MacBook Air. Missing keys are covered by 4 layers:

| Layer | Activation | Contents |
|-------|-----------|----------|
| 0 BASE | always | QWERTY, Mac modifiers on thumbs |
| 1 LOWER | hold right-inner thumb | Numbers, missing punctuation (`` ` - = [ ] \ ``), arrow keys, Home/End/PgUp/PgDn |
| 2 RAISE | hold right-outer thumb | F1–F12 (top row), Mac media keys (brightness, volume, playback) |
| 3 ADJUST | LOWER + RAISE | RGB controls, QMK boot |

### Thumb cluster

```
[Ctrl] [Alt/Opt] [Cmd ⌘]     [Space] [Lower] [Raise]
```

Mirrors the MacBook bottom-left modifier order (Ctrl → Option → Command → Space).

### Keys on BASE not obvious from QWERTY

- Top-right pinky: Backspace (like MacBook Delete)
- Bottom-right pinky: Enter (like MacBook Return)
- Middle-right pinky: `'` (quote)

### LOWER layer punctuation

All "bracket row" keys missing from Corne base are on LOWER middle row:
`` ` - = [ ] \ `` — Shift versions give `~ _ + { } |` automatically.

### RAISE layer Mac keys

Top row = F1–F12. Middle row maps to MacBook Fn-row functions:
`Brightness- Brightness+ Mission-Control Launchpad … Prev Play Next Mute Vol-`
Bottom-right = `Vol+`.
