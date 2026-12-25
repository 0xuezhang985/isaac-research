/* Static decompiler output; not original source. Address 0x009f5f40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_009f5f40(float *param_1,undefined4 param_2,uint param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  float in_ECX;
  float in_EDX;
  float fVar8;
  bool bVar9;
  float fVar10;
  float in_XMM3_Da;
  int local_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  undefined4 local_110;
  float local_104;
  undefined1 local_ec [8];
  undefined1 local_e4 [8];
  uint local_dc;
  float local_d8;
  float *local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  int local_b8;
  uint local_b4;
  float local_b0;
  float local_ac;
  undefined1 local_a8 [108];
  int local_3c;
  undefined1 local_38;
  undefined1 local_37;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b1044d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_d4 = param_1;
  if ((in_ECX != 0.0) && (*(int *)((int)in_ECX + 0x28) == 3)) {
    fVar8 = *(float *)((int)in_ECX + 0x410);
    local_b0 = in_ECX;
    goto LAB_009f5ff5;
  }
  if (in_ECX != 0.0) {
    local_b0 = 0.0;
    if (*(int *)((int)in_ECX + 0x28) == 1) {
      local_b0 = 0.0;
      fVar8 = in_ECX;
      goto LAB_009f5ff5;
    }
    if (*(int *)((int)in_ECX + 0x28) == 3) {
      fVar8 = *(float *)((int)in_ECX + 0x410);
      goto LAB_009f5ff5;
    }
  }
  local_b0 = 0.0;
  fVar8 = 0.0;
LAB_009f5ff5:
  fVar10 = param_1[1];
  local_c4 = in_ECX;
  local_c0 = in_EDX;
  local_bc = in_XMM3_Da;
  FUN_00499d60(local_24);
  local_d8 = fVar10 * 57.295776;
  fVar10 = local_bc;
  FUN_00435a50();
  local_b4 = param_3;
  if ((char)param_3 < '\0') {
    fVar10 = fVar10 * 0.75;
  }
  local_ac = fVar10;
  if (local_b0 != 0.0) {
    local_ac = fVar10 * 0.5;
  }
  local_b8 = 1;
  if (fVar8 != 0.0) {
    cVar2 = FUN_007706e0(0x44,0);
    local_b8 = 1;
    if (cVar2 != '\0') {
      local_b8 = 9;
    }
    iVar3 = FUN_00770ca0(0x76,0);
    if (1 < iVar3) {
      local_ac = local_ac + local_ac;
    }
  }
  local_dc = local_b4 & 0x200;
  if ((local_dc == 0) || ((fVar8 != 0.0 && (cVar2 = FUN_007706e0(0x76,0), cVar2 != '\0')))) {
    if ((local_b4 & 0x400) != 0) {
      local_ac = local_ac + local_ac;
    }
  }
  else {
    local_ac = local_ac * 0.5;
  }
  if (((fVar8 != 0.0) && (*(int *)((int)fVar8 + 0x13c0) == 7)) &&
     ((cVar2 = FUN_007706e0(0x26b,0), cVar2 != '\0' || (cVar2 = FUN_00930640(0xa2), cVar2 != '\0')))
     ) {
    local_ac = local_ac + local_ac;
  }
  if (1.5 < local_ac) {
    bVar9 = local_b8 == 9;
    local_b8 = 0xb;
    local_ac = local_ac * 0.5;
    if (bVar9) {
      local_b8 = 0xe;
    }
  }
  local_c8 = 0.0;
  local_cc = 0.0;
  if (local_b0 == 0.0) {
    fVar10 = local_cc;
    fVar1 = local_c8;
    if (fVar8 != 0.0) {
      cVar2 = FUN_007706e0(0x2a6,0);
      if (cVar2 == '\0') {
        local_3c._0_1_ = 'M';
        local_3c._1_1_ = 'o';
        local_3c._2_1_ = 'u';
        local_3c._3_1_ = 't';
        local_28 = 0xf;
        local_2c = 5;
        local_38 = 0x68;
        local_37 = 0;
        local_14 = 4;
        pfVar4 = (float *)FUN_0075af10(local_e4,&local_3c,1,&DAT_00c7b640);
        local_b0 = *pfVar4 / 0.65;
        local_d0 = pfVar4[1] / 0.65;
        local_14 = 0xffffffff;
        if (0xf < local_28) {
          uVar7 = local_28 + 1;
          iVar3 = local_3c;
          if (0xfff < uVar7) {
            iVar3 = *(int *)(local_3c + -4);
            uVar7 = local_28 + 0x24;
            if (0x1f < (local_3c - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar3,uVar7);
        }
        fVar10 = local_b0;
        fVar1 = local_d0;
        if (*(char *)((int)fVar8 + 0x1570) != '\0') {
          pfVar4 = (float *)FUN_00782630(local_ec);
          fVar10 = local_b0 + *pfVar4 / 0.65;
          fVar1 = pfVar4[1] / 0.65 + local_d0;
        }
      }
      else {
        fVar10 = 0.0;
        fVar1 = *(float *)((int)fVar8 + 0xe8) * -6.0;
      }
    }
  }
  else {
    fVar10 = *local_d4 * 10.0 + 0.0;
    fVar1 = (4.0 - ABS(*local_d4) * 4.0) - 23.0;
  }
  local_c8 = fVar1;
  local_cc = fVar10;
  if (((local_b4 & 0x280) == 0x200) &&
     ((fVar8 == 0.0 || (cVar2 = FUN_007706e0(0x76,0), cVar2 == '\0')))) {
    uVar5 = 3;
  }
  else {
    uVar5 = 9;
  }
  piVar6 = (int *)FUN_0096f310(local_b8,local_c0,local_d8,uVar5,&local_cc);
  piVar6[0x147] = (int)local_bc;
  piVar6[0x138] = (int)local_ac;
  FUN_0097fc10();
  FUN_005cd690();
  if (fVar8 != 0.0) {
    uVar7 = FUN_006eef60();
    uVar5 = FUN_007bf6c0(local_a8,2,local_bc,(uVar7 & 1) * 2 + -1,local_c4);
    FUN_006075a0(uVar5);
  }
  (**(code **)(*piVar6 + 0x40))(local_110);
  if (local_d4[1] <= -0.5) {
    iVar3 = -0x3ee00000;
  }
  else {
    iVar3 = 0x453b8000;
  }
  piVar6[0xd6] = iVar3;
  if ((fVar8 == 0.0) ||
     (((*(int *)((int)fVar8 + 0x13c0) != 7 && (cVar2 = FUN_00930640(0xa2), cVar2 == '\0')) ||
      (cVar2 = FUN_007706e0(0x76,0), cVar2 != '\0')))) {
    if ((local_b4 & 0x400) != 0) {
      piVar6[0x134] = 0x41f00000;
    }
  }
  else {
    local_c0 = 60.0;
    local_c4 = *(float *)((int)fVar8 + 0x1480) * 0.25 + 32.0;
    pfVar4 = &local_c4;
    if (local_c4 <= 60.0) {
      pfVar4 = &local_c0;
    }
    piVar6[0x134] = (int)*pfVar4;
  }
  if ((local_dc != 0) && ((fVar8 == 0.0 || (cVar2 = FUN_007706e0(0x76,0), cVar2 == '\0')))) {
    local_104 = local_104 * 0.5;
  }
  *(undefined1 *)((int)piVar6 + 0x517) = 1;
  piVar6[0xdf] = (int)(local_104 * (float)piVar6[0xdf]);
  piVar6[0x10a] = local_120;
  piVar6[0x10b] = iStack_11c;
  piVar6[0x10c] = iStack_118;
  piVar6[0x10d] = iStack_114;
  ExceptionList = local_1c;
  return piVar6;
}

