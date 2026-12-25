/* Static decompiler output; not original source. Address 0x0074c9e0 */

undefined4 FUN_0074c9e0(undefined4 param_1,int param_2,int *param_3,uint *param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  int iVar4;
  uint uVar5;
  
  iVar2 = FUN_0074c540(param_1,param_2);
  iVar4 = iVar2 % 0xd;
  if ((((iVar4 < 0) || (0xc < iVar4)) || (0xc < (uint)(iVar2 / 0xd))) ||
     (piVar3 = (int *)FUN_00740bc0(iVar2,0xffffffff), piVar3[4] == 0)) {
    if (param_3 != (int *)0x0) {
      *param_3 = -1;
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = 0xffffffff;
    }
    return 1;
  }
  uVar5 = param_2 + 2U & 0x80000003;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
  }
  if ((((uVar5 == 3) || (uVar5 == 1)) && (*piVar3 % 0xd < iVar4)) ||
     (((uVar5 == 0 || (uVar5 == 2)) && (*piVar3 / 0xd < iVar2 / 0xd)))) {
    uVar5 = uVar5 + 4;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = param_2;
  }
  if (((((*(uint *)(piVar3[4] + 0x38 + (uVar5 >> 5) * 4) & 1 << ((byte)uVar5 & 0x1f)) == 0) ||
       (piVar3[2] == in_ECX[0x60c5])) ||
      (((*in_ECX == 0xb && ((param_2 == 3 && (*piVar3 == in_ECX[0x60b4])))) ||
       ((cVar1 = FUN_0074f030(), cVar1 != '\0' && ((param_2 == 3 && (*piVar3 == in_ECX[0x60b4]))))))
      )) && (*(int *)(DAT_00c71678 + 0x26584) != 0x2c)) {
    if (param_4 != (uint *)0x0) {
      *param_4 = 0xffffffff;
    }
    return 0;
  }
  if (param_4 == (uint *)0x0) {
    return 1;
  }
  *param_4 = uVar5;
  return 1;
}

