/* Static decompiler output; not original source. Address 0x0043e4a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043e4a0(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  float fVar6;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int *local_10;
  float local_c;
  
  iVar4 = *(int *)(in_ECX + 0x410);
  iVar5 = *(int *)(iVar4 + 0x162c);
  fVar6 = *(float *)(iVar4 + 0x1630) * *(float *)(iVar4 + 0x1630) +
          *(float *)(iVar4 + 0x1634) * *(float *)(iVar4 + 0x1634);
  FUN_00435a50();
  if ((fVar6 < 0.5) && (*(char *)(*(int *)(in_ECX + 0x410) + 0x1638) == '\0')) {
    iVar5 = -1;
  }
  FUN_0067f1d0();
  cVar1 = FUN_006146e0(&local_10,in_ECX + 0xd5c,0);
  if (cVar1 != '\0') {
    if (*(int *)(in_ECX + 0xd4c) < 0) {
      iVar5 = -1;
    }
    iVar4 = *(int *)(in_ECX + 0xdc0);
    if ((((iVar4 != 0) && (*(int *)(iVar4 + 0x28) == 7)) &&
        (iVar4 = *(int *)(iVar4 + 0x30), iVar4 != 1)) && ((iVar4 != 2 && (iVar4 != 3)))) {
      FUN_00499d60();
      FUN_0096f470();
    }
  }
  iVar4 = *(int *)(in_ECX + 0x410);
  if (((*(char *)(iVar4 + 0x1398) == '\0') && (*(char *)(iVar4 + 0x139a) == '\0')) &&
     ((*(int *)(DAT_00c71678 + 0x1ba78) == 0 &&
      ((*(char *)(iVar4 + 0x410) != '\0' && (*(int *)(iVar4 + 0x414) < 1)))))) {
    if (iVar5 == -1) {
      if ((*(int *)(in_ECX + 0xd4c) < 0) &&
         ((((float)local_10 != DAT_00c7b640 || (local_c != DAT_00c7b644)) &&
          (*(int *)(in_ECX + 0xdc0) == 0)))) {
        piVar2 = (int *)FUN_00638c10(&local_10,1);
        _DAT_00c5c554 = (float)local_10 * 7.0;
        DAT_00c5c558 = local_c * 5.0 - 18.0;
        piVar2[0xd3] = (int)_DAT_00c5c554;
        piVar2[0xd4] = (int)DAT_00c5c558;
        (**(code **)(*piVar2 + 0xc))();
        *(undefined4 *)(in_ECX + 0xd50) = 0x1e;
        uVar3 = FUN_0067f260();
        FUN_00614500(uVar3);
      }
      iVar4 = *(int *)(in_ECX + 0xd50);
      *(undefined4 *)(in_ECX + 0xd4c) = 0x1e;
    }
    else {
      iVar4 = *(int *)(in_ECX + 0xd50);
      if (iVar4 < 9) {
        *(int *)(in_ECX + 0xd4c) = *(int *)(in_ECX + 0xd4c) + -1;
      }
      *(int *)(in_ECX + 0xd5c) = iVar5;
    }
    if (iVar4 < 9) {
      if (iVar5 == -1) {
        FUN_00613df0(*(undefined4 *)(*(int *)(in_ECX + 0x410) + 0x1628));
      }
      else {
        FUN_006142e0(*(undefined4 *)(in_ECX + 0xd5c));
      }
      *(undefined4 *)(in_ECX + 0xd50) = 8;
    }
    else {
      *(int *)(in_ECX + 0xd50) = iVar4 + -1;
    }
  }
  local_20 = *(float *)(in_ECX + 0x340) - *(float *)(*(int *)(in_ECX + 0x410) + 0x340);
  local_1c = *(float *)(in_ECX + 0x33c) - *(float *)(*(int *)(in_ECX + 0x410) + 0x33c);
  fVar6 = local_20 * local_20 + local_1c * local_1c;
  local_18 = local_1c;
  local_14 = local_20;
  FUN_00435a50();
  if (0.0 < fVar6) {
    local_1c = local_1c * (1.0 / fVar6);
    local_20 = local_20 * (1.0 / fVar6);
    local_18 = local_1c;
    local_14 = local_20;
  }
  if ((0 < *(int *)(*(int *)(in_ECX + 0x410) + 0x18f4)) && (*(int *)(in_ECX + 0xdc0) == 0)) {
    local_10 = (int *)FUN_00638c10(&local_18,0);
    local_1c = local_18;
    _DAT_00c5c554 = local_18 * 7.0;
    local_20 = local_14;
    DAT_00c5c558 = local_14 * 5.0 - 18.0;
    local_10[0xd3] = (int)_DAT_00c5c554;
    local_10[0xd4] = (int)DAT_00c5c558;
    local_10[0x116] = *(int *)(*(int *)(in_ECX + 0x410) + 0x18f4);
    (**(code **)(*local_10 + 0xc))();
    if (*(int *)(in_ECX + 0xdc0) != 0) {
      local_18 = (float)(in_ECX + 0xdc0);
      FUN_004cf210(&local_18);
    }
    *(undefined4 *)(in_ECX + 0xdc0) = local_10;
    FUN_004cdcf0((undefined4 *)(in_ECX + 0xdc0));
    *(undefined4 *)(in_ECX + 0xd50) = 0x1e;
    FUN_00614500(iVar5);
  }
  iVar4 = *(int *)(in_ECX + 0xdc0);
  if (iVar4 != 0) {
    fVar6 = local_20;
    FUN_00499d60();
    *(undefined1 *)(iVar4 + 0x4c0) = 1;
    *(undefined4 *)(iVar4 + 0x4c4) = 0;
    local_18 = ABS(fVar6 * 57.295776);
    fVar6 = *(float *)(iVar4 + 0x41c);
    FUN_006827a0();
    *(float *)(iVar4 + 0x4c8) = fVar6;
    if (fVar6 < 0.0) {
      local_18 = -local_18;
    }
    *(float *)(iVar4 + 0x4cc) = local_18;
    if (-0.5 <= local_20) {
      uVar3 = 0x453b8000;
    }
    else {
      uVar3 = 0xc1200000;
    }
    *(undefined4 *)(iVar4 + 0x358) = uVar3;
    _DAT_00c5c554 = local_1c * 7.0;
    DAT_00c5c558 = local_20 * 5.0 - 18.0;
    *(float *)(iVar4 + 0x34c) = _DAT_00c5c554;
    *(float *)(iVar4 + 0x350) = DAT_00c5c558;
  }
  return;
}

