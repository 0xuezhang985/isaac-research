/* Static decompiler output; not original source. Address 0x009c2e30 */

undefined4 * FUN_009c2e30(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  
  iVar2 = *in_ECX;
  iVar5 = (in_ECX[1] - *in_ECX) / 0x30;
  if (iVar5 == 0x5555555) {
    FUN_00415bc0();
LAB_009c2fcb:
    FUN_0040cee0();
    pcVar4 = (code *)swi(3);
    puVar8 = (undefined4 *)(*pcVar4)();
    return puVar8;
  }
  uVar1 = iVar5 + 1;
  uVar7 = (in_ECX[2] - *in_ECX) / 0x30;
  if (0x5555555 - (uVar7 >> 1) < uVar7) {
    uVar6 = 0x5555555;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar6 = uVar1;
    if (uVar1 <= uVar7) {
      uVar6 = uVar7;
    }
    if (0x5555555 < uVar6) goto LAB_009c2fcb;
  }
  iVar5 = FUN_0040cf00();
  puVar8 = (undefined4 *)(((param_1 - iVar2) / 0x30) * 0x30 + iVar5);
  *puVar8 = *param_2;
  puVar8[1] = param_2[1];
  puVar8[2] = param_2[2];
  puVar8[3] = param_2[3];
  puVar8[4] = param_2[4];
  puVar8[5] = param_2[5];
  puVar8[6] = param_2[6];
  puVar8[7] = param_2[7];
  puVar8[8] = param_2[8];
  uVar3 = param_2[10];
  puVar8[9] = param_2[9];
  puVar8[10] = uVar3;
  puVar8[0xb] = param_2[0xb];
  if (param_1 == in_ECX[1]) {
    FUN_009c31a0(iVar5,*in_ECX);
  }
  else {
    FUN_009c2fe0(*in_ECX,param_1,iVar5);
    FUN_009c2fe0(param_1,in_ECX[1],puVar8 + 0xc);
  }
  iVar2 = *in_ECX;
  if (iVar2 != 0) {
    uVar7 = ((in_ECX[2] - iVar2) / 0x30) * 0x30;
    iVar9 = iVar2;
    if (0xfff < uVar7) {
      iVar9 = *(int *)(iVar2 + -4);
      uVar7 = uVar7 + 0x23;
      if (0x1f < (iVar2 - iVar9) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar9,uVar7);
  }
  *in_ECX = iVar5;
  in_ECX[1] = uVar1 * 0x30 + iVar5;
  in_ECX[2] = uVar6 * 0x30 + iVar5;
  return puVar8;
}

