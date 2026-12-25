/* Static decompiler output; not original source. Address 0x00417670 */

void FUN_00417670(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar3 = *(uint *)(in_ECX + 0xc);
  if (uVar3 != 0) {
    do {
      if (*(int *)(*(int *)(in_ECX + 4) + uVar4 * 4) == param_1) {
        while ((uVar4 < uVar3 && (*(int *)(*(int *)(in_ECX + 4) + uVar4 * 4) == param_1))) {
          if (uVar3 <= uVar4) {
            FUN_00a112c0(0x10,"EL: invalid index for remove\n");
            uVar3 = *(uint *)(in_ECX + 0xc);
          }
          uVar2 = uVar4;
          if (uVar4 < uVar3 - 1) {
            do {
              puVar1 = (undefined4 *)(*(int *)(in_ECX + 4) + uVar2 * 4);
              uVar2 = uVar2 + 1;
              *puVar1 = puVar1[1];
              uVar3 = *(uint *)(in_ECX + 0xc);
            } while (uVar2 < uVar3 - 1);
          }
          uVar3 = uVar3 - 1;
          *(uint *)(in_ECX + 0xc) = uVar3;
        }
      }
      else {
        uVar4 = uVar4 + 1;
      }
    } while (uVar4 < uVar3);
  }
  return;
}

