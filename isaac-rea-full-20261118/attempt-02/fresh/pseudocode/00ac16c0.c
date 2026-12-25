/* Static decompiler output; not original source. Address 0x00ac16c0 */

undefined4 FUN_00ac16c0(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  
  iVar2 = *(int *)(in_ECX + 0x1a8);
  piVar1 = (int *)(*(int *)(in_ECX + 0x1a4) + 0x14);
  *piVar1 = *piVar1 + ((int)(*(int *)(iVar2 + 0x18) + (*(int *)(iVar2 + 0x18) >> 0x1f & 7U)) >> 3);
  *(undefined4 *)(iVar2 + 0x18) = 0;
  uVar3 = (**(code **)(*(int *)(in_ECX + 0x1a4) + 8))();
  if ((char)uVar3 == '\0') {
    return uVar3;
  }
  iVar4 = 0;
  if (0 < *(int *)(in_ECX + 0x128)) {
    puVar5 = (undefined4 *)(iVar2 + 0x20);
    do {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(in_ECX + 0x128));
  }
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  uVar3 = *(undefined4 *)(in_ECX + 0xfc);
  *(undefined4 *)(iVar2 + 0x30) = uVar3;
  if (*(int *)(in_ECX + 0x18c) == 0) {
    *(undefined1 *)(iVar2 + 0x10) = 0;
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

