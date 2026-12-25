/* Static decompiler output; not original source. Address 0x009f6e60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_009f6e60(float *param_1,float *param_2,byte param_3,undefined4 param_4,float *param_5)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int *piVar5;
  float **ppfVar6;
  int iVar7;
  float **ppfVar8;
  int *piVar9;
  undefined4 ****ppppuVar10;
  uint uVar11;
  int iVar12;
  float *in_ECX;
  undefined4 extraout_ECX;
  float extraout_EDX;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 ****ppppuVar16;
  float *pfVar17;
  float local_150;
  float local_14c;
  float local_148;
  int local_144;
  int local_140;
  int local_13c;
  uint local_138;
  float *local_134;
  float *local_130;
  float *local_12c;
  undefined4 local_128;
  undefined1 local_120 [48];
  uint local_f0;
  uint uStack_ec;
  float *pfStack_e8;
  uint uStack_e4;
  float local_e0;
  float *local_dc;
  float *local_d8;
  float local_d4;
  int local_d0;
  float local_cc;
  undefined1 local_c0 [104];
  undefined4 ***local_58 [2];
  undefined1 local_50 [8];
  float local_48;
  float local_44;
  uint local_40 [2];
  int local_38;
  int iStack_34;
  float fStack_30;
  float fStack_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b10495;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_12c = param_2;
  local_130 = param_5;
  local_134 = in_ECX;
  FUN_005cd690(local_24);
  fVar13 = extraout_EDX;
  if (extraout_EDX == 0.0) {
    fVar13 = in_ECX[1];
  }
  fVar14 = 0.0;
  fVar15 = fVar13;
  if (*(int *)((int)fVar13 + 0x28) == 1) {
LAB_009f6ef1:
    fVar14 = fVar15;
    if (fVar15 != 0.0) {
      uVar2 = FUN_006eef60(fVar13);
      uVar3 = FUN_007bf6c0(local_c0,0xe,local_130,(uVar2 & 1) * 2 + -1);
      FUN_006075a0(uVar3);
      cVar1 = FUN_007706e0(0x18a,0);
      if (cVar1 != '\0') {
        puVar4 = (uint *)FUN_00592200(&local_38);
        local_f0 = local_f0 & *puVar4;
        uStack_ec = uStack_ec & puVar4[1];
        pfStack_e8 = (float *)((uint)pfStack_e8 & puVar4[2]);
        uStack_e4 = uStack_e4 & puVar4[3];
      }
    }
  }
  else if (*(int *)((int)fVar13 + 0x28) == 3) {
    fVar15 = *(float *)((int)fVar13 + 0x410);
    goto LAB_009f6ef1;
  }
  uVar11 = local_f0;
  local_130 = pfStack_e8;
  FUN_00435c20(&DAT_00c345d0);
  puVar4 = (uint *)FUN_00592200(local_50);
  uVar2 = *puVar4;
  uStack_ec = uStack_ec & puVar4[1];
  local_130 = (float *)((uint)local_130 & puVar4[2]);
  uStack_e4 = uStack_e4 & puVar4[3];
  local_f0 = uVar11 & uVar2;
  pfStack_e8 = local_130;
  puVar4 = (uint *)FUN_00435c20(&DAT_00c34bb0);
  local_f0 = uVar11 & uVar2 | *puVar4;
  uStack_ec = uStack_ec | puVar4[1];
  pfStack_e8 = (float *)((uint)local_130 | puVar4[2]);
  uStack_e4 = uStack_e4 | puVar4[3];
  if (fVar14 != 0.0) {
    cVar1 = FUN_007706e0(0x34,0);
    if ((cVar1 != '\0') || (cVar1 = FUN_007706e0(0xa8,0), cVar1 != '\0')) {
      local_f0 = local_f0 | DAT_00c34770;
      uStack_ec = uStack_ec | DAT_00c34774;
      pfStack_e8 = (float *)((uint)pfStack_e8 | DAT_00c34778);
      uStack_e4 = uStack_e4 | DAT_00c3477c;
    }
    cVar1 = FUN_007706e0(0x44,0);
    if (cVar1 != '\0') {
      local_f0 = local_f0 | DAT_00c34750;
      uStack_ec = uStack_ec | DAT_00c34754;
      pfStack_e8 = (float *)((uint)pfStack_e8 | DAT_00c34758);
      uStack_e4 = uStack_e4 | DAT_00c3475c;
    }
    cVar1 = FUN_007706e0(0x18b,0);
    if (cVar1 != '\0') {
      local_f0 = local_f0 | DAT_00c34740;
      uStack_ec = uStack_ec | DAT_00c34744;
      pfStack_e8 = (float *)((uint)pfStack_e8 | DAT_00c34748);
      uStack_e4 = uStack_e4 | DAT_00c3474c;
    }
    cVar1 = FUN_007706e0(0x76,0);
    if (cVar1 != '\0') {
      local_f0 = local_f0 | _DAT_00c34760;
      uStack_ec = uStack_ec | _DAT_00c34764;
      pfStack_e8 = (float *)((uint)pfStack_e8 | _DAT_00c34768);
      uStack_e4 = uStack_e4 | _DAT_00c3476c;
    }
    if (local_134[0xc] == 1.4013e-44) {
      local_f0 = local_f0 | _DAT_00c34720;
      uStack_ec = uStack_ec | _DAT_00c34724;
      pfStack_e8 = (float *)((uint)pfStack_e8 | _DAT_00c34728);
      uStack_e4 = uStack_e4 | _DAT_00c3472c;
    }
    cVar1 = FUN_007706e0(0x72,0);
    if (cVar1 != '\0') {
      local_f0 = local_f0 | DAT_00c34730;
      uStack_ec = uStack_ec | DAT_00c34734;
      pfStack_e8 = (float *)((uint)pfStack_e8 | DAT_00c34738);
      uStack_e4 = uStack_e4 | DAT_00c3473c;
    }
    cVar1 = FUN_007706e0(0x243,0);
    if (cVar1 != '\0') {
      local_f0 = local_f0 | DAT_00c34710;
      uStack_ec = uStack_ec | DAT_00c34714;
      pfStack_e8 = (float *)((uint)pfStack_e8 | DAT_00c34718);
      uStack_e4 = uStack_e4 | DAT_00c3471c;
    }
  }
  uVar3 = FUN_006eef60();
  local_150 = *local_12c + *param_1;
  local_14c = local_12c[1] + param_1[1];
  piVar5 = (int *)FUN_00428b20(2,local_128,&local_150,local_12c,local_134[1],0,uVar3);
  piVar5[0xd9] = (int)((float)piVar5[0xd9] * local_cc);
  piVar5[0xd8] = (int)((float)piVar5[0xd8] * local_cc);
  local_12c = local_d8;
  piVar5[0x104] = (int)local_d8;
  FUN_00676020();
  iVar12 = DAT_00c71678;
  piVar5[0xd4] = (int)local_d8;
  if ((*(int *)(*(int *)(iVar12 + 0x18300) + 8) == 0x10) &&
     (piVar5[0xd4] = -0x3e700000, -5.1 < (float)local_12c)) {
    piVar5[0x104] = -0x3f5ccccd;
  }
  (**(code **)(*piVar5 + 0x40))(local_e0 * 0.75);
  FUN_00676150(local_f0,uStack_ec,pfStack_e8,uStack_e4);
  local_134 = (float *)0x3c23d70a;
  local_12c = local_dc;
  ppfVar8 = &local_12c;
  if ((float)local_dc <= 0.01) {
    ppfVar8 = &local_134;
  }
  pfVar17 = *ppfVar8;
  piVar5[0x109] = (int)pfVar17;
  piVar5[0x108] = (int)pfVar17;
  FUN_00677780();
  (**(code **)(*piVar5 + 0x3c))(local_120,0xffffffff,0xff,0,1);
  if (fVar14 == 0.0) {
    iVar12 = 0x43820000;
  }
  else {
    iVar12 = *(int *)((int)fVar14 + 0x1480);
  }
  piVar5[0x208] = iVar12;
  if (piVar5[0xef] != 0) {
    local_12c = (float *)(piVar5 + 0xef);
    FUN_004cf210(&local_12c);
  }
  piVar5[0xef] = (int)fVar14;
  if (fVar14 != 0.0) {
    FUN_004cdcf0(piVar5 + 0xef);
  }
  if ((param_3 & 4) != 0) {
    *(undefined1 *)(piVar5 + 0x1fa) = 0;
  }
  local_130 = (float *)0x0;
  if (fVar14 != 0.0) {
    if (0 < *(int *)((int)fVar14 + 0x18b0)) {
      local_12c = (float *)0x8;
      ppfVar8 = &local_12c;
      if (*(int *)((int)fVar14 + 0x18b0) < 8) {
        ppfVar8 = (float **)((int)fVar14 + 0x18b0);
      }
      local_12c = (float *)((float)(int)*ppfVar8 * 0.125);
      ppfVar6 = &local_12c;
      if ((float)(int)*ppfVar8 * 0.125 <= 0.0) {
        ppfVar6 = &local_130;
      }
      local_130 = *ppfVar6;
    }
  }
  pfVar17 = local_130;
  if (*(char *)((int)fVar14 + 0x1519) == '\0') {
    for (piVar9 = *(int **)((int)fVar14 + 0x150c); piVar9 != *(int **)((int)fVar14 + 0x1510);
        piVar9 = piVar9 + 4) {
      if ((*(int *)*piVar9 == 0) && (((int *)*piVar9)[1] == 0x6f)) {
        iVar12 = piVar9[1];
        if (0 < iVar12) {
          iVar7 = 0x10;
          if (iVar12 < 0x10) {
            iVar7 = iVar12;
          }
          local_12c = (float *)((float)iVar7 * 0.0625);
          ppfVar8 = &local_12c;
          if ((float)iVar7 * 0.0625 <= (float)local_130) {
            ppfVar8 = &local_130;
          }
          pfVar17 = *ppfVar8;
        }
        break;
      }
    }
  }
  if (0.0 < (float)pfVar17) {
    FUN_00679e80(pfVar17);
  }
  piVar5[0xdf] = (int)(local_d4 * (float)piVar5[0xdf]);
  piVar5[0x118] = local_d0;
  iVar12 = *(int *)((int)fVar14 + 0x146c);
  *(int *)((int)fVar14 + 0x146c) = iVar12 + 1;
  piVar5[0x114] = iVar12;
  if ((piVar5[0xb] == 0x32) && (piVar5[0x32] != 0)) {
    local_38 = piVar5[0x10a];
    iStack_34 = piVar5[0x10b];
    fStack_30 = (float)piVar5[0x10c];
    fStack_2c = (float)piVar5[0x10d];
    local_134 = *(float **)((int)fVar14 + 0x13c0);
    piVar9 = (int *)FUN_00417170(&DAT_00c348f0);
    if ((*piVar9 != 0 || piVar9[1] != 0) || (piVar9[2] != 0 || piVar9[3] != 0)) {
      local_134 = (float *)0x10;
    }
    FUN_0040b220(0);
    FUN_004562f0(local_58);
    local_14 = 0;
    FUN_0075b540(local_40,local_58,*(undefined4 *)((int)fVar14 + 0x1898),local_134,0,0);
    ppppuVar16 = (undefined4 ****)local_58[0];
    local_14 = CONCAT31(local_14._1_3_,1);
    ppppuVar10 = local_58;
    if (0xf < (uint)local_44) {
      ppppuVar10 = (undefined4 ****)local_58[0];
    }
    cVar1 = FUN_0040cae0(ppppuVar10,local_48);
    if (cVar1 == '\0') {
      FUN_0040bf30(0,local_40);
      FUN_0040c000(extraout_ECX);
      ppppuVar16 = (undefined4 ****)local_58[0];
    }
    local_14 = local_14 & 0xffffff00;
    if (0xf < (uint)fStack_2c) {
      uVar2 = (int)fStack_2c + 1;
      uVar11 = local_40[0];
      if (0xfff < uVar2) {
        uVar11 = *(uint *)(local_40[0] - 4);
        uVar2 = (int)fStack_2c + 0x24;
        if (0x1f < (local_40[0] - uVar11) - 4) goto LAB_009f7686;
      }
      FUN_00aef15c(uVar11,uVar2);
      ppppuVar16 = (undefined4 ****)local_58[0];
    }
    local_14 = 0xffffffff;
    fStack_30 = 0.0;
    fStack_2c = 2.10195e-44;
    local_40[0] = local_40[0] & 0xffffff00;
    if (0xf < (uint)local_44) {
      uVar2 = (int)local_44 + 1;
      ppppuVar10 = ppppuVar16;
      if (0xfff < uVar2) {
        ppppuVar10 = (undefined4 ****)ppppuVar16[-1];
        uVar2 = (int)local_44 + 0x24;
        if (0x1f < (uint)((int)ppppuVar16 + (-4 - (int)ppppuVar10))) {
LAB_009f7686:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppuVar10,uVar2);
    }
  }
  if (0.001 < (float)piVar5[0xd8] * (float)piVar5[0xd8] + (float)piVar5[0xd9] * (float)piVar5[0xd9])
  {
    uVar3 = FUN_006eef60();
    local_144 = piVar5[0xd8];
    local_140 = piVar5[0xd9];
    local_13c = piVar5[0xcf];
    local_138 = piVar5[0xd0];
    piVar9 = (int *)FUN_00428b20(1000,2,&local_13c,&local_144,0,2,uVar3);
    piVar9[0xd3] = 0;
    piVar9[0xd4] = -0x3e900000;
    (**(code **)(*piVar9 + 0xc))();
    local_130 = (float *)piVar5[0xd8];
    local_148 = (float)piVar5[0xd9];
    uVar2 = FUN_006eef60();
    local_138 = (uVar2 & 1) + 1;
    uVar11 = FUN_006eef60();
    local_140 = (uVar11 & 1) + (uVar2 & 1) + 4;
    uVar2 = 0;
    do {
      iVar12 = FUN_006eef60();
      pfVar17 = (float *)(((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                           2.3283064e-10 * 20.0 - 10.0) * 0.017453292);
      local_12c = pfVar17;
      FUN_0041d540();
      local_134 = pfVar17;
      FUN_0041d520();
      iVar12 = FUN_006eef60();
      local_44 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                 2.3283064e-10;
      local_48 = ((float)local_134 * (float)local_130 - (float)local_12c * local_148) * local_44;
      local_44 = ((float)local_12c * (float)local_130 + (float)local_134 * local_148) * local_44;
      fStack_30 = (float)piVar5[0xcf] + local_48;
      fStack_2c = (float)piVar5[0xd0] + local_44;
      uVar3 = FUN_006eef60();
      piVar9 = (int *)FUN_00428b20(1000,5,&fStack_30,&local_48,0,
                                   (-(uint)(uVar2 < local_138) & 0xffffff9d) + 99,uVar3);
      (**(code **)(*piVar9 + 0xc))();
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < local_140);
  }
  (**(code **)(*piVar5 + 0xc))();
  piVar5[0xcf] = (int)((float)piVar5[0xcf] - (float)piVar5[0xd8]);
  piVar5[0xd0] = (int)((float)piVar5[0xd0] - (float)piVar5[0xd9]);
  FUN_00863f70(piVar5);
  ExceptionList = local_1c;
  return piVar5;
}

