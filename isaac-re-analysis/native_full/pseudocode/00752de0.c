/* Static decompiler output; not original source. Address 0x00752de0 */

void FUN_00752de0(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_2 - param_1 >> 2;
  uVar2 = uVar4;
  while (uVar2 = uVar2 - 1, 0 < (int)uVar2) {
    if (uVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_006eef60();
      uVar3 = uVar3 % uVar4;
    }
    uVar1 = *(undefined4 *)(param_1 + uVar2 * 4);
    uVar4 = uVar4 - 1;
    *(undefined4 *)(param_1 + uVar2 * 4) = *(undefined4 *)(param_1 + uVar3 * 4);
    *(undefined4 *)(param_1 + uVar3 * 4) = uVar1;
  }
  return;
}

