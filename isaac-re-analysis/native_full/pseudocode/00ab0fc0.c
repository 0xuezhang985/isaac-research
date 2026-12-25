/* Static decompiler output; not original source. Address 0x00ab0fc0 */

void FUN_00ab0fc0(int param_1)

{
  float fVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  int in_EDX;
  byte local_11;
  
  uVar5 = *(uint *)(in_ECX + 0x60);
  if ((uVar5 & 1) == 0) {
    FUN_00a64610();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if ((uVar5 & 4) == 0) {
    if ((uVar5 & 2) == 0) {
      if ((in_EDX != 0) && ((*(uint *)(in_EDX + 8) & 0x800) != 0)) {
        FUN_00a64630();
        FUN_00aafed0();
        return;
      }
    }
    else if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
      uVar3 = __acrt_iob_func(2,"libpng warning: %s\n","Out of place sRGB chunk");
      FUN_008c5d50(uVar3);
    }
    else {
      (**(code **)(in_ECX + 0x44))();
    }
    if (param_1 != 1) {
      FUN_00a64630();
      FUN_00aafed0();
      return;
    }
    FUN_00aafe60();
    iVar4 = FUN_00aafed0();
    if (iVar4 == 0) {
      if (3 < local_11) {
        FUN_00a64630();
        return;
      }
      uVar5 = *(uint *)(in_EDX + 8);
      if (((uVar5 & 1) != 0) && (iVar4 = FUN_00aefcf0(), iVar4 != 45000)) {
        FUN_00a64630();
        fVar1 = *(float *)(in_ECX + 0x154);
        uVar3 = __acrt_iob_func();
        FUN_008c5d50(uVar3,"gamma=%f\n",(double)fVar1);
        uVar5 = *(uint *)(in_EDX + 8);
      }
      if (((uVar5 & 4) != 0) &&
         (((((0.001 < ABS(*(float *)(in_EDX + 0x80) - 0.3127) ||
             (0.001 < ABS(*(float *)(in_EDX + 0x84) - 0.329))) ||
            (0.001 < ABS(*(float *)(in_EDX + 0x88) - 0.64))) ||
           ((0.001 < ABS(*(float *)(in_EDX + 0x8c) - 0.33) ||
            (0.001 < ABS(*(float *)(in_EDX + 0x90) - 0.3))))) ||
          ((0.001 < ABS(*(float *)(in_EDX + 0x94) - 0.6) ||
           ((0.001 < ABS(*(float *)(in_EDX + 0x98) - 0.15) ||
            (0.001 < ABS(*(float *)(in_EDX + 0x9c) - 0.06))))))))) {
        FUN_00a64630();
      }
      *(uint *)(in_EDX + 8) = *(uint *)(in_EDX + 8) | 0x805;
      *(byte *)(in_EDX + 0x2c) = local_11;
      *(undefined4 *)(in_EDX + 0x28) = 0x3ee66666;
      *(undefined4 *)(in_EDX + 0x80) = 0x3ea01a37;
      *(undefined4 *)(in_EDX + 0x84) = 0x3ea872b0;
      *(undefined4 *)(in_EDX + 0x88) = 0x3f23d70a;
      *(undefined4 *)(in_EDX + 0x8c) = 0x3ea8f5c3;
      *(undefined4 *)(in_EDX + 0x90) = 0x3e99999a;
      *(undefined4 *)(in_EDX + 0x94) = 0x3f19999a;
      *(undefined4 *)(in_EDX + 0x98) = 0x3e19999a;
      *(undefined4 *)(in_EDX + 0x9c) = 0x3d75c28f;
    }
    return;
  }
  if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
    uVar3 = __acrt_iob_func(2,"libpng warning: %s\n","Invalid sRGB after IDAT");
    FUN_008c5d50(uVar3);
    FUN_00aafed0();
    return;
  }
  (**(code **)(in_ECX + 0x44))();
  FUN_00aafed0();
  return;
}

