/* Static decompiler output; not original source. Address 0x00a9e4f0 */

undefined1 FUN_00a9e4f0(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 local_8;
  
  cVar1 = FUN_00a7d2a0();
  if (cVar1 == '\0') {
    return 0;
  }
  uVar2 = alcGetProcAddress(*(undefined4 *)(in_ECX + 0x38),"alcDevicePauseSOFT");
  *(undefined4 *)(in_ECX + 0x4c) = uVar2;
  uVar2 = alcGetProcAddress(*(undefined4 *)(in_ECX + 0x38),"alcDeviceResumeSOFT");
  *(undefined4 *)(in_ECX + 0x50) = uVar2;
  uVar2 = alcGetProcAddress(*(undefined4 *)(in_ECX + 0x38),"alcEventControlSOFT");
  *(undefined4 *)(in_ECX + 0x54) = uVar2;
  uVar2 = alcGetProcAddress(*(undefined4 *)(in_ECX + 0x38),"alcEventCallbackSOFT");
  *(undefined4 *)(in_ECX + 0x58) = uVar2;
  uVar2 = alcGetProcAddress(*(undefined4 *)(in_ECX + 0x38),"alcReopenDeviceSOFT");
  *(undefined4 *)(in_ECX + 0x5c) = uVar2;
  LOCK();
  *(undefined1 *)(in_ECX + 0x60) = 0;
  UNLOCK();
  cVar1 = alcIsExtensionPresent(0,"ALC_SOFT_system_events");
  if (cVar1 == '\x01') {
    local_8 = 0x19d6;
    (**(code **)(in_ECX + 0x54))(1,&local_8,1);
    (**(code **)(in_ECX + 0x58))(FUN_00a9e890);
  }
  return 1;
}

