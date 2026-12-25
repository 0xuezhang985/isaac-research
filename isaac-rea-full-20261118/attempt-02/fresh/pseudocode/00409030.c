/* Static decompiler output; not original source. Address 0x00409030 */

void FUN_00409030(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  float fVar4;
  double dVar5;
  
  iVar2 = in_ECX[1];
  if ((iVar2 != 0) && ((char)in_ECX[5] != '\0')) {
    fVar1 = (float)in_ECX[4];
    fVar4 = fVar1 + *(float *)(*in_ECX + 0x104);
    dVar5 = floor((double)fVar4);
    iVar3 = *(int *)(iVar2 + 0x30);
    if (iVar3 <= (int)dVar5) {
      if (*(char *)(iVar2 + 0x34) != '\0') {
        FUN_0040a1b0();
        return;
      }
      dVar5 = floor((double)fVar1);
      if ((int)dVar5 <= iVar3 + -1) {
        FUN_00408d00();
      }
      *(undefined1 *)(in_ECX + 5) = 0;
      return;
    }
    FUN_00408d00();
    in_ECX[4] = (int)fVar4;
  }
  return;
}

