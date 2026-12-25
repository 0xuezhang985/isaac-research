/* Static decompiler output; not original source. Address 0x00a1ee10 */

void FUN_00a1ee10(uint param_1)

{
  int *in_ECX;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 < (uint)(in_ECX[5] - in_ECX[4] >> 4)) {
    iVar2 = 4;
    iVar3 = param_1 << 4;
    do {
      iVar1 = in_ECX[4];
      if ((uint)(in_ECX[5] - iVar1 >> 4) <= param_1) {
        FUN_00a112c0(0x10,"ActionId is out of range\n");
        iVar1 = in_ECX[4];
      }
      if (*(int *)(iVar3 + iVar1) != -1) {
        (**(code **)(*in_ECX + 0x50))(*(int *)(iVar3 + iVar1));
      }
      iVar3 = iVar3 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(undefined4 *)(in_ECX[0x31] + param_1 * 4) = *(undefined4 *)(in_ECX[0x30] + param_1 * 4);
  return;
}

