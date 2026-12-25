/* Static decompiler output; not original source. Address 0x0042ede0 */

void FUN_0042ede0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  int in_ECX;
  undefined4 in_XMM2_Da;
  undefined1 local_10 [4];
  undefined4 local_c;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x24);
  if (puVar1 == *(undefined4 **)(in_ECX + 0x28)) {
    local_c = in_XMM2_Da;
    FUN_0042f430(puVar1,param_1);
    in_XMM2_Da = local_c;
  }
  else {
    uVar2 = param_1[1];
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 8;
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x24);
  local_c = 0;
  if (puVar1 == *(undefined4 **)(in_ECX + 0x28)) {
    FUN_0042f430(puVar1,local_10);
  }
  else {
    *puVar1 = in_XMM2_Da;
    puVar1[1] = 0;
    *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 8;
  }
  puVar3 = *(undefined2 **)(in_ECX + 0xc);
  param_1 = (undefined4 *)&DAT_0000fffb;
  if (puVar3 == *(undefined2 **)(in_ECX + 0x10)) {
    FUN_0042f580(puVar3,&param_1);
  }
  else {
    *puVar3 = 0xfffb;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 2;
  }
  puVar3 = *(undefined2 **)(in_ECX + 0xc);
  uVar4 = (*(int *)(in_ECX + 0x24) - *(int *)(in_ECX + 0x20) >> 3) - 2;
  param_1 = (undefined4 *)(uVar4 & 0xffff);
  if (puVar3 == *(undefined2 **)(in_ECX + 0x10)) {
    FUN_0042f580(puVar3,&param_1);
  }
  else {
    *puVar3 = (short)uVar4;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 2;
  }
  puVar3 = *(undefined2 **)(in_ECX + 0xc);
  uVar4 = (*(int *)(in_ECX + 0x24) - *(int *)(in_ECX + 0x20) >> 3) - 1;
  param_1 = (undefined4 *)(uVar4 & 0xffff);
  if (puVar3 != *(undefined2 **)(in_ECX + 0x10)) {
    *puVar3 = (short)uVar4;
    *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 2;
    return;
  }
  FUN_0042f580(puVar3,&param_1);
  return;
}

