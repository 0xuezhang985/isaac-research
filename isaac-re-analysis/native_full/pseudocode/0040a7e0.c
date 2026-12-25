/* Static decompiler output; not original source. Address 0x0040a7e0 */

void FUN_0040a7e0(int param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x34) != 0) {
    if (((param_1 < 0) || (*(int *)(*(int *)(in_ECX + 0x30) + 0x80) <= param_1)) &&
       (FUN_00a112c0(0x10,"LayerId out of bounds\n"), param_1 < 0)) {
      return;
    }
    if (param_1 < *(int *)(*(int *)(in_ECX + 0x30) + 0x80)) {
      iVar1 = *(int *)(in_ECX + 0x34);
      iVar2 = *(int *)(iVar1 + 0x38 + param_1 * 4);
      if (((iVar1 == 0) || (iVar2 < 0)) || (*(int *)(iVar1 + 0x1c) <= iVar2)) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x38) + iVar2 * 4) = 0;
      FUN_00408b90(iVar2);
    }
  }
  return;
}

