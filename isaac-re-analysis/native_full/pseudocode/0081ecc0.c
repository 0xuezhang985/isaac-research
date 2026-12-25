/* Static decompiler output; not original source. Address 0x0081ecc0 */

int FUN_0081ecc0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int local_10;
  int local_c;
  
  iVar3 = *(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x48);
  iVar4 = iVar3 * 0x20;
  local_c = in_ECX;
  if (iVar3 - 9U < 4) {
    FUN_0081fb70(&local_10,param_1);
    if (((-1 < local_10) && (local_10 < *(int *)(in_ECX + 0xc))) &&
       ((-1 < local_c && (local_c < *(int *)(in_ECX + 0x10))))) {
      return *(int *)(in_ECX + 0xc) * local_c + local_10;
    }
  }
  else {
    iVar3 = *(int *)(&DAT_00c35b80 + iVar4);
    iVar1 = *(int *)(&DAT_00c35b84 + iVar4);
    iVar2 = *(int *)(&DAT_00c35b8c + iVar4);
    iVar4 = FUN_007e9020(*(int *)(&DAT_00c35b88 + iVar4) - iVar3);
    iVar4 = iVar4 + iVar3;
    iVar3 = FUN_007e9020(iVar2 - iVar1);
    iVar3 = iVar3 + iVar1;
    if (-1 < iVar4) {
      if (((iVar4 < *(int *)(local_c + 0xc)) && (-1 < iVar3)) && (iVar3 < *(int *)(local_c + 0x10)))
      {
        return iVar3 * *(int *)(local_c + 0xc) + iVar4;
      }
    }
  }
  return -1;
}

