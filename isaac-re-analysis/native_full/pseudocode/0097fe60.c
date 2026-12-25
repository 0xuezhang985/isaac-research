/* Static decompiler output; not original source. Address 0x0097fe60 */

void FUN_0097fe60(char param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  piVar1 = *(int **)(in_ECX + 0x3c0);
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (piVar1[10] != 1000) {
    return;
  }
  if ((*(char *)(in_ECX + 0x171) == '\0') || (param_1 != '\0')) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  *(undefined1 *)((int)piVar1 + 0x171) = uVar3;
  fStack_24 = 1.4013e-45;
  fStack_28 = 0.0;
  fStack_2c = 3.57331e-43;
  iVar5 = *(int *)(in_ECX + 0x4e8);
  if (*(int *)(in_ECX + 0x4e8) == 0) {
    iVar5 = in_ECX;
  }
  (**(code **)(*piVar1 + 0x3c))(iVar5 + 0xf0,0xffffffff);
  if (piVar1[0xc] == 0) {
    iVar5 = *(int *)(in_ECX + 0x480);
    uVar4 = *(int *)(in_ECX + 0x484) - iVar5 >> 3;
    if (uVar4 < 2) {
      fVar7 = *(float *)(in_ECX + 0x41c) * 0.017453292;
      fStack_24 = fVar7;
      FUN_0041d540();
      fStack_2c = fVar7 * *(float *)(in_ECX + 0x460) + *(float *)(in_ECX + 0x33c);
      FUN_0041d520();
      fVar7 = *(float *)(in_ECX + 0x460);
      fVar6 = *(float *)(in_ECX + 0x340);
      piVar1[0xcf] = (int)fStack_2c;
      piVar1[0xd0] = (int)(fStack_24 * fVar7 + fVar6);
      piVar1[0xd3] = *(int *)(in_ECX + 0x34c);
      piVar1[0xd4] = *(int *)(in_ECX + 0x350);
      fVar7 = *(float *)(in_ECX + 0x41c) - 90.0;
      goto LAB_0098039e;
    }
    piVar1[0xcf] = *(int *)(iVar5 + -8 + uVar4 * 8);
    piVar1[0xd0] = *(int *)(iVar5 + -4 + uVar4 * 8);
    piVar1[0xd3] = *(int *)(in_ECX + 0x34c);
    piVar1[0xd4] = *(int *)(in_ECX + 0x350);
    iVar2 = *(int *)(in_ECX + 0x480);
    iVar5 = *(int *)(in_ECX + 0x484) - iVar5 >> 3;
    fStack_2c = *(float *)(iVar2 + -0x10 + iVar5 * 8) - *(float *)(iVar2 + -8 + iVar5 * 8);
    fStack_24 = *(float *)(iVar2 + -0xc + iVar5 * 8) - *(float *)(iVar2 + -4 + iVar5 * 8);
    fVar6 = fStack_24 * fStack_24 + fStack_2c * fStack_2c;
    FUN_00435a50();
    fVar7 = fStack_24;
    if (0.0 < fVar6) {
      fVar7 = fStack_24 * (1.0 / fVar6);
    }
    FUN_00499d60();
    fVar7 = fVar7 * 57.295776 + 90.0;
  }
  else {
    if (*(float *)(in_ECX + 0xe4) <= 0.04) {
      *(undefined1 *)((int)piVar1 + 0x171) = 0;
    }
    else {
      fVar7 = *(float *)(in_ECX + 0xe4) * 0.75 + 0.25;
      if (((*(int *)(in_ECX + 0x2c) == 6) ||
          (fVar6 = *(float *)(in_ECX + 0xe8), *(int *)(in_ECX + 0x2c) == 0xf)) &&
         (fVar6 = fVar7, piVar1[0xc] != 4)) {
        fVar7 = fVar7 * 1.5;
        fVar6 = *(float *)(in_ECX + 0xe8);
      }
      *(undefined1 *)((int)piVar1 + 0x171) = *(undefined1 *)(in_ECX + 0x171);
      piVar1[0x39] = (int)fVar7;
      piVar1[0x3a] = (int)fVar6;
    }
    iVar5 = *(int *)(in_ECX + 0x4e8);
    if ((iVar5 != 0) &&
       (fVar7 = *(float *)(iVar5 + 0x340),
       *(float *)(in_ECX + 0x340) <= fVar7 && fVar7 != *(float *)(in_ECX + 0x340))) {
      piVar1[0xcf] = *(int *)(iVar5 + 0x33c);
      piVar1[0xd0] = (int)fVar7;
      piVar1[0xd3] = *(int *)(in_ECX + 0x34c);
      piVar1[0xd4] = *(int *)(in_ECX + 0x350);
      iVar5 = __RTDynamicCast(*(undefined4 *)(in_ECX + 0x4e8),0,
                              &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                              &IsaacRepentancePlus::Entity_Laser::RTTI_Type_Descriptor,0);
      piVar1[0xd6] = (int)(*(float *)(iVar5 + 0x358) + 5.0);
      iVar5 = *(int *)(in_ECX + 0x480);
      uVar4 = *(int *)(in_ECX + 0x484) - iVar5 >> 3;
      if (1 < uVar4) {
        fStack_24 = *(float *)(iVar5 + -0x10 + uVar4 * 8) - *(float *)(iVar5 + -8 + uVar4 * 8);
        FUN_00a10030(&fStack_2c);
        fVar7 = fStack_28;
        FUN_00499d60();
        fVar7 = fVar7 * 57.295776 - 90.0;
        FUN_00682740();
        piVar1[0x3b] = (int)fVar7;
        return;
      }
      piVar1[0x3b] = (int)(*(float *)(in_ECX + 0x41c) + 90.0);
      return;
    }
    iVar5 = *(int *)(in_ECX + 0x480);
    uVar4 = *(int *)(in_ECX + 0x484) - iVar5 >> 3;
    if (uVar4 < 2) {
      fVar7 = *(float *)(in_ECX + 0x41c) * 0.017453292;
      fStack_24 = fVar7;
      FUN_0041d540();
      fStack_2c = fVar7 * *(float *)(in_ECX + 0x460) + *(float *)(in_ECX + 0x33c);
      FUN_0041d520();
      fVar7 = *(float *)(in_ECX + 0x460);
      fVar6 = *(float *)(in_ECX + 0x340);
      piVar1[0xcf] = (int)fStack_2c;
      piVar1[0xd0] = (int)(fStack_24 * fVar7 + fVar6);
      piVar1[0xd3] = *(int *)(in_ECX + 0x34c);
      piVar1[0xd4] = *(int *)(in_ECX + 0x350);
      fVar7 = *(float *)(in_ECX + 0x41c) + 90.0;
      goto LAB_0098039e;
    }
    piVar1[0xcf] = *(int *)(iVar5 + -8 + uVar4 * 8);
    piVar1[0xd0] = *(int *)(iVar5 + -4 + uVar4 * 8);
    piVar1[0xd3] = *(int *)(in_ECX + 0x34c);
    piVar1[0xd4] = *(int *)(in_ECX + 0x350);
    iVar2 = *(int *)(in_ECX + 0x480);
    iVar5 = *(int *)(in_ECX + 0x484) - iVar5 >> 3;
    fStack_24 = *(float *)(iVar2 + -0x10 + iVar5 * 8) - *(float *)(iVar2 + -8 + iVar5 * 8);
    fStack_2c = *(float *)(iVar2 + -0xc + iVar5 * 8) - *(float *)(iVar2 + -4 + iVar5 * 8);
    fVar6 = fStack_24 * fStack_24 + fStack_2c * fStack_2c;
    FUN_00435a50();
    fVar7 = fStack_2c;
    if (0.0 < fVar6) {
      fVar7 = fStack_2c * (1.0 / fVar6);
    }
    FUN_00499d60();
    fVar7 = fVar7 * 57.295776 - 90.0;
  }
  if (360.0 < ABS(fVar7)) {
    FUN_00499d20();
  }
  if (fVar7 <= 180.0) {
    if (fVar7 < -180.0) {
      fVar7 = fVar7 + 360.0;
    }
  }
  else {
    fVar7 = fVar7 - 360.0;
  }
LAB_0098039e:
  piVar1[0x3b] = (int)fVar7;
  piVar1[0xd6] = (int)((*(float *)(in_ECX + 0x358) + 5.0 + *(float *)(in_ECX + 0x340)) -
                      (float)piVar1[0xd0]);
  return;
}

