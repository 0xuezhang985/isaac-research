/* Static decompiler output; not original source. Address 0x00408ef0 */

void FUN_00408ef0(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  
  if (((param_1 < 0) || (*(int *)(*in_ECX + 0x80) <= param_1)) &&
     (FUN_00a112c0(0x10,"LayerId out of bounds\n"), param_1 < 0)) {
    return;
  }
  if (param_1 < *(int *)(*in_ECX + 0x80)) {
    iVar1 = in_ECX[1];
    iVar2 = *(int *)(iVar1 + 0x38 + param_1 * 4);
    if (((iVar1 == 0) || (iVar2 < 0)) || (*(int *)(iVar1 + 0x1c) <= iVar2)) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(in_ECX[2] + iVar2 * 4) = 0;
    FUN_00408b90(iVar2);
  }
  return;
}

