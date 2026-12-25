/* Static decompiler output; not original source. Address 0x009680d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009680d0(void)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int local_3c;
  uint local_28;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af85cd;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (*(int *)(DAT_00c71678 + 0x264f8) == *(int *)(in_ECX + 0x328)) {
    *(undefined4 *)(in_ECX + 0x440) = *(undefined4 *)(in_ECX + 0x438);
  }
  switch(*(int *)(in_ECX + 0x2c)) {
  case 2:
  case 3:
  case 4:
  case 5:
  case 8:
  case 9:
    break;
  default:
    if (*(int *)(in_ECX + 0x2c) == 10) goto LAB_00968177;
    break;
  case 0xb:
LAB_00968177:
    fVar7 = *(float *)(in_ECX + 0x440) * 0.017453292;
    fVar10 = fVar7;
    FUN_0041d540(uVar3);
    FUN_0041d520();
    if (ABS(fVar10) <= ABS(fVar7)) {
      pcVar4 = "AttackDown";
      if (fVar7 < 0.0) {
        pcVar4 = "AttackUp";
      }
    }
    else {
      pcVar4 = "AttackRight";
      if (fVar10 < 0.0) {
        pcVar4 = "AttackLeft";
      }
    }
    cVar2 = FUN_0040a5d0(pcVar4,1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
    goto LAB_0096829f;
  }
  if (*(int *)(in_ECX + 0x7c) == 0) {
    local_28 = 0xf;
    local_3c = 0;
  }
  else {
    FUN_0040cf50(*(int *)(in_ECX + 0x7c));
  }
  local_14 = 0;
  cVar2 = FUN_0040cae0("Swing",5);
  pcVar4 = "Swing2";
  if (cVar2 == '\0') {
    pcVar4 = "Swing";
  }
  cVar2 = FUN_0040a5d0(pcVar4,1);
  if (cVar2 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
  if (0xf < local_28) {
    uVar6 = local_28 + 1;
    iVar5 = local_3c;
    if (0xfff < uVar6) {
      iVar5 = *(int *)(local_3c + -4);
      uVar6 = local_28 + 0x24;
      if (0x1f < (local_3c - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar6);
  }
LAB_0096829f:
  iVar5 = *(int *)(in_ECX + 0x3bc);
  if ((iVar5 != 0) && ((*(int *)(iVar5 + 0x28) == 1 || (*(int *)(iVar5 + 0x28) == 3)))) {
    fVar8 = *(float *)(in_ECX + 0x440) * 0.017453292;
    fVar9 = fVar8;
    FUN_0041d540(uVar3);
    fVar10 = *(float *)(iVar5 + 0x33c);
    FUN_0041d520();
    fVar7 = *(float *)(iVar5 + 0x340);
    *(float *)(in_ECX + 0x33c) = fVar9 * 5.0 + fVar10;
    *(float *)(in_ECX + 0x340) = fVar8 * 5.0 + fVar7;
    uVar1 = *(undefined4 *)(iVar5 + 0x340);
    *(undefined4 *)(in_ECX + 0x44c) = *(undefined4 *)(iVar5 + 0x33c);
    *(undefined4 *)(in_ECX + 0x450) = uVar1;
    fVar10 = *(float *)(in_ECX + 0x340) - *(float *)(iVar5 + 0x340);
    FUN_00499d60();
    fVar10 = fVar10 * 57.295776 - 90.0;
    if (360.0 < ABS(fVar10)) {
      FUN_00499d20();
    }
    if (fVar10 <= 180.0) {
      if (fVar10 < -180.0) {
        fVar10 = fVar10 + 360.0;
      }
    }
    else {
      fVar10 = fVar10 - 360.0;
    }
    *(float *)(in_ECX + 0xec) = fVar10;
  }
  *(undefined1 *)(in_ECX + 0x4e4) = 0;
  *(undefined2 *)(in_ECX + 0x465) = 0x101;
  *(undefined1 *)(in_ECX + 0x4ea) = 0;
  *(undefined4 *)(in_ECX + 0x4dc) = *(undefined4 *)(in_ECX + 0x4d8);
  ExceptionList = local_1c;
  return;
}

