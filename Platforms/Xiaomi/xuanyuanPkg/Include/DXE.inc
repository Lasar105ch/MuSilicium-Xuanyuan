  INF MdeModulePkg/Core/Dxe/DxeMain.inf
  INF MdeModulePkg/Universal/PCD/Dxe/Pcd.inf

  INF Binaries/xuanyuan/QcomPkg/Drivers/EnvDxe/EnvDxeEnhanced.inf

  INF MdeModulePkg/Universal/ReportStatusCodeRouter/RuntimeDxe/ReportStatusCodeRouterRuntimeDxe.inf
  INF MdeModulePkg/Universal/StatusCodeHandler/RuntimeDxe/StatusCodeHandlerRuntimeDxe.inf
  INF ArmPkg/Drivers/CpuDxe/CpuDxe.inf
  INF MdeModulePkg/Core/RuntimeDxe/RuntimeDxe.inf
  INF MdeModulePkg/Universal/SecurityStubDxe/SecurityStubDxe.inf

  INF Binaries/xuanyuan/QcomPkg/Drivers/ShmBridgeDxe/ShmBridgeDxeLA.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/TzDxe/ScmDxeCompat.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/TzDxe/TzDxeLA.inf

  INF MdeModulePkg/Universal/WatchdogTimerDxe/WatchdogTimer.inf
  INF MdeModulePkg/Universal/CapsuleRuntimeDxe/CapsuleRuntimeDxe.inf
  INF MdeModulePkg/Universal/Variable/RuntimeDxe/VariableRuntimeDxe.inf
  INF EmbeddedPkg/EmbeddedMonotonicCounter/EmbeddedMonotonicCounter.inf
  INF MdeModulePkg/Universal/ResetSystemRuntimeDxe/ResetSystemRuntimeDxe.inf
  INF EmbeddedPkg/RealTimeClockRuntimeDxe/RealTimeClockRuntimeDxe.inf
  INF EmbeddedPkg/MetronomeDxe/MetronomeDxe.inf
  INF MdeModulePkg/Universal/HiiDatabaseDxe/HiiDatabaseDxe.inf
  INF ArmPkg/Drivers/ArmGicDxe/ArmGicDxe.inf
  INF ArmPkg/Drivers/TimerDxe/TimerDxe.inf

  INF Binaries/xuanyuan/QcomPkg/Drivers/ChipInfoDxe/ChipInfoDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/PlatformInfoDxe/PlatformInfoDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/ProjectInfoDxe/ProjectInfoDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/DALSYSDxe/DALSYSDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/HALIOMMUDxe/HALIOMMUDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/HWIODxe/HWIODxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/I2CDxe/I2CDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/TLMMDxe/TLMMDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/QupDxe/QupDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/PmicDxe/PmicDxeLa.inf

  INF Binaries/xuanyuan/MdeModulePkg/Universal/DevicePathDxe/DevicePathDxe.inf
  INF Binaries/xuanyuan/MdeModulePkg/Universal/Disk/DiskIoDxe/DiskIoDxe.inf
  INF Binaries/xuanyuan/MdeModulePkg/Universal/Disk/PartitionDxe/PartitionDxe.inf
  INF FatPkg/EnhancedFatDxe/Fat.inf
  INF MdeModulePkg/Universal/Disk/UnicodeCollation/EnglishDxe/EnglishDxe.inf

  INF Binaries/xuanyuan/QcomPkg/Drivers/UFSDxe/UFSDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/CmdDbDxe/CmdDbDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/PwrUtilsDxe/PwrUtilsDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/RpmhDxe/RpmhDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/NpaDxe/NpaDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/ULogDxe/ULogDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/MailboxDxe/MailboxDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/QcomScmiDxe/QcomScmiDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/VcsDxe/VcsDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/ClockDxe/ClockDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/SPMIDxe/SPMIDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/ICBDxe/ICBDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/SmemDxe/SmemDxe.inf
  INF MdeModulePkg/Universal/BdsDxe/BdsDxe.inf

  INF Binaries/xuanyuan/QcomPkg/Drivers/RscDxe/RscDxe.inf

  INF EmbeddedPkg/SimpleTextInOutSerial/SimpleTextInOutSerial.inf
  INF MdeModulePkg/Universal/PrintDxe/PrintDxe.inf
  INF MdeModulePkg/Universal/Console/ConPlatformDxe/ConPlatformDxe.inf
  INF MdeModulePkg/Universal/Console/ConSplitterDxe/ConSplitterDxe.inf
  INF MdeModulePkg/Universal/Console/GraphicsConsoleDxe/GraphicsConsoleDxe.inf

!if $(USE_CUSTOM_DISPLAY_DRIVER) == 1
  INF Binaries/xuanyuan/QcomPkg/Drivers/CPRDxe/CPRDxe.inf
!endif
  #INF Binaries/xuanyuan/QcomPkg/Drivers/GpiDxe/GpiDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/SPIDxe/SPIDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/SdccDxe/SdccDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/FeatureEnablerDxe/FeatureEnablerDxe.inf

!if $(USE_CUSTOM_DISPLAY_DRIVER) == 1
  INF Binaries/xuanyuan/QcomPkg/Drivers/DisplayDxe/DisplayDxe.inf
!else
  INF SiliciumPkg/Drivers/SimpleFbDxe/SimpleFbDxe.inf
!endif

  INF Binaries/xuanyuan/QcomPkg/Drivers/ButtonsDxe/ButtonsDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/ChargerExDxe/ChargerExDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/IPCCDxe/IPCCDxe.inf
  #INF Binaries/xuanyuan/QcomPkg/Drivers/GLinkDxe/GLinkDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/PmicGlinkDxe/PmicGlinkDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/QcomChargerDxe/QcomChargerDxeLA.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/UsbPwrCtrlDxe/UsbPwrCtrlDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/TsensDxe/TsensDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/DDRInfoDxe/DDRInfoDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/UsbfnDwc3Dxe/UsbfnDwc3Dxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/XhciPciEmulationDxe/XhciPciEmulationDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/XhciDxe/XhciDxe.inf

  INF MdeModulePkg/Bus/Usb/UsbBusDxe/UsbBusDxe.inf
  INF MdeModulePkg/Bus/Usb/UsbKbDxe/UsbKbDxe.inf
  INF MdeModulePkg/Bus/Usb/UsbMassStorageDxe/UsbMassStorageDxe.inf

  INF Binaries/xuanyuan/QcomPkg/Drivers/UsbMsdDxe/UsbMsdDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/UsbDeviceDxe/UsbDeviceDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/UsbConfigDxe/UsbConfigDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/UsbInitDxe/UsbInitDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/UCDxe/UCDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/RNGDxe/RngDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/PILDxe/PILDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/PILProxyDxe/PILProxyDxe.inf
  INF Binaries/xuanyuan/QcomPkg/Drivers/SPSSDxe/SPSSDxe.inf
