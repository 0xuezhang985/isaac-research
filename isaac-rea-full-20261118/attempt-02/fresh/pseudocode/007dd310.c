/* Static decompiler output; not original source. Address 0x007dd310 */

void FUN_007dd310(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int in_ECX;
  int in_EDX;
  uint uVar4;
  uint uVar5;
  
  uVar5 = in_EDX - in_ECX >> 3;
  uVar3 = uVar5;
  while (uVar3 = uVar3 - 1, 0 < (int)uVar3) {
    if (uVar5 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_006eef60();
      uVar4 = uVar4 % uVar5;
    }
    uVar1 = *(undefined4 *)(in_ECX + uVar3 * 8);
    uVar5 = uVar5 - 1;
    uVar2 = *(undefined4 *)(in_ECX + 4 + uVar3 * 8);
    *(undefined4 *)(in_ECX + uVar3 * 8) = *(undefined4 *)(in_ECX + uVar4 * 8);
    *(undefined4 *)(in_ECX + 4 + uVar3 * 8) = *(undefined4 *)(in_ECX + 4 + uVar4 * 8);
    *(undefined4 *)(in_ECX + uVar4 * 8) = uVar1;
    *(undefined4 *)(in_ECX + 4 + uVar4 * 8) = uVar2;
  }
  return;
}

