/* Static decompiler output; not original source. Address 0x00ae2a60 */

int FUN_00ae2a60(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(undefined2 *)(param_1 + param_2 * 2);
  iVar2 = 1 << ((byte)uVar1 & 0x1f);
  iVar4 = 0;
  iVar5 = iVar2 + 1;
  do {
    iVar3 = (int)*(short *)(param_1 + 2 + (iVar4 + param_2) * 2);
    if (iVar3 < 1) {
      iVar3 = 1 << ((char)uVar1 - (char)((uint)-iVar3 >> 8) & 0x1fU);
    }
    else {
      iVar3 = FUN_00ae2a60(param_1,iVar3);
      iVar5 = iVar5 + iVar3;
      iVar3 = 1;
    }
    uVar1 = *(undefined2 *)(param_1 + param_2 * 2);
    iVar4 = iVar4 + iVar3;
  } while (iVar4 < iVar2);
  return iVar5;
}

