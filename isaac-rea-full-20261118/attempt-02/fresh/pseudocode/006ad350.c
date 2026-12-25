/* Static decompiler output; not original source. Address 0x006ad350 */

int FUN_006ad350(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  
  if (((*(int *)(in_ECX + 0x28) != 1) || (1 < *(int *)(DAT_00c71678 + 0x26614))) &&
     (iVar3 = *(int *)(param_2 + 0x24), iVar3 != 0)) {
    for (iVar1 = *(int *)(iVar3 + 0x3c8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x3c8)) {
      iVar3 = iVar1;
    }
    if ((*(int *)(iVar3 + 0x28) == 1) && (cVar2 = FUN_00771550(0x4e,0), cVar2 != '\0')) {
      iVar3 = FUN_007cb6e0(0x4e);
      return iVar3 * param_1 * 2;
    }
  }
  return param_1;
}

