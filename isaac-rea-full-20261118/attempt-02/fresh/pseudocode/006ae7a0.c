/* Static decompiler output; not original source. Address 0x006ae7a0 */

undefined4 FUN_006ae7a0(void)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x4c))();
  if ((cVar1 == '\0') && ((*(int *)(DAT_00c71678 + 0x26614) < 2 || (in_ECX[10] != 1)))) {
    return 0;
  }
  return 1;
}

