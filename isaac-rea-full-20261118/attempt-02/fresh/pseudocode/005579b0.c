/* Static decompiler output; not original source. Address 0x005579b0 */

void FUN_005579b0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  
  if (*(int *)(in_ECX + 0x2c) == 0) {
    FUN_006b10f0(param_1);
    if (*(int *)(in_ECX + 0xc00) != 0) {
      uVar3 = 0;
      do {
        uVar1 = *(int *)(in_ECX + 0xbfc) + uVar3;
        iVar2 = *(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                                 (uVar1 >> 2 & *(int *)(in_ECX + 0xbf8) - 1U) * 4) + (uVar1 & 3) * 4
                        );
        if ((iVar2 != 0) &&
           (((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)(iVar2 + 0x28) == 1)) ||
            (*(int *)(iVar2 + 0x28) - 10U < 0x3de)))) {
          FUN_004e9b10(param_1,0);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 2);
      return;
    }
  }
  else {
    FUN_006b10f0(param_1);
  }
  return;
}

