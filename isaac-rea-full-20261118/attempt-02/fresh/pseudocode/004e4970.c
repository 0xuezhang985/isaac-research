/* Static decompiler output; not original source. Address 0x004e4970 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004e4970(void)

{
  float *pfVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int in_ECX;
  byte *pbVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined4 local_6c [8];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  char local_40 [4];
  int local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af3c4d;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar7 = *(int *)(in_ECX + 0xb64);
  local_2c = 1.0;
  local_24 = uVar5;
  if (iVar7 != 0) {
    if (iVar7 != 3) {
      puStack_20 = &stack0xfffffffc;
      if (iVar7 == 8) {
        *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
        local_2c = 0.0;
        puStack_20 = &stack0xfffffffc;
        if ((*(int *)(in_ECX + 0x7c) != 0) &&
           (puStack_20 = &stack0xfffffffc, cVar4 = FUN_0040add0("Shoot"), cVar4 != '\0')) {
          uVar5 = FUN_006eef60();
          fVar12 = (((float)(uVar5 & 3) + 0.0) * 90.0 + 45.0) * 0.017453292;
          local_28 = fVar12;
          FUN_0041d540();
          local_34 = fVar12 * 20.0;
          fVar12 = local_28;
          FUN_0041d520();
          *(undefined4 *)(in_ECX + 0xb64) = 3;
          *(float *)(in_ECX + 0x360) = local_34;
          *(float *)(in_ECX + 0x364) = fVar12 * 20.0;
          cVar4 = FUN_004e4870();
          if (cVar4 != '\0') {
            FUN_006d6ba0(0x1d7,0x3f800000,10,0,0x3f800000);
            uVar6 = FUN_006eef60();
            iVar7 = FUN_00428b20(0x21,10,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar6);
            *(undefined4 *)(iVar7 + 0x334) = *(undefined4 *)(iVar7 + 0x33c);
            *(undefined4 *)(iVar7 + 0x338) = *(undefined4 *)(iVar7 + 0x340);
            if (*(float *)(in_ECX + 0xe4) <= 1.0) {
              *(float *)(iVar7 + 0x380) = *(float *)(iVar7 + 0x380) * 0.666;
            }
          }
          uVar5 = FUN_006eef60();
          uVar8 = FUN_006eef60();
          *(uint *)(in_ECX + 0xba4) = uVar5 % 0x1e + 0xf + uVar8 % 0x1e;
        }
      }
      goto LAB_004e4e87;
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) ||
       (puStack_20 = &stack0xfffffffc, *(char *)(in_ECX + 0x8c) == '\0')) {
      pbVar3 = *(byte **)(in_ECX + 0x7c);
      if (pbVar3 != (byte *)0x0) {
        pbVar9 = pbVar3;
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar9 = *(byte **)pbVar3;
        }
        pbVar10 = &DAT_00b1bc54;
        do {
          bVar2 = *pbVar9;
          bVar11 = bVar2 < *pbVar10;
          if (bVar2 != *pbVar10) {
LAB_004e4bb0:
            uVar5 = -(uint)bVar11 | 1;
            goto LAB_004e4bb5;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar9[1];
          bVar11 = bVar2 < pbVar10[1];
          if (bVar2 != pbVar10[1]) goto LAB_004e4bb0;
          pbVar9 = pbVar9 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar2 != 0);
        uVar5 = 0;
LAB_004e4bb5:
        if ((uVar5 == 0) &&
           ((puStack_20 = &stack0xfffffffc, pbVar3[0x34] == 0 ||
            (puStack_20 = &stack0xfffffffc, *(char *)(in_ECX + 0x8c) != '\0')))) goto LAB_004e4bec;
      }
      puStack_20 = &stack0xfffffffc;
      cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
LAB_004e4bec:
    iVar7 = *(int *)(in_ECX + 0xba4);
    if (0 < iVar7) {
      iVar7 = iVar7 + -1;
      *(int *)(in_ECX + 0xba4) = iVar7;
    }
    if (((iVar7 != 0) || ((*(uint *)(in_ECX + 0x168) & 0x1000a00) != 0)) ||
       (cVar4 = FUN_004e4870(), cVar4 == '\0')) goto LAB_004e4e87;
    FUN_006d0c60(local_40,0x21,10);
    local_14 = 0;
    if ((int)local_34 <
        ((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) + -2) *
        (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc) + -2)) / 5) {
      fVar12 = 0.0;
      if (local_34 != 0.0) {
        fVar14 = 1e+10;
        do {
          iVar7 = *(int *)(local_3c + (int)fVar12 * 4);
          fVar12 = (float)((int)fVar12 + 1);
          fVar15 = *(float *)(in_ECX + 0x340) - *(float *)(iVar7 + 0x340);
          fVar13 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar7 + 0x33c);
          fVar13 = fVar15 * fVar15 + fVar13 * fVar13;
          if (fVar14 <= fVar13) {
            fVar13 = fVar14;
          }
          fVar14 = fVar13;
        } while ((uint)fVar12 < (uint)local_34);
        if (fVar13 <= 400.0) goto LAB_004e4d09;
      }
      cVar4 = FUN_0040a5d0("Attack",1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      *(undefined4 *)(in_ECX + 0xb64) = 8;
    }
LAB_004e4d09:
    local_14 = 0xffffffff;
    if (local_40[0] == '\0') {
      local_14 = 1;
      FUN_00a648b0(0,0);
      local_14 = 0xffffffff;
    }
    goto LAB_004e4e87;
  }
  *(undefined4 *)(in_ECX + 0xb64) = 3;
  pbVar3 = *(byte **)(in_ECX + 0x7c);
  if (pbVar3 == (byte *)0x0) {
LAB_004e4d9e:
    cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
    puVar16 = puStack_20;
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
      puVar16 = puStack_20;
    }
  }
  else {
    pbVar9 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar9 = *(byte **)pbVar3;
    }
    pbVar10 = &DAT_00b1bc54;
    do {
      bVar2 = *pbVar9;
      bVar11 = bVar2 < *pbVar10;
      if (bVar2 != *pbVar10) {
LAB_004e4d80:
        uVar8 = -(uint)bVar11 | 1;
        goto LAB_004e4d85;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar9[1];
      bVar11 = bVar2 < pbVar10[1];
      if (bVar2 != pbVar10[1]) goto LAB_004e4d80;
      pbVar9 = pbVar9 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar2 != 0);
    uVar8 = 0;
LAB_004e4d85:
    if ((uVar8 != 0) ||
       ((puVar16 = &stack0xfffffffc, pbVar3[0x34] != 0 &&
        (puVar16 = &stack0xfffffffc, *(char *)(in_ECX + 0x8c) == '\0')))) goto LAB_004e4d9e;
  }
  puStack_20 = puVar16;
  uVar5 = FUN_006eef60(uVar5);
  uVar8 = FUN_006eef60();
  *(uint *)(in_ECX + 0xba4) = uVar8 % 0x1e + 0xf + uVar5 % 0x1e;
  iVar7 = FUN_006eef60();
  fVar14 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 * 3.14
  ;
  fVar14 = fVar14 + fVar14;
  local_34 = fVar14;
  FUN_0041d540();
  fVar12 = local_34;
  local_28 = fVar14;
  FUN_0041d520();
  *(float *)(in_ECX + 0x360) = local_28;
  *(float *)(in_ECX + 0x364) = fVar12;
  local_4c = 0x3f4ccccd;
  uStack_48 = 0x3f4ccccd;
  local_44 = 0x3f4ccccd;
  if ((undefined4 *)(in_ECX + 0x1e4) != local_6c) {
    *(undefined4 *)(in_ECX + 500) = 0;
    *(undefined4 *)(in_ECX + 0x1f8) = 0;
    *(undefined4 *)(in_ECX + 0x1fc) = 0;
    *(undefined4 *)(in_ECX + 0x200) = 0;
    *(undefined8 *)(in_ECX + 0x204) = 0x3f4ccccd3f4ccccd;
    *(undefined4 *)(in_ECX + 0x1e4) = 0;
    *(undefined4 *)(in_ECX + 0x1e8) = 0;
    *(undefined4 *)(in_ECX + 0x1ec) = 0;
    *(undefined4 *)(in_ECX + 0x1f0) = 0x3e99999a;
    *(undefined4 *)(in_ECX + 0x20c) = 0x3f4ccccd;
  }
LAB_004e4e87:
  pfVar1 = (float *)(in_ECX + 0x33c);
  FUN_00812f50(&local_38,pfVar1,0,0,0);
  *pfVar1 = local_38;
  *(float *)(in_ECX + 0x340) = local_34;
  uVar5 = *(uint *)(in_ECX + 0x168);
  if (((uVar5 & 0x200) == 0) || ((uVar5 & 0x100) != 0)) {
    puVar16 = &DAT_bf800000;
    if (0.1 < *(float *)(in_ECX + 0x364) || *(float *)(in_ECX + 0x364) == 0.1) {
      puVar17 = (undefined1 *)0x3f800000;
    }
    else {
      puVar17 = &DAT_bf800000;
    }
    if (0.0 <= *(float *)(in_ECX + 0x360)) {
      puVar16 = (undefined1 *)0x3f800000;
    }
    fVar12 = *(float *)(in_ECX + 0x36c) * 0.8;
    *(float *)(in_ECX + 0x36c) = fVar12;
    if (fVar12 != 0.0) {
      *(float *)(in_ECX + 0x364) =
           (*(float *)(in_ECX + 0x39c) * (float)puVar17 * local_2c) / fVar12 +
           *(float *)(in_ECX + 0x364);
      *(float *)(in_ECX + 0x360) =
           (*(float *)(in_ECX + 0x39c) * (float)puVar16 * local_2c) / fVar12 +
           *(float *)(in_ECX + 0x360);
    }
    if ((uVar5 & 0x1000800) != 0) {
      iVar7 = FUN_006be840();
      local_28 = *(float *)(in_ECX + 0x340) - *(float *)(iVar7 + 0x340);
      local_2c = *pfVar1 - *(float *)(iVar7 + 0x33c);
      fVar14 = local_28 * local_28 + local_2c * local_2c;
      FUN_00435a50();
      fVar12 = (180.0 - fVar14) * 0.02;
      if (fVar12 <= 0.0) {
        fVar12 = 0.0;
      }
      if (1.0 <= fVar12) {
        fVar12 = 1.0;
      }
      if ((0.0 < fVar12) && (fVar13 = *(float *)(in_ECX + 0x36c), fVar13 != 0.0)) {
        if (0.0 < fVar14) {
          local_28 = local_28 * (1.0 / fVar14);
          local_2c = local_2c * (1.0 / fVar14);
        }
        *(float *)(in_ECX + 0x360) =
             (local_2c * fVar12 * *(float *)(in_ECX + 0x39c)) / fVar13 + *(float *)(in_ECX + 0x360);
        *(float *)(in_ECX + 0x364) =
             (local_28 * fVar12 * *(float *)(in_ECX + 0x39c)) / fVar13 + *(float *)(in_ECX + 0x364);
      }
    }
  }
  else {
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    FUN_007e6300(0);
  }
  ExceptionList = local_1c;
  return;
}

