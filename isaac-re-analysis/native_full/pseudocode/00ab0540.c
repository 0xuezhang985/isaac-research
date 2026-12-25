/* Static decompiler output; not original source. Address 0x00ab0540 */

void FUN_00ab0540(int param_1)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint in_ECX;
  int in_EDX;
  float fVar5;
  char *pcVar6;
  
  uVar1 = *(uint *)(in_ECX + 0x60);
  if ((uVar1 & 1) == 0) {
    FUN_00a64610();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if ((uVar1 & 4) == 0) {
    if ((uVar1 & 2) == 0) {
      if ((in_EDX != 0) && ((*(uint *)(in_EDX + 8) & 0x801) == 1)) {
        FUN_00a64630();
        FUN_00aafed0();
        return;
      }
    }
    else if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
      uVar3 = __acrt_iob_func(2,"libpng warning: %s\n","Out of place gAMA chunk");
      FUN_008c5d50(uVar3);
    }
    else {
      (**(code **)(in_ECX + 0x44))();
    }
    if (param_1 == 4) {
      FUN_00aafe60(4);
      iVar4 = FUN_00aafed0();
      if (((iVar4 == 0) &&
          (iVar4 = (((in_ECX & 0xff) * 0x100 + (in_ECX >> 8 & 0xff)) * 0x100 +
                   (in_ECX >> 0x10 & 0xff)) * 0x100 + (in_ECX >> 0x18), iVar4 != 0)) &&
         (((*(uint *)(in_EDX + 8) & 0x800) == 0 || (iVar4 == 45000)))) {
        fVar5 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) / 100000.0;
        *(float *)(in_ECX + 0x154) = fVar5;
        *(uint *)(in_EDX + 8) = *(uint *)(in_EDX + 8) | 1;
        *(float *)(in_EDX + 0x28) = fVar5;
      }
      return;
    }
    pcVar6 = "Incorrect gAMA chunk length";
    if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
      (**(code **)(in_ECX + 0x44))();
      FUN_00aafed0();
      return;
    }
  }
  else {
    pcVar6 = "Invalid gAMA after IDAT";
    if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
      (**(code **)(in_ECX + 0x44))();
      FUN_00aafed0();
      return;
    }
  }
  uVar3 = __acrt_iob_func(2,"libpng warning: %s\n",pcVar6);
  FUN_008c5d50(uVar3);
  FUN_00aafed0();
  return;
}

