/* Static decompiler output; not original source. Address 0x00417870 */

undefined4 FUN_00417870(uint param_1)

{
  int in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(in_ECX + 0x1baac);
  puVar2 = *(undefined4 **)(in_ECX + 0x1baa8);
  if (iVar1 - (int)puVar2 >> 2 == 0) {
    FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
    iVar1 = *(int *)(in_ECX + 0x1baac);
    puVar2 = *(undefined4 **)(in_ECX + 0x1baa8);
  }
  if (param_1 < (uint)(iVar1 - (int)puVar2 >> 2)) {
    return puVar2[param_1];
  }
  return *puVar2;
}

