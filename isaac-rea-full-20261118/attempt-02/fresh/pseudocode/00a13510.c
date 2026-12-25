/* Static decompiler output; not original source. Address 0x00a13510 */

void FUN_00a13510(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int in_ECX;
  
  puVar5 = (undefined4 *)FUN_00a114d0(param_1,in_ECX);
  uVar1 = *puVar5;
  uVar2 = puVar5[1];
  uVar3 = puVar5[2];
  uVar4 = puVar5[3];
  *(undefined4 *)(in_ECX + 0x30) = puVar5[4];
  *(undefined4 *)(in_ECX + 0x20) = uVar1;
  *(undefined4 *)(in_ECX + 0x24) = uVar2;
  *(undefined4 *)(in_ECX + 0x28) = uVar3;
  *(undefined4 *)(in_ECX + 0x2c) = uVar4;
  return;
}

