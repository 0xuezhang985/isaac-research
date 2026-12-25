/* Static decompiler output; not original source. Address 0x006a0850 */

void FUN_006a0850(int param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  uint local_8;
  
  uVar4 = (param_2 - param_1) / 0x7c;
  iVar3 = *in_ECX;
  if (uVar4 <= (uint)((in_ECX[1] - iVar3) / 0x7c)) {
    FUN_006a1420(iVar3);
    FUN_0069f4e0();
    in_ECX[1] = uVar4 * 0x7c + iVar3;
    return;
  }
  uVar2 = (in_ECX[2] - iVar3) / 0x7c;
  if (uVar4 <= uVar2) {
LAB_006a0981:
    FUN_006a1420(iVar3);
    iVar3 = FUN_006a0c40(in_ECX[1]);
    in_ECX[1] = iVar3;
    return;
  }
  if (uVar4 < 0x2108422) {
    if (0x2108421 - (uVar2 >> 1) < uVar2) {
      local_8 = 0x2108421;
    }
    else {
      local_8 = (uVar2 >> 1) + uVar2;
      if (local_8 < uVar4) {
        local_8 = uVar4;
      }
    }
    if (iVar3 != 0) {
      FUN_0069f4e0(uVar2);
      iVar3 = *in_ECX;
      uVar4 = ((in_ECX[2] - iVar3) / 0x7c) * 0x7c;
      iVar5 = iVar3;
      if (0xfff < uVar4) {
        iVar5 = *(int *)(iVar3 + -4);
        uVar4 = uVar4 + 0x23;
        if (0x1f < (iVar3 - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar5,uVar4);
      *in_ECX = 0;
      in_ECX[1] = 0;
      in_ECX[2] = 0;
    }
    if (local_8 < 0x2108422) {
      iVar3 = FUN_0040cf00();
      *in_ECX = iVar3;
      in_ECX[1] = iVar3;
      in_ECX[2] = local_8 * 0x7c + iVar3;
      goto LAB_006a0981;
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

