/* Static decompiler output; not original source. Address 0x00abed70 */

void FUN_00abed70(void)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 100)) {
    puVar3 = (undefined4 *)(*(int *)(in_ECX + 0x1b8) + 0x48);
    do {
      uVar1 = (**(code **)(*(int *)(in_ECX + 4) + 4))();
      *puVar3 = uVar1;
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < *(int *)(in_ECX + 100));
  }
  return;
}

