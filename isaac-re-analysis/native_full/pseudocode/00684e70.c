/* Static decompiler output; not original source. Address 0x00684e70 */

void FUN_00684e70(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  int iVar3;
  uint uVar4;
  
  puVar2 = in_ECX;
  puVar1 = in_ECX;
  if (0xf < (uint)in_ECX[5]) {
    puVar2 = (undefined4 *)*in_ECX;
    puVar1 = (undefined4 *)*in_ECX;
  }
  param_2 = param_2 - (int)puVar1;
  uVar4 = (uint)(in_ECX[4] != param_2);
  iVar3 = in_ECX[4] - uVar4;
  in_ECX[4] = iVar3;
  memmove((void *)((int)puVar2 + param_2),(void *)((int)puVar2 + param_2 + uVar4),
          (iVar3 - param_2) + 1);
  if (0xf < (uint)in_ECX[5]) {
    in_ECX = (undefined4 *)*in_ECX;
  }
  *param_1 = (int)in_ECX + param_2;
  return;
}

