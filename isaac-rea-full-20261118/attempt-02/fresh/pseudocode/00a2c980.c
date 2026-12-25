/* Static decompiler output; not original source. Address 0x00a2c980 */

void FUN_00a2c980(void)

{
  undefined4 *puVar1;
  void *in_ECX;
  int iVar2;
  
  iVar2 = 0x10;
  puVar1 = (undefined4 *)((int)in_ECX + 0x10);
  do {
    puVar1[-2] = 0;
    puVar1[-3] = 0;
    *puVar1 = 0;
    puVar1[-1] = 0;
    puVar1[2] = 0;
    puVar1[1] = 0;
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + 10;
  } while (iVar2 != 0);
  *(undefined4 *)((int)in_ECX + 0x280) = 0;
  memset(in_ECX,0,0x280);
  return;
}

