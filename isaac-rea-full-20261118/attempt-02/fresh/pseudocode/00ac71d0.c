/* Static decompiler output; not original source. Address 0x00ac71d0 */

void FUN_00ac71d0(void)

{
  undefined4 *_Dst;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  code *pcVar4;
  char in_DL;
  code *pcVar5;
  undefined4 *local_14;
  int local_10;
  
  if (in_ECX[0x30] != 8) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x10;
    *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
    (**(code **)*in_ECX)();
  }
  _Dst = (undefined4 *)(**(code **)in_ECX[1])();
  memset(_Dst,0,0x8c);
  in_ECX[0x66] = (int)_Dst;
  *_Dst = FUN_00ac5c40;
  _Dst[2] = FUN_00ac5c60;
  _Dst[0x22] = 0;
  if (in_DL == '\0') {
    iVar2 = (**(code **)(in_ECX[1] + 4))();
    _Dst[0xd] = iVar2;
    _Dst[0x12] = iVar2 + 0x280;
    _Dst[0xe] = iVar2 + 0x80;
    _Dst[0x13] = iVar2 + 0x300;
    _Dst[0xf] = iVar2 + 0x100;
    _Dst[0x14] = iVar2 + 0x380;
    _Dst[0x10] = iVar2 + 0x180;
    _Dst[0x15] = iVar2 + 0x400;
    _Dst[0x11] = iVar2 + 0x200;
    _Dst[0x16] = iVar2 + 0x480;
    pcVar4 = FUN_00ac5cb0;
    puVar3 = (undefined4 *)0x0;
    pcVar5 = FUN_009f3140;
  }
  else {
    local_10 = 0;
    if (0 < in_ECX[9]) {
      local_14 = _Dst + 0x18;
      do {
        uVar1 = (**(code **)(in_ECX[1] + 0x14))();
        *local_14 = uVar1;
        local_14 = local_14 + 1;
        local_10 = local_10 + 1;
      } while (local_10 < in_ECX[9]);
    }
    puVar3 = _Dst + 0x18;
    pcVar4 = FUN_00ac6150;
    pcVar5 = FUN_00ac5f20;
  }
  _Dst[1] = pcVar5;
  _Dst[3] = pcVar4;
  _Dst[9] = puVar3;
  uVar1 = (**(code **)in_ECX[1])();
  _Dst[0x17] = uVar1;
  return;
}

