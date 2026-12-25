/* Static decompiler output; not original source. Address 0x00ab8230 */

int FUN_00ab8230(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  
  iVar1 = *in_ECX;
  iVar2 = in_ECX[1];
  dVar7 = (double)iVar2;
  libm_sse2_pow_precise();
  dVar7 = floor(dVar7);
  iVar4 = (int)dVar7;
  while( true ) {
    iVar3 = 1;
    iVar5 = 1;
    if (0 < iVar1) {
      iVar6 = iVar1;
      do {
        iVar3 = iVar3 * iVar4;
        iVar5 = iVar5 * (iVar4 + 1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    if ((iVar3 <= iVar2) && (iVar2 < iVar5)) break;
    iVar4 = (uint)(iVar3 <= iVar2) * 2 + -1 + iVar4;
  }
  return iVar4;
}

