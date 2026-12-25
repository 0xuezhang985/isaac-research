/* Static decompiler output; not original source. Address 0x008569a0 */

void FUN_008569a0(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *in_ECX;
  uint uVar6;
  int iVar7;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0351d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar4 = *in_ECX;
  uVar6 = (param_2 - param_1) / 0x68;
  uVar5 = (in_ECX[1] - iVar4) / 0x68;
  if (uVar6 <= uVar5) {
    FUN_00856ba0(iVar4,uVar3);
    FUN_00856840();
    in_ECX[1] = uVar6 * 0x68 + iVar4;
    ExceptionList = local_10;
    return;
  }
  uVar2 = (in_ECX[2] - iVar4) / 0x68;
  if (uVar6 <= uVar2) {
LAB_00856aea:
    param_1 = uVar5 * 0x68 + param_1;
    FUN_00856ba0(iVar4,uVar3);
    iVar4 = in_ECX[1];
    local_8 = 0;
    for (; param_1 != param_2; param_1 = param_1 + 0x68) {
      FUN_008568a0(param_1);
      iVar4 = iVar4 + 0x68;
    }
    in_ECX[1] = iVar4;
    ExceptionList = local_10;
    return;
  }
  if (uVar6 < 0x2762763) {
    if (0x2762762 - (uVar2 >> 1) < uVar2) {
      local_14 = 0x2762762;
    }
    else {
      local_14 = (uVar2 >> 1) + uVar2;
      if (local_14 < uVar6) {
        local_14 = uVar6;
      }
    }
    if (iVar4 != 0) {
      FUN_00856840(uVar2);
      iVar4 = *in_ECX;
      uVar6 = ((in_ECX[2] - iVar4) / 0x68) * 0x68;
      iVar7 = iVar4;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar4 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar4 - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar7,uVar6);
      *in_ECX = 0;
      in_ECX[1] = 0;
      in_ECX[2] = 0;
    }
    if (local_14 < 0x2762763) {
      iVar4 = FUN_0040cf00();
      *in_ECX = iVar4;
      in_ECX[1] = iVar4;
      in_ECX[2] = local_14 * 0x68 + iVar4;
      uVar5 = 0;
      goto LAB_00856aea;
    }
  }
  else {
    FUN_00415bc0();
  }
  FUN_0040cee0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

