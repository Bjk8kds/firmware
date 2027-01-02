# LGFX_GENERIC (device-ui) memakai satu ukuran untuk panel dan untuk LVGL, jadi 480x320 mendatar
# tidak bisa diatur lewat flag. Skrip ini memisahkan keduanya dengan LGFX_VIEW_WIDTH/HEIGHT.
# Yang diubah hanya salinan device-ui di .pio/libdeps milik env ini.
from pathlib import Path

Import("env")  # noqa: F821

libdeps = Path(env.subst("$PROJECT_LIBDEPS_DIR"), env.subst("$PIOENV"))  # noqa: F821
headers = list(libdeps.glob("*/include/graphics/LGFX/LGFX_GENERIC.h"))

replacements = {
    "screenWidth = LGFX_SCREEN_WIDTH;": "screenWidth = LGFX_VIEW_WIDTH;",
    "screenHeight = LGFX_SCREEN_HEIGHT;": "screenHeight = LGFX_VIEW_HEIGHT;",
}

if not headers:
    print("es3c40p: LGFX_GENERIC.h belum ada, dilewati")

for header in headers:
    text = header.read_text(encoding="utf-8")
    patched = text
    for old, new in replacements.items():
        if new in patched:
            continue
        if patched.count(old) != 1:
            raise SystemExit(f"es3c40p: '{old}' tidak ditemukan di {header}, device-ui berubah?")
        patched = patched.replace(old, new)
    if patched != text:
        header.write_bytes(patched.encode("utf-8"))
        print(f"es3c40p: {header.name} disesuaikan")
