/* Static decompiler output; not original source. Address 0x004fcc20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_004fcc20(void)

{
  float *pfVar1;
  bool bVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint3 uVar8;
  int in_ECX;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float local_a0 [11];
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined1 local_64 [16];
  int local_54;
  char local_50 [12];
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  char local_38 [12];
  float local_2c;
  float local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2a25;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (*(int *)(in_ECX + 0xb74) == 1) {
    pfVar1 = *(float **)(in_ECX + 0xc);
    for (pfVar4 = *(float **)(in_ECX + 8); pfVar4 != pfVar1; pfVar4 = pfVar4 + 0xe) {
      if (((uint)pfVar4[2] & 0x1000004) == 0) {
        fVar11 = *pfVar4;
        *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0x14) - fVar11 * 0.75;
        *pfVar4 = *pfVar4 - fVar11 * 0.75;
      }
    }
    if (0.0 < *(float *)(in_ECX + 0x14) || *(float *)(in_ECX + 0x14) == 0.0) {
      return pfVar4;
    }
    *(undefined4 *)(in_ECX + 0x14) = 0;
    return pfVar4;
  }
  pfVar4 = *(float **)(in_ECX + 0xb64);
  if (pfVar4 == (float *)0x0) {
    ExceptionList = &local_1c;
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    puStack_20 = &stack0xfffffffc;
    FUN_0040a380("WalkVert",0);
    pfVar4 = local_a0;
    if ((float *)(in_ECX + 0x1e4) != pfVar4) {
      pfVar4 = (float *)0x3df0f0f2;
      *(undefined8 *)(in_ECX + 0x204) = 0x3df0f0f23df0f0f2;
      *(float *)(in_ECX + 0x1e4) = 0.0;
      *(undefined4 *)(in_ECX + 0x1e8) = 0;
      *(undefined4 *)(in_ECX + 0x1ec) = 0;
      *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x20c) = 0x3df0f0f2;
      *(undefined4 *)(in_ECX + 500) = 0;
      *(undefined4 *)(in_ECX + 0x1f8) = 0;
      *(undefined4 *)(in_ECX + 0x1fc) = 0;
      *(undefined4 *)(in_ECX + 0x200) = 0;
    }
    *(undefined4 *)(in_ECX + 0xf18) = 1;
    ExceptionList = local_1c;
    return pfVar4;
  }
  if (pfVar4 != (float *)&DAT_00000004) {
    if (pfVar4 != (float *)&DAT_00000008) {
      return pfVar4;
    }
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    pfVar4 = (float *)FUN_006d8b20(0);
    if ((*(int *)(in_ECX + 0x7c) != 0) &&
       (pfVar4 = (float *)FUN_0040add0("Shoot"), (char)pfVar4 != '\0')) {
      FUN_006d6ba0(0x1e2,0x3f800000,10,0,0x3f800000);
      iVar5 = FUN_006be840();
      local_70 = *(float *)(in_ECX + 0x33c);
      local_68 = *(float *)(in_ECX + 0x340);
      fVar11 = local_68 - *(float *)(iVar5 + 0x340);
      fVar12 = local_70 - *(float *)(iVar5 + 0x33c);
      fVar11 = fVar11 * fVar11 + fVar12 * fVar12;
      FUN_00435a50();
      local_6c = *(float *)(iVar5 + 0x360) * fVar11 * 0.1 + *(float *)(iVar5 + 0x33c);
      fVar11 = *(float *)(iVar5 + 0x364) * fVar11 * 0.1 + *(float *)(iVar5 + 0x340);
      if (*(int *)(in_ECX + 0xf1c) != -1) {
        pfVar4 = (float *)FUN_006d8d30(&local_2c);
        local_6c = *pfVar4;
        fVar11 = pfVar4[1];
      }
      local_68 = fVar11 - local_68;
      local_6c = local_6c - local_70;
      if (*(char *)(in_ECX + 0x148) == '\0') {
        if (local_6c <= 0.0) {
          local_6c = 0.0;
        }
      }
      else if (0.0 <= local_6c) {
        local_6c = 0.0;
      }
      FUN_00a0ffc0();
      *(float *)(in_ECX + 0x334) = local_6c;
      *(float *)(in_ECX + 0x338) = local_68;
      *(undefined4 *)(in_ECX + 0x410) = 5;
      uVar6 = FUN_006eef60();
      local_74 = local_6c * 10.0;
      local_2c = local_6c * 5.0 + *(float *)(in_ECX + 0x33c);
      local_70 = local_68 * 10.0;
      local_28 = local_68 * 5.0 + *(float *)(in_ECX + 0x340);
      piVar7 = (int *)FUN_00428b20(0x333,0,&local_2c,&local_74,in_ECX,0,uVar6);
      piVar7[0x5a] = piVar7[0x5a] & 0xfffffffb;
      piVar7[0x5b] = piVar7[0x5b];
      cVar3 = FUN_00417430(0x100,0);
      if (cVar3 != '\0') {
        FUN_00431310(0);
        FUN_006ad870(local_64,0xffffffff,0,0);
      }
      pfVar4 = (float *)(**(code **)(*piVar7 + 0xc))();
      piVar7[0x2d9] = 0x10;
      piVar7[0xe0] = 0x3dcccccd;
      piVar7[0x2f0] = 0x3c;
    }
    if (*(int *)(in_ECX + 0x410) < 1) {
      fVar11 = *(float *)(in_ECX + 0x36c) * 0.7;
    }
    else {
      pfVar4 = (float *)(int)*(float *)(in_ECX + 0x3a4);
      *(int *)(in_ECX + 0x410) =
           ((int)*(float *)(in_ECX + 0x3a0) - (int)pfVar4) + *(int *)(in_ECX + 0x410);
      *(float *)(in_ECX + 0x360) =
           *(float *)(in_ECX + 0x360) -
           *(float *)(in_ECX + 0x334) * 4.0 * *(float *)(in_ECX + 0x39c);
      *(float *)(in_ECX + 0x364) =
           *(float *)(in_ECX + 0x364) -
           *(float *)(in_ECX + 0x338) * 4.0 * *(float *)(in_ECX + 0x39c);
      fVar11 = *(float *)(in_ECX + 0x36c) * 0.9;
    }
    *(float *)(in_ECX + 0x36c) = fVar11;
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
      ExceptionList = local_1c;
      return pfVar4;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    ExceptionList = local_1c;
    return pfVar4;
  }
  local_40 = 0xf;
  local_44 = 8;
  local_54._0_1_ = 'W';
  local_54._1_1_ = 'a';
  local_54._2_1_ = 'l';
  local_54._3_1_ = 'k';
  builtin_strncpy(local_50,"Vert",5);
  local_28 = 2.10195e-44;
  local_2c = 1.12104e-44;
  local_3c._0_1_ = 'W';
  local_3c._1_1_ = 'a';
  local_3c._2_1_ = 'l';
  local_3c._3_1_ = 'k';
  builtin_strncpy(local_38,"Hori",5);
  local_14._0_1_ = 1;
  local_14._1_3_ = 0;
  ExceptionList = &local_1c;
  FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
  local_14 = (uint)local_14._1_3_ << 8;
  if (0xf < (uint)local_28) {
    uVar9 = (int)local_28 + 1;
    uVar10 = local_3c;
    if (0xfff < uVar9) {
      uVar10 = *(uint *)(local_3c - 4);
      uVar9 = (int)local_28 + 0x24;
      if (0x1f < (local_3c - uVar10) - 4) goto LAB_004fd11b;
    }
    FUN_00aef15c(uVar10,uVar9);
  }
  local_14 = -1;
  local_2c = 0.0;
  local_28 = 2.10195e-44;
  local_3c = local_3c & 0xffffff00;
  if (0xf < local_40) {
    uVar10 = local_40 + 1;
    iVar5 = local_54;
    if (0xfff < uVar10) {
      iVar5 = *(int *)(local_54 + -4);
      uVar10 = local_40 + 0x24;
      if (0x1f < (local_54 - iVar5) - 4U) {
LAB_004fd11b:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar10);
  }
  uVar10 = *(uint *)(in_ECX + 0x168) & 0x20000000;
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
  uVar8 = (uint3)(uVar10 >> 8);
  if ((uVar10 == 0) || (*(int *)(in_ECX + 0xf1c) != -1)) {
    iVar5 = (uint)uVar8 << 8;
  }
  else {
    iVar5 = CONCAT31(uVar8,1);
  }
  FUN_007e6300(iVar5);
  FUN_006d8b20(0);
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    uVar10 = FUN_006eef60();
    if (uVar10 % 0x46 != 0) {
      ExceptionList = local_1c;
      return (float *)(uVar10 / 0x46);
    }
  }
  else {
    pfVar4 = (float *)FUN_006d8260(9);
    if ((char)pfVar4 == '\0') {
      ExceptionList = local_1c;
      return pfVar4;
    }
    FUN_006d8d30(&local_2c);
    pfVar4 = (float *)FUN_00a10630(in_ECX + 0x33c);
    if ((char)pfVar4 == '\0') {
      ExceptionList = local_1c;
      return pfVar4;
    }
  }
  pfVar4 = (float *)FUN_00417430(0xa00,0);
  if ((char)pfVar4 == '\0') {
    iVar5 = FUN_006d0c60(local_38 + 4,0x333,0);
    uVar10 = *(uint *)(iVar5 + 0xc);
    pfVar4 = (float *)FUN_004175b0();
    if (uVar10 < 4) {
      *(undefined4 *)(in_ECX + 0xb64) = 8;
      FUN_0040a380("Attack",0);
      iVar5 = FUN_006be840();
      fVar11 = *(float *)(iVar5 + 0x33c);
      if (*(int *)(in_ECX + 0xf1c) != -1) {
        pfVar4 = (float *)FUN_006d8d30(&local_2c);
        fVar11 = *pfVar4;
      }
      bVar2 = fVar11 < *(float *)(in_ECX + 0x33c);
      pfVar4 = (float *)(uint)bVar2;
      *(bool *)(in_ECX + 0x148) = bVar2;
    }
  }
  ExceptionList = local_1c;
  return pfVar4;
}

