# Mu-Silicium for Xiaomi 15 Ultra (`xuanyuan` / `sm8750`)

Work-in-progress `Mu-Silicium` UEFI port files and patches for the **Xiaomi 15 Ultra** (codename `xuanyuan`, Qualcomm Snapdragon 8 Elite / `sm8750`).

## Files

**Mu-xuanyuan.img** is the normal Mu-Silicium image with the **broken USB Driver** (will be fixed in the future).
-
**SiliciumXNU_Xuanyuan.img** is a Mu-Silicium image with the **XNU LOADER** preloaded in the image that allows for booting HackiOS/HakiOS!


## What's in This Repository
- `Platforms/Xiaomi/xuanyuanPkg/` — Platform DSC, FDF, build script, libraries, and device definitions
- `Resources/Configs/xuanyuan.toml` — Device configuration
- `Resources/DTBs/xuanyuan.dtb` & `xuanyuan.dts` — Device tree binary and source
- `patches/xuanyuan-changes.patch` — Superproject `git diff`
- `patches/Mu_Basecore.patch` — `Mu_Basecore` submodule `git diff`
- `meta/COMMIT.txt` — Base `Mu-Silicium` commit hash (`8c9db110c7676e63c0ced63fe86815028ad84793`)
- `meta/submodules.txt` — Recursive submodule status at build time

## Current Boot Status
- **Bootloader & UEFI:** Unlocked bootloader; `Mu-xuanyuan.img` builds and reaches the UEFI / boot menu.
- **External USB Booting:** Testing a GPT + FAT32 USB drive with `\EFI\BOOT\BOOTAA64.EFI` (ARM64 WinPE and Alpine `bootaa64.efi`) currently goes to a black screen briefly and returns to the boot menu.
- **Areas Needing Investigation:** `sm8750` display/GOP handoff, memory map / DT / ACPI setup, and USB host/storage behavior during external EFI execution.

## Disclaimer
Experimental port provided as-is for development and debugging. Flashing custom boot images carries brick/bootloop risks.
