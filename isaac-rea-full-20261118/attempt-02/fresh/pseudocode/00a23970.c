/* Static decompiler output; not original source. Address 0x00a23970 */

uint FUN_00a23970(void)

{
  undefined1 *puVar1;
  uint in_EAX;
  int iVar2;
  int in_ECX;
  
  puVar1 = *(undefined1 **)(in_ECX + 4);
  if (puVar1 == (undefined1 *)0x0) {
    return in_EAX & 0xffffff00;
  }
  iVar2 = 0;
  if ((*(int *)(puVar1 + 0x20) != 0) &&
     (iVar2 = *(int *)(*(int *)(puVar1 + 0x20) + 0x10), iVar2 == DAT_00c5ac00)) {
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),*puVar1) & 0xffffff01;
}

