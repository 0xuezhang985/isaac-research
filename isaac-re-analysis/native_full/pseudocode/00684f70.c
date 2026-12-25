/* Static decompiler output; not original source. Address 0x00684f70 */

void FUN_00684f70(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  uVar1 = in_ECX[4] - param_1;
  if (uVar1 < param_2) {
    param_2 = uVar1;
  }
  puVar2 = in_ECX;
  if (0xf < (uint)in_ECX[5]) {
    puVar2 = (undefined4 *)*in_ECX;
  }
  iVar3 = in_ECX[4] - param_2;
  in_ECX[4] = iVar3;
  memmove((void *)((int)puVar2 + param_1),(void *)((int)puVar2 + param_1 + param_2),
          (iVar3 - param_1) + 1);
  return;
}

