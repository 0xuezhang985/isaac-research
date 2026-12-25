/* Static decompiler output; not original source. Address 0x0058ab60 */

undefined4 FUN_0058ab60(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  float *in_ECX;
  int iVar4;
  
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  iVar4 = (int)((*in_ECX - 40.0) / 40.0 + 0.5);
  if ((((-1 < iVar4) && (iVar4 < *(int *)(iVar1 + 0xc))) &&
      (iVar3 = (int)((in_ECX[1] - 120.0) / 40.0 + 0.5), -1 < iVar3)) &&
     ((iVar3 < *(int *)(iVar1 + 0x10) && (iVar4 = *(int *)(iVar1 + 0xc) * iVar3 + iVar4, -1 < iVar4)
      ))) {
    if (((iVar4 < 0x1c0) &&
        ((*(int *)(iVar1 + 0x24 + iVar4 * 4) != 0 && (cVar2 = FUN_0070bec0(), cVar2 == '\0')))) &&
       (cVar2 = FUN_0070bf10(), cVar2 == '\0')) {
      return 0;
    }
    cVar2 = FUN_00822820(iVar4,1);
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}

