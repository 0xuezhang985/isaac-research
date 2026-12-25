/* Static decompiler output; not original source. Address 0x007cb060 */

int FUN_007cb060(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_007cafe0();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  if (((int)uVar2 != 1) && ((int)uVar2 != 2)) {
    return *(int *)(iVar1 + 0x1340) + *(int *)(iVar1 + 0x1d88) * 2;
  }
  return *(int *)(iVar1 + 0x1340);
}

