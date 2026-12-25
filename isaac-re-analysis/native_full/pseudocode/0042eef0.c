/* Static decompiler output; not original source. Address 0x0042eef0 */

void FUN_0042eef0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  
  puVar4 = param_1;
  puVar1 = *(undefined4 **)(in_ECX + 0x24);
  if (puVar1 == *(undefined4 **)(in_ECX + 0x28)) {
    FUN_0042f430(puVar1,param_1);
  }
  else {
    uVar2 = param_1[1];
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 8;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x24);
  if (puVar1 == *(undefined4 **)(in_ECX + 0x28)) {
    FUN_0042f430(puVar1,puVar4 + 6);
  }
  else {
    uVar2 = puVar4[7];
    *puVar1 = puVar4[6];
    puVar1[1] = uVar2;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 8;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x24);
  local_10 = puVar4[8];
  local_c = puVar4[9];
  if (puVar1 == *(undefined4 **)(in_ECX + 0x28)) {
    FUN_0042f430(puVar1,&local_10);
  }
  else {
    *puVar1 = local_10;
    puVar1[1] = local_c;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 8;
  }
  puVar3 = *(undefined2 **)(in_ECX + 0xc);
  param_1 = (undefined4 *)0xfffa;
  if (puVar3 == *(undefined2 **)(in_ECX + 0x10)) {
    FUN_0042f580(puVar3,&param_1);
  }
  else {
    *puVar3 = 0xfffa;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 2;
  }
  puVar3 = *(undefined2 **)(in_ECX + 0xc);
  uVar5 = (*(int *)(in_ECX + 0x24) - *(int *)(in_ECX + 0x20) >> 3) - 3;
  param_1 = (undefined4 *)(uVar5 & 0xffff);
  if (puVar3 == *(undefined2 **)(in_ECX + 0x10)) {
    FUN_0042f580(puVar3,&param_1);
  }
  else {
    *puVar3 = (short)uVar5;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 2;
  }
  puVar3 = *(undefined2 **)(in_ECX + 0xc);
  uVar5 = (*(int *)(in_ECX + 0x24) - *(int *)(in_ECX + 0x20) >> 3) - 2;
  param_1 = (undefined4 *)(uVar5 & 0xffff);
  if (puVar3 == *(undefined2 **)(in_ECX + 0x10)) {
    FUN_0042f580(puVar3,&param_1);
  }
  else {
    *puVar3 = (short)uVar5;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 2;
  }
  puVar3 = *(undefined2 **)(in_ECX + 0xc);
  uVar5 = (*(int *)(in_ECX + 0x24) - *(int *)(in_ECX + 0x20) >> 3) - 1;
  param_1 = (undefined4 *)(uVar5 & 0xffff);
  if (puVar3 != *(undefined2 **)(in_ECX + 0x10)) {
    *puVar3 = (short)uVar5;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 2;
    return;
  }
  FUN_0042f580(puVar3,&param_1);
  return;
}

