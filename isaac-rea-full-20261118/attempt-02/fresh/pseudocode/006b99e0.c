/* Static decompiler output; not original source. Address 0x006b99e0 */

void FUN_006b99e0(void)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  
  FUN_007ea3e0(in_ECX,in_ECX);
  iVar1 = DAT_00c71678;
  if ((((in_ECX[0x5a] & 0x20000000U) == 0) && (cVar2 = FUN_009305f0(0xe8), cVar2 == '\0')) &&
     ((*(int *)(iVar1 + 0x26584) == 0x16 || (*(int *)(*(int *)(iVar1 + 0x18300) + 0x1210) != 1)))) {
    FUN_00930980(0x42);
  }
  cVar2 = (**(code **)(*in_ECX + 0x4c))();
  if (((cVar2 != '\0') && ((in_ECX[0x5a] & 0x20000000U) == 0)) &&
     (cVar2 = FUN_009305f0(0x2b9), cVar2 != '\0')) {
    return;
  }
  return;
}

