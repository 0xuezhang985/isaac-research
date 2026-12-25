/* Static decompiler output; not original source. Address 0x007ea1a0 */

void FUN_007ea1a0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_XMM0_Da;
  
  iVar2 = DAT_00c7169c;
  iVar3 = DAT_00c71678;
  iVar1 = *param_1;
  if (((iVar1 != 1) && (iVar1 != 3)) && (iVar1 != 4)) {
    return;
  }
  iVar1 = param_1[1];
  if (iVar1 != 0x42) {
    if (iVar1 == 0x1de) {
      uVar4 = 0;
      iVar1 = *(int *)(DAT_00c71678 + 0x18300);
      if (*(int *)(iVar1 + 0x1264) == 0) {
        return;
      }
      do {
        iVar2 = *(int *)(*(int *)(iVar1 + 0x125c) + uVar4 * 4);
        if (((1 < *(int *)(iVar3 + 0x26614)) && (*(int *)(iVar2 + 0x28) == 1)) ||
           ((*(int *)(iVar2 + 0x28) - 10U < 0x3de || (*(int *)(iVar2 + 0x28) == 1000)))) {
          *(undefined4 *)(iVar2 + 0x31c) = 0;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(iVar1 + 0x1264));
      return;
    }
    if (iVar1 != 0x2a5) {
      return;
    }
  }
  FUN_007ea2d0();
  *(undefined4 *)(iVar2 + 0x2a2d4) = in_XMM0_Da;
  return;
}

