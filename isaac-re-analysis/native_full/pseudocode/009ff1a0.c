/* Static decompiler output; not original source. Address 0x009ff1a0 */

undefined4 FUN_009ff1a0(void)

{
  int iVar1;
  int *in_ECX;
  float fVar2;
  
  if ((((in_ECX[0xc] != 0xb) && (iVar1 = in_ECX[1], iVar1 != 0)) && (*(int *)(iVar1 + 0x28) == 1))
     && (((*(int *)(iVar1 + 0x140c) == 0 || (iVar1 = (**(code **)(*in_ECX + 0x30))(), iVar1 == 0))
         && (0.0 < (float)in_ECX[5])))) {
    fVar2 = (float)in_ECX[4];
    if (fVar2 < 0.001) {
      fVar2 = 0.001;
    }
    if ((float)in_ECX[5] < fVar2 + fVar2) {
      return 1;
    }
  }
  return 0;
}

