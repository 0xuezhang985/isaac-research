/* Static decompiler output; not original source. Address 0x00aa19b0 */

undefined4 FUN_00aa19b0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x574) != -1) {
LAB_00aa1a2b:
    uVar3 = FUN_00aa1830();
    return uVar3;
  }
  cVar1 = FUN_00aa13a0();
  if (*(int *)(in_ECX + 0x70) == 0) {
    if ((((cVar1 == 'O') && (cVar1 = FUN_00aa13a0(), cVar1 == 'g')) &&
        (cVar1 = FUN_00aa13a0(), cVar1 == 'g')) && (cVar1 = FUN_00aa13a0(), cVar1 == 'S')) {
      iVar2 = FUN_00aa1610();
      if (iVar2 == 0) {
        return 0;
      }
      if ((*(byte *)(in_ECX + 0x56f) & 1) != 0) {
        *(undefined4 *)(in_ECX + 0x578) = 0;
        *(undefined1 *)(in_ECX + 0x570) = 0;
        *(undefined4 *)(in_ECX + 0x74) = 0x20;
        return 0;
      }
      goto LAB_00aa1a2b;
    }
    *(undefined4 *)(in_ECX + 0x74) = 0x1e;
  }
  return 0;
}

