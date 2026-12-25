/* Static decompiler output; not original source. Address 0x004e38c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004e38c0(void)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 local_b0 [4];
  float local_ac;
  undefined1 local_a8 [4];
  float local_a4;
  undefined1 local_a0 [4];
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined1 local_84 [4];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined8 local_6c;
  undefined1 local_64;
  undefined1 local_63;
  undefined4 local_5c;
  uint local_58;
  ulonglong local_54;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  undefined2 local_38;
  undefined1 local_36;
  undefined1 local_35;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af3bdd;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar3 = *(int *)(in_ECX + 0xb64);
  if (iVar3 == 0) goto LAB_004e3dc7;
  local_70 = (float)in_ECX;
  if (iVar3 == 4) {
    local_58 = 0xf;
    local_5c = 9;
    local_6c = 0x776f442065766f4d;
    local_64 = 0x6e;
    local_63 = 0;
    local_3c._0_1_ = 'M';
    local_3c._1_1_ = 'o';
    local_3c._2_1_ = 'v';
    local_3c._3_1_ = 'e';
    local_38 = 0x5520;
    local_28 = 0xf;
    local_2c = 7;
    local_36 = 0x70;
    local_35 = 0;
    local_40 = 0xf;
    local_44 = 9;
    local_54 = 0x726f482065766f4d;
    local_4c = 0x69;
    local_4b = 0;
    local_14._0_1_ = 2;
    local_14._1_3_ = 0;
    ExceptionList = &local_1c;
    FUN_006c15c0(&local_54,&local_3c,&local_6c,0);
    local_14._0_1_ = 1;
    uVar1 = (undefined1)local_14;
    local_14._0_1_ = 1;
    if (0xf < local_40) {
      uVar5 = local_40 + 1;
      iVar3 = (int)local_54;
      if (0xfff < uVar5) {
        iVar3 = *(int *)((int)local_54 + -4);
        uVar5 = local_40 + 0x24;
        if (0x1f < ((int)local_54 - iVar3) - 4U) goto LAB_004e3f4c;
      }
      FUN_00aef15c(iVar3,uVar5);
    }
    local_14._0_1_ = 0;
    local_44 = 0;
    local_40 = 0xf;
    local_54 = local_54 & 0xffffffffffffff00;
    if (0xf < local_28) {
      uVar8 = local_28 + 1;
      uVar5 = local_3c;
      if (0xfff < uVar8) {
        uVar5 = *(uint *)(local_3c - 4);
        uVar8 = local_28 + 0x24;
        uVar1 = (undefined1)local_14;
        if (0x1f < (local_3c - uVar5) - 4) goto LAB_004e3f4c;
      }
      FUN_00aef15c(uVar5,uVar8);
    }
    local_14._0_1_ = 0xff;
    local_14._1_3_ = 0xffffff;
    local_2c = 0;
    local_28 = 0xf;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_58) {
      uVar5 = local_58 + 1;
      iVar3 = (int)local_6c;
      if (0xfff < uVar5) {
        iVar3 = *(int *)((int)local_6c + -4);
        uVar5 = local_58 + 0x24;
        uVar1 = (undefined1)local_14;
        if (0x1f < ((int)local_6c - iVar3) - 4U) {
LAB_004e3f4c:
          local_14._0_1_ = uVar1;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar5);
    }
    if ((*(int *)(in_ECX + 0x2c) == 1) && (0 < *(int *)(in_ECX + 0x410))) {
      iVar3 = ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) +
              *(int *)(in_ECX + 0x410);
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.85;
      *(int *)(in_ECX + 0x410) = iVar3;
      if (0 < iVar3) {
        ExceptionList = local_1c;
        return;
      }
      uVar16 = 0;
      uVar15 = 900;
      *(undefined4 *)(in_ECX + 0x410) = 4;
      uVar14 = 0x40000000;
      uVar4 = FUN_006bec40(&local_78,0);
      FUN_007e33c0(uVar4,uVar14,uVar15,uVar16);
      iVar3 = FUN_0067f260();
      FUN_0067f1d0();
      local_7c = 3.09687e-43;
      FUN_00956780();
      FUN_0092dc30(local_7c,0x3f800000,0x14,0,0x3f800000,0);
      uVar5 = iVar3 + 2U & 0x80000003;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
      }
      FUN_0040a380((&PTR_s_Attack_Right_00b60610)[uVar5],0);
      *(undefined1 *)((int)local_70 + 0x148) = 0;
      *(float *)((int)local_70 + 0xbb0) = local_78 * 2.0;
      *(float *)((int)local_70 + 0xbb4) = local_74 * 2.0;
      *(undefined4 *)((int)local_70 + 3000) = 0x40000000;
      *(undefined4 *)((int)local_70 + 0xb64) = 8;
      *(undefined4 *)((int)local_70 + 0xb44) = *(undefined4 *)((int)local_70 + 0x33c);
      *(undefined4 *)((int)local_70 + 0xb48) = *(undefined4 *)((int)local_70 + 0x340);
      *(undefined4 *)((int)local_70 + 0x43c) = 0;
      ExceptionList = local_1c;
      return;
    }
    FUN_007e5340(0x3f266666,0);
    fVar11 = *(float *)(in_ECX + 0x39c);
    fVar12 = 0.9647058;
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.85;
    if (fVar11 != 1.0) {
      fVar12 = 0.9647058 / ((fVar11 + 0.9647058) - fVar11 * 0.9647058);
    }
    local_94 = *(float *)(in_ECX + 0x33c);
    *(float *)(in_ECX + 0x364) = fVar12 * *(float *)(in_ECX + 0x364);
    local_90 = *(float *)(in_ECX + 0x340);
    pfVar6 = (float *)FUN_006bec40(local_a0,0);
    iVar3 = FUN_006be840();
    local_88 = *(float *)(iVar3 + 0x360);
    local_80 = *(float *)(iVar3 + 0x364);
    iVar3 = FUN_006eef60();
    fVar11 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10;
    local_74 = fVar11 * local_80 * 16.0 + pfVar6[1];
    local_78 = fVar11 * local_88 * 16.0 + *pfVar6;
    FUN_00812f50(&local_8c,&local_78,0x41a00000,0x41a00000,0x41a00000);
    fVar11 = local_70;
    local_a4 = local_8c - local_94;
    local_9c = local_8c;
    iVar3 = *(int *)((int)local_70 + 0xf1c);
    local_80 = local_88;
    fVar12 = local_88 - local_90;
    if (iVar3 != -1) {
      local_ac = fVar12;
      pfVar6 = (float *)FUN_006d82d0(&local_78);
      iVar3 = *(int *)((int)local_70 + 0xf1c);
      local_a4 = *pfVar6 * 100.0;
      fVar12 = pfVar6[1] * 100.0;
      local_9c = local_94 + local_a4;
      local_80 = local_90 + fVar12;
    }
    local_ac = fVar12;
    FUN_00499d60();
    uVar5 = (int)((fVar12 * 57.295776 + 360.0 + 45.0) / 90.0) & 0x80000003;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
    }
    local_88 = (float)(uVar5 * 2);
    fVar12 = (float)(int)local_88 * 45.0 * 0.017453292;
    local_70 = fVar12;
    FUN_0041d540();
    local_7c = fVar12;
    FUN_0041d520();
    fVar12 = 1.5707964;
    FUN_0041d540();
    fVar10 = 1.5707964;
    local_74 = fVar12;
    FUN_0041d520();
    if (iVar3 == -1) {
      if (local_7c * local_a4 + local_70 * local_ac <= 0.0) {
        ExceptionList = local_1c;
        return;
      }
      if (20.0 <= ABS((local_7c * fVar10 + local_70 * local_74) * local_ac +
                      (local_7c * local_74 - local_70 * fVar10) * local_a4)) {
        ExceptionList = local_1c;
        return;
      }
      local_98 = local_94;
      local_94 = local_90;
      local_78 = local_9c;
      local_74 = local_80;
      cVar2 = FUN_007f0df0(&local_98,&local_78,1,0,0,0,0);
      bVar9 = cVar2 == '\0';
    }
    else if ((local_a4 == DAT_00c7b640) && (local_ac == DAT_00c7b644)) {
      bVar9 = true;
    }
    else {
      bVar9 = false;
    }
    if (bVar9) {
      ExceptionList = local_1c;
      return;
    }
    if (*(int *)((int)fVar11 + 0x2c) == 1) {
      local_80 = 3.09687e-43;
      FUN_00956780();
      FUN_0092dc30(local_80,0x3f800000,0x14,0,0x3f800000,0);
      FUN_0040a380((&PTR_s_Attack_Right_00b60610)[(int)local_88 / 2],0);
      local_70 = local_70 + local_70;
      local_7c = local_7c + local_7c;
    }
    else {
      local_80 = 3.13891e-43;
      FUN_00956780();
      FUN_0092dc30(local_80,0x3f800000,0x14,0,0x3f666666,0);
      FUN_0040a380((&PTR_s_Attack_Right_00b60620)[(int)local_88],0);
      local_70 = local_70 * 1.3;
      local_7c = local_7c * 1.3;
    }
    *(float *)((int)fVar11 + 0xbb0) = local_7c;
    *(float *)((int)fVar11 + 0xbb4) = local_70;
    *(undefined1 *)((int)fVar11 + 0x148) = 0;
    *(undefined4 *)((int)fVar11 + 3000) = 0x40000000;
    *(undefined4 *)((int)fVar11 + 0xb64) = 8;
    *(undefined4 *)((int)fVar11 + 0x410) = 4;
    *(undefined4 *)((int)fVar11 + 0xb44) = *(undefined4 *)((int)fVar11 + 0x33c);
    *(undefined4 *)((int)fVar11 + 0xb48) = *(undefined4 *)((int)fVar11 + 0x340);
    *(undefined4 *)((int)fVar11 + 0x43c) = 0;
    ExceptionList = local_1c;
    return;
  }
  if (iVar3 != 8) {
    return;
  }
  fVar12 = *(float *)(in_ECX + 0xb48) - *(float *)(in_ECX + 0x340);
  fVar11 = *(float *)(in_ECX + 0xb44) - *(float *)(in_ECX + 0x33c);
  if (((fVar12 * fVar12 + fVar11 * fVar11) /
       (*(float *)(in_ECX + 0x39c) * *(float *)(in_ECX + 0x39c)) < 2.0) ||
     (*(char *)(in_ECX + 400) != '\0')) {
    ExceptionList = &local_1c;
    *(int *)(in_ECX + 0x43c) =
         *(int *)(in_ECX + 0x43c) +
         ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
    local_7c = *(float *)(in_ECX + 0x43c);
  }
  else {
    ExceptionList = &local_1c;
    *(undefined4 *)(in_ECX + 0x43c) = 0;
    local_7c = 0.0;
  }
  puStack_20 = &stack0xfffffffc;
  if ((*(int *)(in_ECX + 0x2c) == 1) &&
     (puStack_20 = &stack0xfffffffc, iVar3 = FUN_006ac760(local_24), iVar3 != 0)) {
    FUN_007e3260();
    local_88 = *(float *)(in_ECX + 0x360);
    uVar16 = 0;
    uVar15 = 900;
    local_80 = *(float *)(in_ECX + 0x364);
    local_9c = *(float *)(in_ECX + 0x36c);
    uVar14 = 0x41200000;
    uVar4 = FUN_006bec40(&local_78,0);
    FUN_007e33c0(uVar4,uVar14,uVar15,uVar16);
    FUN_0067f260();
    uVar13 = FUN_0067f260();
    *(float *)(in_ECX + 0x360) = local_88;
    fVar11 = local_7c;
    if ((int)uVar13 != (int)((ulonglong)uVar13 >> 0x20)) {
      fVar11 = 1.4013e-44;
    }
    *(float *)(in_ECX + 0x364) = local_80;
    *(float *)(in_ECX + 0x36c) = local_9c;
    *(float *)(in_ECX + 0x43c) = fVar11;
  }
  *(undefined4 *)(in_ECX + 0xb44) = *(undefined4 *)(in_ECX + 0x33c);
  *(undefined4 *)(in_ECX + 0xb48) = *(undefined4 *)(in_ECX + 0x340);
  if ((*(uint *)(in_ECX + 0x168) & 0x1000a00) == 0) {
    cVar2 = FUN_00417430(0x80,0);
    uVar4 = extraout_ECX;
    if (cVar2 != '\0') {
      fVar11 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
               *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
      FUN_00435a50();
      uVar4 = extraout_ECX_00;
      if (fVar11 < 3.0) goto LAB_004e3d87;
    }
    if (*(int *)(in_ECX + 0x43c) < 6) {
      fVar11 = *(float *)(in_ECX + 0xbb4);
      uVar14 = 0;
      FUN_00499d60(uVar4,0);
      uVar5 = (int)((fVar11 * 57.295776 + 360.0 + 22.5) / 45.0) & 0x80000007;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffff8) + 1;
      }
      FUN_0040a380((&PTR_s_Attack_Right_00b60620)[uVar5],uVar14);
      fVar11 = *(float *)(in_ECX + 0x36c) * 0.8;
      *(float *)(in_ECX + 0x36c) = fVar11;
      if (fVar11 != 0.0) {
        *(float *)(in_ECX + 0x360) =
             (*(float *)(in_ECX + 0x39c) * *(float *)(in_ECX + 0xbb0)) / fVar11 +
             *(float *)(in_ECX + 0x360);
        *(float *)(in_ECX + 0x364) =
             (*(float *)(in_ECX + 0x39c) * *(float *)(in_ECX + 0xbb4)) / fVar11 +
             *(float *)(in_ECX + 0x364);
      }
      if (*(int *)(in_ECX + 0x2c) == 1) {
        ExceptionList = local_1c;
        return;
      }
      local_80 = 0.0;
      local_88 = *(float *)(in_ECX + 3000) - *(float *)(in_ECX + 0x39c) * 0.033;
      pfVar6 = &local_88;
      if (local_88 <= 0.0) {
        pfVar6 = &local_80;
      }
      *(float *)(in_ECX + 3000) = *pfVar6;
      pfVar6 = (float *)FUN_006bec40(local_84,0);
      iVar3 = FUN_006be840();
      local_78 = *(float *)(iVar3 + 0x360) * 16.0 + *pfVar6;
      local_74 = *(float *)(iVar3 + 0x364) * 16.0 + pfVar6[1];
      FUN_00812f50(&local_8c,&local_78,0x41a00000,0x41a00000,0x41a00000);
      local_74 = local_88 - *(float *)((int)local_70 + 0x340);
      local_78 = local_8c - *(float *)((int)local_70 + 0x33c);
      if (*(float *)((int)local_70 + 0xbb4) * local_74 +
          *(float *)((int)local_70 + 0xbb0) * local_78 <= 0.0) {
        ExceptionList = local_1c;
        return;
      }
      fVar11 = *(float *)((int)local_70 + 3000);
      if (fVar11 <= 0.0) {
        ExceptionList = local_1c;
        return;
      }
      if (1.0 <= fVar11) {
        fVar11 = 1.0;
      }
      pfVar6 = (float *)FUN_00a10100(local_b0,fVar11 * 0.1);
      fVar11 = *(float *)((int)local_70 + 0xbb0);
      local_78 = *(float *)((int)local_70 + 0x39c) * *pfVar6 + fVar11;
      fVar12 = *(float *)((int)local_70 + 0xbb4);
      local_74 = *(float *)((int)local_70 + 0x39c) * pfVar6[1] + fVar12;
      fVar11 = fVar12 * fVar12 + fVar11 * fVar11;
      FUN_00435a50();
      puVar7 = (undefined4 *)FUN_00a10100(local_a8,fVar11);
      *(undefined4 *)((int)local_70 + 0xbb0) = *puVar7;
      *(undefined4 *)((int)local_70 + 0xbb4) = puVar7[1];
      ExceptionList = local_1c;
      return;
    }
  }
LAB_004e3d87:
  *(float *)(in_ECX + 0x418) = DAT_00c7b640;
  *(float *)(in_ECX + 0x41c) = DAT_00c7b644;
  *(float *)(in_ECX + 0x420) = DAT_00c7b640;
  *(float *)(in_ECX + 0x424) = DAT_00c7b644;
LAB_004e3dc7:
  *(undefined4 *)(in_ECX + 0xb64) = 4;
  ExceptionList = local_1c;
  return;
}

