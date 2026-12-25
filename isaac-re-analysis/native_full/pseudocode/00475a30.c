/* Static decompiler output; not original source. Address 0x00475a30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_00475a30(void)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  int in_ECX;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  char *pcVar12;
  float local_15c [11];
  undefined1 local_130 [8];
  undefined1 local_128 [8];
  undefined1 local_120 [8];
  undefined1 local_118 [8];
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  int local_54;
  char local_50 [12];
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  char local_38 [12];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2a65;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    if ((float *)(in_ECX + 0x1e4) == local_15c) {
      return local_15c;
    }
    *(float *)(in_ECX + 0x1e4) = 0.4;
    *(undefined4 *)(in_ECX + 0x1e8) = 0x3e4ccccd;
    *(undefined4 *)(in_ECX + 0x1ec) = 0x3e4ccccd;
    *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
    *(undefined8 *)(in_ECX + 0x204) = 0;
    *(undefined4 *)(in_ECX + 500) = 0;
    *(undefined4 *)(in_ECX + 0x1f8) = 0;
    *(undefined4 *)(in_ECX + 0x1fc) = 0;
    *(undefined4 *)(in_ECX + 0x200) = 0;
    *(undefined4 *)(in_ECX + 0x20c) = 0;
    return (float *)0x0;
  }
  ExceptionList = &local_1c;
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.75;
  iVar3 = FUN_006be840(local_24);
  pfVar6 = (float *)(in_ECX + 0x33c);
  local_110 = *(float *)(iVar3 + 0x33c) - *pfVar6;
  local_10c = *(float *)(iVar3 + 0x340) - *(float *)(in_ECX + 0x340);
  pfVar4 = *(float **)(in_ECX + 0xb64);
  if (pfVar4 == (float *)&DAT_00000004) {
    local_40 = 0xf;
    local_44 = 8;
    local_54._0_1_ = 'W';
    local_54._1_1_ = 'a';
    local_54._2_1_ = 'l';
    local_54._3_1_ = 'k';
    builtin_strncpy(local_50,"Vert",5);
    local_28 = 0xf;
    local_2c = 8;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    builtin_strncpy(local_38,"Hori",5);
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_28) {
      uVar8 = local_28 + 1;
      uVar9 = local_3c;
      if (0xfff < uVar8) {
        uVar9 = *(uint *)(local_3c - 4);
        uVar8 = local_28 + 0x24;
        if (0x1f < (local_3c - uVar9) - 4) goto LAB_00475c1a;
      }
      FUN_00aef15c(uVar9,uVar8);
    }
    local_14 = -1;
    local_2c = 0;
    local_28 = 0xf;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_40) {
      uVar9 = local_40 + 1;
      iVar3 = local_54;
      if (0xfff < uVar9) {
        iVar3 = *(int *)(local_54 + -4);
        uVar9 = local_40 + 0x24;
        if (0x1f < (local_54 - iVar3) - 4U) {
LAB_00475c1a:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar9);
    }
    FUN_007e5340(0x3f800000,0);
    uVar9 = FUN_006eef60();
    pfVar4 = (float *)(uVar9 / 0x32);
    if (uVar9 % 0x32 == 0) {
      *(undefined4 *)(in_ECX + 0x410) = 0;
      uVar9 = FUN_006eef60();
      pfVar4 = (float *)(uVar9 / 3);
      if (uVar9 % 3 == 0) {
        pfVar6 = (float *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
                          *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0));
        pfVar4 = (float *)0x0;
        if (0 < (int)pfVar6) {
          pfVar4 = pfVar6;
        }
        if ((int)pfVar4 < 3) {
          *(undefined4 *)(in_ECX + 0xb64) = 0xd;
          goto LAB_0047605e;
        }
      }
      *(undefined4 *)(in_ECX + 0xb64) = 8;
    }
    goto LAB_0047605e;
  }
  if (pfVar4 != (float *)&DAT_00000008) {
    if (pfVar4 != (float *)&DAT_0000000d) goto LAB_0047605e;
    pfVar4 = *(float **)(in_ECX + 0x410);
    if (pfVar4 == (float *)0x1) {
      *(undefined1 *)(in_ECX + 0x148) = 0;
      pfVar4 = (float *)FUN_0040a5d0(&DAT_00b1d554,1);
      if ((char)pfVar4 != '\0') {
        pfVar4 = (float *)FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      goto LAB_0047605e;
    }
    if (pfVar4 == (float *)&DAT_00000005) {
      FUN_006d6ba0(0x109,0x3f99999a,2,0,0x3f800000);
      local_10c = 1.20512e-43;
      if (*(int *)(in_ECX + 0x2c) != 1) {
        local_10c = 4.06377e-44;
      }
      iVar7 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
              *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0);
      iVar3 = 0;
      if (0 < iVar7) {
        iVar3 = iVar7;
      }
      if (iVar3 == 1) {
        local_108 = *(float *)(in_ECX + 0x33c) - 50.0;
        local_104 = *(float *)(in_ECX + 0x340) + 0.0;
        FUN_00813520(local_120,&local_108,0,0,0,0);
        local_108 = *pfVar6 + 50.0;
        local_104 = *(float *)(in_ECX + 0x340) + 0.0;
        FUN_00813520(local_128,&local_108,0,0,0,0);
        uVar5 = FUN_006eef60();
        fVar1 = local_10c;
        FUN_00428b20(local_10c,0,local_120,&DAT_00c7b640,in_ECX,0,uVar5);
        uVar5 = FUN_006eef60();
        pfVar4 = (float *)FUN_00428b20(fVar1,0,local_128,&DAT_00c7b640,in_ECX,0,uVar5);
      }
      else {
        local_108 = *(float *)(in_ECX + 0x33c) + 0.0;
        local_104 = *(float *)(in_ECX + 0x340) - 50.0;
        FUN_00813520(local_130,&local_108,0,0,0,0);
        local_108 = *pfVar6 + 0.0;
        local_104 = *(float *)(in_ECX + 0x340) + 50.0;
        FUN_00813520(local_118,&local_108,0,0,0,0);
        uVar5 = FUN_006eef60();
        fVar1 = local_10c;
        FUN_00428b20(local_10c,0,local_130,&DAT_00c7b640,in_ECX,0,uVar5);
        uVar5 = FUN_006eef60();
        pfVar4 = (float *)FUN_00428b20(fVar1,0,local_118,&DAT_00c7b640,in_ECX,0,uVar5);
      }
      goto LAB_0047605e;
    }
    bVar11 = SBORROW4((int)pfVar4,0x1a);
    pfVar6 = (float *)((int)pfVar4 + -0x1a);
    bVar10 = pfVar4 == (float *)0x1a;
LAB_00476052:
    if (!bVar10 && bVar11 == (int)pfVar6 < 0) {
      *(undefined4 *)(in_ECX + 0xb64) = 4;
    }
    goto LAB_0047605e;
  }
  pfVar4 = *(float **)(in_ECX + 0x410);
  if (pfVar4 != (float *)0x1) {
    if (pfVar4 == (float *)&DAT_00000005) {
      if (*(int *)(in_ECX + 0x2c) == 1) {
        uVar5 = FUN_0043ef30();
        pfVar4 = (float *)FUN_006cb2e0(pfVar6,in_ECX + 0xbb0,4,uVar5);
      }
      else {
        uVar5 = FUN_0043ef30();
        pfVar4 = (float *)FUN_006cb2e0(pfVar6,in_ECX + 0xbb0,2,uVar5);
      }
      goto LAB_0047605e;
    }
    bVar11 = SBORROW4((int)pfVar4,0x18);
    pfVar6 = pfVar4 + -6;
    bVar10 = pfVar4 == (float *)0x18;
    goto LAB_00476052;
  }
  *(undefined1 *)(in_ECX + 0x148) = 0;
  uVar5 = FUN_0067f260();
  switch(uVar5) {
  case 0:
    cVar2 = FUN_0040a5d0("Attack01Hori",1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
    *(undefined1 *)(in_ECX + 0x148) = 1;
    goto switchD_00475cdf_default;
  case 1:
    pcVar12 = "Attack01Up";
    break;
  case 2:
    pcVar12 = "Attack01Hori";
    break;
  case 3:
    pcVar12 = "Attack01Down";
    break;
  default:
    goto switchD_00475cdf_default;
  }
  cVar2 = FUN_0040a5d0(pcVar12,1);
  if (cVar2 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
switchD_00475cdf_default:
  pfVar4 = (float *)FUN_0067f170();
  fVar1 = pfVar4[1];
  *(float *)(in_ECX + 0xbb0) = *pfVar4 * 10.0;
  *(float *)(in_ECX + 0xbb4) = fVar1 * 10.0;
LAB_0047605e:
  *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
  ExceptionList = local_1c;
  return pfVar4;
}

