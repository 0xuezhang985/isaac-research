/* Static decompiler output; not original source. Address 0x0084eb10 */

void FUN_0084eb10(undefined1 param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x48) != 0) {
    FUN_0084e9d0(0);
    iVar2 = *(int *)(in_ECX + 0x48);
    uVar3 = *(uint *)(in_ECX + 4) | 0x8000;
    if (param_2 != 1) {
      uVar3 = *(uint *)(in_ECX + 4);
    }
    *(uint *)(iVar2 + 0x2ef8) = uVar3;
    *(undefined1 *)(iVar2 + 0x2ef0) = param_1;
    puVar1 = (uint *)(*(int *)(in_ECX + 0x48) + 0x1574);
    *puVar1 = *puVar1 | 0x41f;
    FUN_00763570();
    FUN_0084e9d0(1);
    iVar2 = *(int *)(in_ECX + 0x48);
    *(undefined4 *)(iVar2 + 0x2ef8) = 0;
    *(undefined1 *)(iVar2 + 0x2ef0) = 1;
    puVar1 = (uint *)(*(int *)(in_ECX + 0x48) + 0x1574);
    *puVar1 = *puVar1 | 0x41f;
    FUN_00763570();
  }
  return;
}

