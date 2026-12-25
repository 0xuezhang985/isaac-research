/* Static decompiler output; not original source. Address 0x007ea260 */

void FUN_007ea260(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(in_ECX + 0x1264) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x125c) + uVar3 * 4);
      if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*(int *)(iVar1 + 0x28) == 1)) ||
          (iVar2 = *(int *)(iVar1 + 0x28), iVar2 - 10U < 0x3de)) ||
         ((iVar2 == 9 || (iVar2 == 1000)))) {
        *(undefined4 *)(iVar1 + 0x31c) = param_1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(in_ECX + 0x1264));
  }
  return;
}

