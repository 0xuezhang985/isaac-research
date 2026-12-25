/* Static decompiler output; not original source. Address 0x007340b0 */

void FUN_007340b0(uint param_1)

{
  uint *puVar1;
  int in_ECX;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  if (-1 < (int)param_1) {
    uVar3 = param_1 >> 5;
    *(uint *)(*(int *)(in_ECX + 0x67c) + uVar3 * 4) =
         *(uint *)(*(int *)(in_ECX + 0x67c) + uVar3 * 4) & ~(1 << (param_1 & 0x1f));
    *(uint *)(*(int *)(in_ECX + 0x68c) + uVar3 * 4) =
         *(uint *)(*(int *)(in_ECX + 0x68c) + uVar3 * 4) & ~(1 << (param_1 & 0x1f));
    piVar2 = (int *)(in_ECX + 0xc);
    iVar4 = 0x1f;
    do {
      puVar1 = (uint *)piVar2[-1];
      if (puVar1 != (uint *)*piVar2) {
        do {
          if (*puVar1 == param_1) {
            puVar1[2] = puVar1[1];
          }
          puVar1 = puVar1 + 6;
        } while (puVar1 != (uint *)*piVar2);
      }
      piVar2 = piVar2 + 0xd;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

