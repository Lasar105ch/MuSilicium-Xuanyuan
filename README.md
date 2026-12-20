# Mu-Silicium for Xiaomi 15 Ultra (`xuanyuan` / `sm8750`)

Work-in-progress [Mu-Silicium](https://github.com/Project-Silicium/Mu-Silicium) UEFI port for the **Xiaomi 15 Ultra** (`xuanyuan`, Qualcomm Snapdragon 8 Elite / `sm8750`).

> **Warning:** Experimental port provided as-is for development and debugging. Flashing custom boot images carries brick and bootloop risks.

## Release Images

| Image | Description | Status |
| :--- | :--- | :--- |
| `Mu-xuanyuan.img` | Standard Mu-Silicium UEFI image | Boots to UEFI menu (USB driver broken / WIP) |
| `SiliciumXNU_Xuanyuan.img` | Mu-Silicium image with **XNULOADER** preloaded for booting HackiOS / HakiOS | WIP |

## Boot Status

* **Bootloader & UEFI:** Reaches the UEFI / boot menu on an unlocked bootloader.
* **External USB Booting:** Testing a GPT + FAT32 USB drive with `\EFI\BOOT\BOOTAA64.EFI` (ARM64 WinPE and Alpine `bootaa64.efi`) briefly goes to a black screen and returns to the boot menu.
* **Needs Investigation:** `sm8750` display/GOP handoff, memory map / DT / ACPI setup, and USB host/storage behavior during external EFI execution.

<img src="boot.png" alt="Xiaomi 15 Ultra booting Project Silicium UEFI" width="350">

## Testing

Boot the release image temporarily via fastboot (does **not** overwrite your boot partition):

```bash
fastboot boot Mu-xuanyuan.img
```

## Repository Structure

* `Platforms/Xiaomi/xuanyuanPkg/` — Platform DSC, FDF, build script, libraries, and device definitions
* `Resources/Configs/xuanyuan.toml` — Device configuration
* `Resources/DTBs/xuanyuan.dtb` & `xuanyuan.dts` — Device tree binary and source
* `patches/xuanyuan-changes.patch` — Superproject `git diff`
* `patches/Mu_Basecore.patch` — `Mu_Basecore` submodule `git diff`
* `meta/COMMIT.txt` — Base `Mu-Silicium` commit hash (`8c9db110c7676e63c0ced63fe86815028ad84793`)
* `meta/submodules.txt` — Recursive submodule status at build time

## Related Projects

* [`hakios-xuanyuan`](https://github.com/Lasar105ch/hakios-xuanyuan) — Companion RAM-only XNU / iOS userland bring-up on `xuanyuan`

## License

Licensed under the [MIT License](LICENSE).
