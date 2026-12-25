/* Static decompiler output; not original source. Address 0x00ab06d0 */

void FUN_00ab06d0(uint param_1)

{
  undefined1 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int in_EDX;
  
  uVar4 = *(uint *)(in_ECX + 0x60);
  if ((uVar4 & 1) == 0) {
    FUN_00a64610();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if ((uVar4 & 4) != 0) {
    if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
      (**(code **)(in_ECX + 0x44))();
      FUN_00aafed0();
      return;
    }
    uVar3 = __acrt_iob_func(2,"libpng warning: %s\n","Invalid sBIT after IDAT");
    FUN_008c5d50(uVar3);
    FUN_00aafed0();
    return;
  }
  if ((uVar4 & 2) == 0) {
    if ((in_EDX != 0) && ((*(byte *)(in_EDX + 8) & 2) != 0)) {
      FUN_00a64630();
      FUN_00aafed0();
      return;
    }
  }
  else {
    FUN_00a64630();
  }
  uVar4 = 3;
  if (*(char *)(in_ECX + 0x11e) != '\x03') {
    uVar4 = (uint)*(byte *)(in_ECX + 0x122);
  }
  if (param_1 != uVar4) {
    FUN_00a64630();
    FUN_00aafed0();
    return;
  }
  FUN_00aafe60(uVar4);
  iVar5 = FUN_00aafed0();
  if (iVar5 == 0) {
    if ((*(byte *)(in_ECX + 0x11e) & 2) == 0) {
      *(undefined1 *)(in_ECX + 0x177) = 0;
    }
    else {
      *(undefined1 *)(in_ECX + 0x174) = 0;
      *(undefined1 *)(in_ECX + 0x175) = 0;
      *(undefined1 *)(in_ECX + 0x176) = 0;
    }
    *(undefined1 *)(in_ECX + 0x178) = 0;
    if (in_EDX != 0) {
      *(undefined4 *)(in_EDX + 0x44) = *(undefined4 *)(in_ECX + 0x174);
      uVar1 = *(undefined1 *)(in_ECX + 0x178);
      *(uint *)(in_EDX + 8) = *(uint *)(in_EDX + 8) | 2;
      *(undefined1 *)(in_EDX + 0x48) = uVar1;
    }
  }
  return;
}

