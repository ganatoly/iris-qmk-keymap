# iris-qmk-keymap

QMK External Userspace repository for **Keebio Iris Rev 7** (`keebio/iris/rev7`).

## Structure

- `qmk.json` — QMK External Userspace build targets
- `keyboards/keebio/iris/rev7/keymaps/ganatoly/` — keymap, config, and build rules
- `.github/workflows/build.yml` — CI workflow (userspace validation, `qmk lint`, firmware compilation, ATmega32U4 flash/RAM size report, artifact upload)

## Local Build

With [QMK CLI](https://docs.qmk.fm/newbs_external_userspace) configured:

```bash
qmk config user.overlay_dir="$(realpath .)"
qmk userspace-compile
```

Or compile the target directly:

```bash
qmk compile -kb keebio/iris/rev7 -km ganatoly
```

## Flashing

1. Put the keyboard into bootloader mode (`QK_BOOT` on `_ADJUST` layer, or hold top-left key while plugging in via Bootmagic Lite).
2. Flash the compiled `keebio_iris_rev7_ganatoly.hex` using QMK Toolbox or:
   ```bash
   qmk flash -kb keebio/iris/rev7 -km ganatoly
   ```
