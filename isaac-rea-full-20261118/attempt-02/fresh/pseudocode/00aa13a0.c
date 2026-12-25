/* Static decompiler output; not original source. Address 0x00aa13a0 */

undefined1 FUN_00aa13a0(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint in_ECX;
  undefined4 uStack_8;
  
  puVar2 = *(undefined1 **)(in_ECX + 0x20);
  if (puVar2 == (undefined1 *)0x0) {
    uStack_8 = in_ECX & 0xffffff;
    iVar3 = (**(code **)(**(int **)(in_ECX + 0x14) + 0x14))((int)&uStack_8 + 3,1,1);
    if (0 < iVar3) {
      return uStack_8._3_1_;
    }
  }
  else if (puVar2 < *(undefined1 **)(in_ECX + 0x28)) {
    uVar1 = *puVar2;
    *(undefined1 **)(in_ECX + 0x20) = puVar2 + 1;
    return uVar1;
  }
  *(undefined4 *)(in_ECX + 0x70) = 1;
  return 0;
}

