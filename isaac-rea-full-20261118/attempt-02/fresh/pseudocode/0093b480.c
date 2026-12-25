/* Static decompiler output; not original source. Address 0x0093b480 */

void FUN_0093b480(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *in_ECX;
  float *in_EDX;
  float fVar4;
  float fVar5;
  
  iVar2 = *(int *)(DAT_00c71678 + 0x18300);
  fVar5 = *(float *)(iVar2 + 0x18);
  iVar3 = *(int *)(iVar2 + 4);
  fVar4 = (*(float *)(iVar2 + 0x14) - 80.0) + *in_EDX / 0.65;
  fVar1 = in_EDX[1];
  *in_ECX = fVar4;
  fVar5 = (fVar5 - 80.0) + fVar1 / 0.65;
  in_ECX[1] = fVar5;
  if ((iVar3 != 0) && (iVar2 = *(int *)(iVar3 + 0x10), iVar2 != 0)) {
    iVar2 = *(int *)(iVar2 + 0x48);
    if ((iVar2 == 2) || (iVar2 == 7)) {
      *in_ECX = fVar4 + 0.0;
      in_ECX[1] = fVar5 - 80.0;
    }
    else if ((iVar2 == 3) || (iVar2 == 5)) {
      *in_ECX = fVar4 - 160.0;
      in_ECX[1] = fVar5 + 0.0;
      return;
    }
  }
  return;
}

