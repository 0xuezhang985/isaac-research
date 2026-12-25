/* Static decompiler output; not original source. Address 0x0041fba0 */

int FUN_0041fba0(int param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  
  iVar5 = *in_ECX;
  iVar3 = (in_ECX[1] - iVar5) / 0x24;
  if (iVar3 == 0x71c71c7) {
    FUN_00415bc0();
LAB_0041fc9f:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    iVar5 = (*pcVar2)();
    return iVar5;
  }
  uVar1 = (in_ECX[2] - iVar5) / 0x24;
  if (0x71c71c7 - (uVar1 >> 1) < uVar1) {
    uVar6 = 0x71c71c7;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    uVar6 = iVar3 + 1U;
    if (iVar3 + 1U <= uVar1) {
      uVar6 = uVar1;
    }
    if (0x71c71c7 < uVar6) goto LAB_0041fc9f;
  }
  iVar4 = FUN_0040cf00();
  iVar5 = iVar4 + ((param_1 - iVar5) / 0x24) * 0x24;
  FUN_00a11210(param_2);
  if (param_1 == in_ECX[1]) {
    FUN_004200a0(iVar4,*in_ECX);
  }
  else {
    FUN_0041ff50(*in_ECX,param_1,iVar4);
    FUN_0041ff50(param_1,in_ECX[1],iVar5 + 0x24);
  }
  FID_conflict__Change_array(iVar4,iVar3 + 1,uVar6);
  return iVar5;
}

