/* Static decompiler output; not original source. Address 0x0040a220 */

int FUN_0040a220(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  
  if (in_ECX[1] == 0) {
    FUN_00a112c0(0x10,"AnimationData is NULL\n");
  }
  if ((param_1 < 0) || (*(int *)(*in_ECX + 0x80) <= param_1)) {
    FUN_00a112c0(0x10,"LayerId out of bounds\n");
  }
  iVar3 = in_ECX[1];
  if ((((iVar3 != 0) && (-1 < param_1)) && (param_1 <= *(int *)(*in_ECX + 0x80))) &&
     (((iVar1 = *(int *)(iVar3 + 0x38 + param_1 * 4), -1 < iVar1 && (iVar1 < *(int *)(iVar3 + 0x1c))
       ) && ((iVar2 = *(int *)(in_ECX[2] + iVar1 * 4), -1 < iVar2 &&
             (iVar3 = iVar1 * 0x10 + *(int *)(iVar3 + 0x18), iVar2 < *(int *)(iVar3 + 8))))))) {
    return iVar2 * 0x6c + *(int *)(iVar3 + 4);
  }
  return 0;
}

