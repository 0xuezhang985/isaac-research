/* Static decompiler output; not original source. Address 0x00758bd0 */

void FUN_00758bd0(void)

{
  int extraout_ECX;
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_007cafe0();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if (((int)uVar2 == 1) &&
     ((*(int *)(extraout_ECX + 0x13c0) == 0xc ||
      (uVar1 = 6, *(int *)(extraout_ECX + 0x13c0) == 0x18)))) {
    uVar1 = 0x2e;
  }
  FUN_009ad210(uVar1,1,0);
  return;
}

