/* Static decompiler output; not original source. Address 0x00aafed0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00aafed0(void)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  int in_ECX;
  uint in_EDX;
  bool bVar4;
  uint local_5c;
  undefined1 local_58 [80];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  uVar1 = *(uint *)(in_ECX + 0xa8);
  for (; uVar1 < in_EDX; in_EDX = in_EDX - uVar1) {
    if (*(code **)(in_ECX + 0x50) == (code *)0x0) goto LAB_00ab0089;
    local_5c = *(uint *)(in_ECX + 0xa8);
    (**(code **)(in_ECX + 0x50))();
    if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
      if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00aaff37;
    }
    else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00aaff37:
      uVar3 = FUN_00a90f30(local_5c);
      *(undefined4 *)(in_ECX + 0x108) = uVar3;
    }
  }
  if (in_EDX != 0) {
    FUN_00aafe60(in_EDX);
  }
  bVar4 = true;
  if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
    if ((*(uint *)(in_ECX + 100) & 0x800) != 0) {
      bVar4 = false;
    }
  }
  else {
    bVar4 = (*(uint *)(in_ECX + 100) & 0x300) != 0x300;
  }
  if (*(code **)(in_ECX + 0x50) == (code *)0x0) {
LAB_00ab0089:
    FUN_00a64610();
  }
  else {
    (**(code **)(in_ECX + 0x50))();
    if ((!bVar4) ||
       ((((local_5c & 0xff) * 0x100 + (local_5c >> 8 & 0xff)) * 0x100 + (local_5c >> 0x10 & 0xff)) *
        0x100 + (local_5c >> 0x18) == *(int *)(in_ECX + 0x108))) {
      return 0;
    }
    if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
      if ((*(uint *)(in_ECX + 100) & 0x400) != 0) goto LAB_00ab000a;
    }
    else if ((*(uint *)(in_ECX + 100) & 0x200) == 0) {
LAB_00ab000a:
      FUN_00a64660("CRC error");
      if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
        (**(code **)(in_ECX + 0x44))();
        return 1;
      }
      uVar3 = __acrt_iob_func(2,"libpng warning: %s\n",local_58);
      FUN_008c5d50(uVar3);
      return 1;
    }
  }
  FUN_00a64710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return uVar3;
}

