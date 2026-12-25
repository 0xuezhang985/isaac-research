/* Static decompiler output; not original source. Address 0x0084ea90 */

void FUN_0084ea90(undefined1 param_1)

{
  uint *puVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x48) != 0) {
    FUN_0084e9d0(0);
    iVar2 = *(int *)(in_ECX + 0x48);
    *(undefined4 *)(iVar2 + 0x2ef4) = *(undefined4 *)(in_ECX + 4);
    *(undefined1 *)(iVar2 + 0x2ef0) = param_1;
    puVar1 = (uint *)(*(int *)(in_ECX + 0x48) + 0x1574);
    *puVar1 = *puVar1 | 0x41f;
    FUN_00763570();
    FUN_0084e9d0(1);
    iVar2 = *(int *)(in_ECX + 0x48);
    *(undefined4 *)(iVar2 + 0x2ef4) = 0;
    *(undefined1 *)(iVar2 + 0x2ef0) = 1;
    puVar1 = (uint *)(*(int *)(in_ECX + 0x48) + 0x1574);
    *puVar1 = *puVar1 | 0x41f;
    FUN_00763570();
  }
  return;
}

