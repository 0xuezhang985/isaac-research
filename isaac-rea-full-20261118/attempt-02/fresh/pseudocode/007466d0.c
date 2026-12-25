/* Static decompiler output; not original source. Address 0x007466d0 */

void FUN_007466d0(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  int iVar5;
  
  if (param_1 < 1) {
    param_1 = 0;
  }
  iVar5 = 0xd;
  if (param_1 < 0xd) {
    iVar5 = param_1;
  }
  if (param_2 < 1) {
    param_2 = 0;
  }
  iVar4 = 5;
  if (param_2 < 5) {
    iVar4 = param_2;
  }
  iVar1 = *in_ECX;
  if ((0 < iVar1) && ((6 < iVar1 || ((*(uint *)(DAT_00c71678 + 0x2654c) & 0x10000) == 0)))) {
    if ((in_ECX[1] == 4) || (in_ECX[1] == 5)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    iVar3 = iVar1 + 1;
    if (!bVar2) {
      iVar3 = iVar1;
    }
    if (iVar3 < 8) {
      FUN_00708050(iVar3);
    }
  }
  iVar1 = DAT_00c71678;
  *in_ECX = iVar5;
  in_ECX[1] = iVar4;
  FUN_00923320(iVar5,iVar4);
  if ((((*(int *)(iVar1 + 0x269c8) != 2) && (*(int *)(iVar1 + 0x269c8) != 3)) && (*in_ECX < 7)) &&
     ((in_ECX[1] == 4 || (in_ECX[1] == 5)))) {
    *(undefined4 *)(iVar1 + 0x26500) = 45000;
    return;
  }
  *(undefined4 *)(iVar1 + 0x26500) = 36000;
  return;
}

