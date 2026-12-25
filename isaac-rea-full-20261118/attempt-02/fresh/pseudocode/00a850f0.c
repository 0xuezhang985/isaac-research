/* Static decompiler output; not original source. Address 0x00a850f0 */

void FUN_00a850f0(void)

{
  int iVar1;
  undefined4 *in_ECX;
  char cVar2;
  
  cVar2 = '\0';
  iVar1 = 0;
  do {
    *(char *)(in_ECX[2] + 0xc + iVar1) = cVar2;
    cVar2 = cVar2 + '\x01';
    *(undefined4 *)(iVar1 + in_ECX[2]) = 0xffffffff;
    *(undefined4 *)(in_ECX[2] + 4 + iVar1) = 0xffffffff;
    *(undefined4 *)(in_ECX[2] + 8 + iVar1) = 0xffffffff;
    iVar1 = iVar1 + 0x10;
  } while (iVar1 < 0x1000);
  *in_ECX = 0x100;
  in_ECX[1] = 8;
  return;
}

