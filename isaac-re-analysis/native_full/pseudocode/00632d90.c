/* Static decompiler output; not original source. Address 0x00632d90 */

void FUN_00632d90(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  float in_ECX;
  float *pfVar8;
  int extraout_ECX;
  int extraout_EDX;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float *local_2c;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af5d8d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (((*(float *)((int)in_ECX + 0x334) == DAT_00c7b640) &&
      (*(float *)((int)in_ECX + 0x338) == DAT_00c7b644)) && (*(int *)((int)in_ECX + 0xd88) < 2)) {
    pfVar9 = (float *)0x0;
    local_2c = (float *)0x0;
    local_8 = 0;
    local_18 = 0.0;
    pfVar8 = (float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x724);
    iVar6 = DAT_00c71678;
    local_1c = in_ECX;
    local_14 = pfVar8;
    do {
      iVar4 = *(int *)((int)pfVar8 + (int)local_18 * 4);
      if ((((iVar4 != 0) && (*(int *)(iVar4 + 0xc) != 2)) &&
          ((*(int *)(iVar4 + 0x160) == 7 || (pfVar8 = local_14, *(int *)(iVar4 + 0x160) == 8)))) &&
         (iVar4 = FUN_00740bc0(*(undefined4 *)(iVar4 + 0x394),0xffffffff), iVar6 = DAT_00c71678,
         pfVar8 = local_14, *(int *)(iVar4 + 0x40) == 0)) {
        iVar4 = *(int *)(*(int *)((int)local_14 + (int)local_18 * 4) + 0x24);
        iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
        local_24 = (float)(iVar4 % iVar1) * 40.0 + 40.0;
        local_20 = (float)(iVar4 / iVar1) * 40.0 + 120.0;
        if (pfVar9 == (float *)0x0) {
          FUN_0042f430(0,&local_24);
          pfVar8 = local_14;
          iVar6 = DAT_00c71678;
          pfVar9 = local_2c;
        }
        else {
          *pfVar9 = local_24;
          pfVar9[1] = local_20;
          local_2c = pfVar9 + 2;
          pfVar9 = local_2c;
        }
      }
      in_ECX = local_1c;
      fVar11 = 40.0;
      fVar10 = 120.0;
      local_18 = (float)((int)local_18 + 1);
    } while ((uint)local_18 < 8);
    local_14 = (float *)0x0;
    pfVar8 = (float *)0x0;
    if ((((*(uint *)(iVar6 + 0x1839c) & 0x2000) == 0) &&
        (iVar4 = *(int *)(*(int *)(iVar6 + 0x18300) + 0x768), pfVar8 = local_14, -1 < iVar4)) &&
       ((iVar4 < 0x1c0 &&
        (((*(int *)(*(int *)(iVar6 + 0x18300) + 0x24 + iVar4 * 4) != 0 &&
          (local_14 = (float *)0x0, cVar2 = FUN_0070b2a0(uVar3), pfVar8 = local_14, cVar2 != '\0'))
         && (*(int *)(extraout_ECX + 0xc) != 2)))))) {
      iVar4 = *(int *)(*(int *)(iVar6 + 0x18300) + 0xc);
      local_24 = (float)(extraout_EDX % iVar4) * fVar11 + fVar11;
      local_20 = (float)(extraout_EDX / iVar4) * fVar11 + fVar10;
      if (pfVar9 == local_14) {
        FUN_0042f430(pfVar9,&local_24);
        local_14 = (float *)0x0;
        iVar6 = DAT_00c71678;
        pfVar9 = local_2c;
        pfVar8 = local_14;
      }
      else {
        *pfVar9 = local_24;
        pfVar9[1] = local_20;
        local_2c = pfVar9 + 2;
        pfVar9 = local_2c;
      }
    }
    local_14 = pfVar8;
    iVar4 = *(int *)(*(int *)(iVar6 + 0x18300) + 0x764);
    if ((((-1 < iVar4) && (iVar4 < 0x1c0)) &&
        ((iVar1 = *(int *)(*(int *)(iVar6 + 0x18300) + 0x24 + iVar4 * 4), iVar1 != 0 &&
         ((*(int *)(iVar1 + 4) == 4 || (*(int *)(iVar1 + 4) == 0x16)))))) &&
       (*(int *)(iVar1 + 0xc) != 2)) {
      iVar6 = *(int *)(*(int *)(iVar6 + 0x18300) + 0xc);
      local_24 = (float)(iVar4 % iVar6) * 40.0 + 40.0;
      local_20 = (float)(iVar4 / iVar6) * 40.0 + 120.0;
      in_ECX = local_1c;
      if (pfVar9 == local_14) {
        FUN_0042f430(pfVar9,&local_24);
        local_14 = (float *)0x0;
        pfVar9 = local_2c;
      }
      else {
        *pfVar9 = local_24;
        pfVar9[1] = local_20;
        pfVar9 = pfVar9 + 2;
      }
    }
    uVar3 = (int)pfVar9 >> 3;
    local_18 = 0.0;
    if (uVar3 == 0) {
      *(undefined4 *)((int)in_ECX + 0xd88) = 2;
      puVar7 = (undefined4 *)FUN_0081e9d0(&local_24,0);
      *(undefined4 *)((int)in_ECX + 0x334) = *puVar7;
      *(undefined4 *)((int)in_ECX + 0x338) = puVar7[1];
    }
    else {
      local_1c = 1.28079e-42;
      FUN_00956780();
      FUN_0092dc30(local_1c,0x3f800000,2,0,0x3f800000,0);
      uVar5 = FUN_006eef60();
      puVar7 = (undefined4 *)((int)local_18 + (uVar5 % uVar3) * 8);
      *(undefined4 *)((int)in_ECX + 0x334) = *puVar7;
      *(undefined4 *)((int)in_ECX + 0x338) = puVar7[1];
      *(uint *)((int)in_ECX + 0xd88) = (uint)(uVar3 == 1);
    }
    *(undefined4 *)((int)in_ECX + 0xd4c) = 0x96;
    local_8 = 0xffffffff;
    if (local_18 != 0.0) {
      uVar3 = (int)local_14 - (int)local_18 & 0xfffffff8;
      fVar11 = local_18;
      if (0xfff < uVar3) {
        fVar11 = *(float *)((int)local_18 + -4);
        uVar3 = uVar3 + 0x23;
        if (0x1f < ((int)local_18 - (int)fVar11) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(fVar11,uVar3);
    }
  }
  if (*(int *)((int)in_ECX + 0xd88) == 2) {
    local_18 = *(float *)((int)in_ECX + 0x360);
    local_14 = (float *)(*(float *)((int)in_ECX + 0x334) - *(float *)((int)in_ECX + 0x33c));
    if (1.0 <= local_18 * local_18 +
               *(float *)((int)in_ECX + 0x364) * *(float *)((int)in_ECX + 0x364)) {
      local_1c = *(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340);
      iVar6 = FUN_006eef60();
      local_18 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                 * 0.2 + 0.1;
      fVar11 = local_1c;
      FUN_00499d60();
      local_20 = fVar11 * 57.295776;
      fVar11 = *(float *)((int)in_ECX + 0x364);
      FUN_00499d60();
      fVar11 = fVar11 * 57.295776;
      FUN_006828b0();
      local_18 = fVar11 * 0.017453292;
      local_20 = 0.5;
      fVar11 = local_1c * local_1c + (float)local_14 * (float)local_14;
      FUN_00435a50();
      pfVar8 = &local_20;
      if (fVar11 <= 0.5) {
        pfVar8 = &local_1c;
      }
      fVar10 = local_18;
      local_1c = fVar11;
      FUN_0041d540();
      *(float *)((int)in_ECX + 0x360) = fVar10 * *pfVar8 + *(float *)((int)in_ECX + 0x360);
      fVar11 = local_18;
      FUN_0041d520();
      *(float *)((int)in_ECX + 0x364) = fVar11 * *pfVar8 + *(float *)((int)in_ECX + 0x364);
    }
    else {
      local_1c = *(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340);
      fVar10 = (float)local_14 * (float)local_14 + local_1c * local_1c;
      FUN_00435a50();
      fVar11 = local_1c;
      pfVar8 = local_14;
      if (0.0 < fVar10) {
        fVar11 = (0.5 / fVar10) * local_1c;
        pfVar8 = (float *)((float)local_14 * (0.5 / fVar10));
      }
      *(float *)((int)in_ECX + 0x364) = fVar11 + *(float *)((int)in_ECX + 0x364);
      *(float *)((int)in_ECX + 0x360) = local_18 + (float)pfVar8;
    }
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.8;
    if ((0 < *(int *)((int)in_ECX + 0xd4c)) &&
       (iVar6 = *(int *)((int)in_ECX + 0xd4c) + -1, *(int *)((int)in_ECX + 0xd4c) = iVar6,
       iVar6 == 0)) {
      puVar7 = (undefined4 *)FUN_0081e9d0(&local_24,0);
      *(undefined4 *)((int)in_ECX + 0x334) = *puVar7;
      *(undefined4 *)((int)in_ECX + 0x338) = puVar7[1];
      uVar3 = FUN_006eef60();
      *(uint *)((int)in_ECX + 0xd4c) = (uVar3 % 3 + 1) * 0x1e;
      ExceptionList = local_10;
      return;
    }
  }
  else {
    local_1c = *(float *)((int)in_ECX + 0x334) - *(float *)((int)in_ECX + 0x33c);
    local_18 = *(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340);
    fVar11 = local_18 * local_18 + local_1c * local_1c;
    if ((1.0 < fVar11) && (FUN_00435a50(), 0.0 < fVar11)) {
      local_18 = local_18 * (1.0 / fVar11);
      local_1c = (1.0 / fVar11) * local_1c;
    }
    *(float *)((int)in_ECX + 0x360) = local_1c + *(float *)((int)in_ECX + 0x360);
    *(float *)((int)in_ECX + 0x364) = local_18 + *(float *)((int)in_ECX + 0x364);
    *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.8;
    if ((0 < *(int *)((int)in_ECX + 0xd4c)) &&
       (iVar6 = *(int *)((int)in_ECX + 0xd4c) + -1, *(int *)((int)in_ECX + 0xd4c) = iVar6,
       iVar6 == 0)) {
      *(float *)((int)in_ECX + 0x334) = DAT_00c7b640;
      *(float *)((int)in_ECX + 0x338) = DAT_00c7b644;
    }
  }
  ExceptionList = local_10;
  return;
}

