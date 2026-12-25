/* Static decompiler output; not original source. Address 0x009060c0 */

int FUN_009060c0(void)

{
  int iVar1;
  char cVar2;
  undefined4 *in_ECX;
  
  iVar1 = DAT_00c7169c;
  cVar2 = FUN_00907c10(*in_ECX,in_ECX[1]);
  if (cVar2 != '\0') {
    return (*(int *)(iVar1 + 0x4b3dc) - *(int *)(iVar1 + 0x4b3d8) >> 2) + -1;
  }
  return *(int *)(iVar1 + 0x4b3dc) - *(int *)(iVar1 + 0x4b3d8) >> 2;
}

