/* Static decompiler output; not original source. Address 0x00408310 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00408310(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  bool bVar6;
  int local_48;
  uint local_34;
  int local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0ae7;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_18 = uVar2;
  ExceptionList = &local_10;
  *in_ECX = param_1;
  bVar6 = param_1 == 0;
  if (bVar6) {
    local_1c = 0xf;
    local_20 = 0;
    local_30[0] = 0;
    piVar3 = local_30;
    local_8 = 1;
  }
  else {
    piVar3 = (int *)FUN_0040cf50(param_1 + 0x20);
    local_8 = 0;
  }
  local_8 = (uint)bVar6;
  if (in_ECX + 2 != piVar3) {
    piVar1 = piVar3 + 4;
    if (0xf < (uint)piVar3[5]) {
      piVar3 = (int *)*piVar3;
    }
    FUN_0040ccd0(piVar3,*piVar1);
  }
  local_8 = 0;
  if ((bVar6) && (0xf < local_1c)) {
    uVar5 = local_1c + 1;
    iVar4 = local_30[0];
    if (0xfff < uVar5) {
      iVar4 = *(int *)(local_30[0] + -4);
      uVar5 = local_1c + 0x24;
      if (0x1f < (local_30[0] - iVar4) - 4U) goto LAB_00408423;
    }
    FUN_00aef15c(iVar4,uVar5,uVar2);
  }
  local_8 = 0xffffffff;
  if ((!bVar6) && (0xf < local_34)) {
    uVar5 = local_34 + 1;
    iVar4 = local_48;
    if (0xfff < uVar5) {
      iVar4 = *(int *)(local_48 + -4);
      uVar5 = local_34 + 0x24;
      if (0x1f < (local_48 - iVar4) - 4U) {
LAB_00408423:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar4,uVar5,uVar2);
  }
  FUN_0040c7f0(0);
  in_ECX[0xc] = 0;
  in_ECX[0xd] = DAT_00c3793c;
  in_ECX[0xe] = DAT_00c37940;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = DAT_00c7b640;
  in_ECX[0x11] = DAT_00c7b644;
  in_ECX[0x12] = 0x3f800000;
  in_ECX[0x13] = 0x3f800000;
  in_ECX[0x14] = 0x3f800000;
  in_ECX[0x15] = 0x3f800000;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  *(undefined1 *)(in_ECX + 0x1d) = 1;
  uVar2 = DAT_00c798e4 & 4;
  in_ECX[0x1e] = 0;
  in_ECX[0x20] = 7;
  iVar4 = 1;
  if (uVar2 == 0) {
    iVar4 = 6;
  }
  in_ECX[0x21] = 1;
  in_ECX[0x1f] = iVar4;
  in_ECX[0x22] = 7;
  in_ECX[8] = DAT_00c3799c;
  in_ECX[9] = DAT_00c379a0;
  in_ECX[10] = DAT_00c379a4;
  in_ECX[0xb] = DAT_00c379a8;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = DAT_00c7b640;
  in_ECX[0x25] = DAT_00c7b644;
  ExceptionList = local_10;
  return;
}

