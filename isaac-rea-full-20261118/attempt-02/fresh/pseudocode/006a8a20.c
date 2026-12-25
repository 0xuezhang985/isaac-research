/* Static decompiler output; not original source. Address 0x006a8a20 */

void FUN_006a8a20(void)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int *in_ECX;
  
  cVar3 = FUN_006a8db0();
  if (cVar3 != '\0') {
    for (piVar1 = (int *)in_ECX[0xf0]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xf0]) {
      piVar1[0x86] = in_ECX[0x86];
      uVar2 = in_ECX[0x5b];
      piVar1[0x5a] = piVar1[0x5a] & 0xdeffe01fU | in_ECX[0x5a] & 0x21001fe0U;
      piVar1[0x5b] = piVar1[0x5b] & 0xfea27fffU | uVar2 & 0x15d8000;
      piVar1[0x87] = in_ECX[0x87];
      piVar1[0x88] = in_ECX[0x88];
      piVar1[0x89] = in_ECX[0x89];
      piVar1[0x8a] = in_ECX[0x8a];
      piVar1[0x8b] = in_ECX[0x8b];
      piVar1[0x8c] = in_ECX[0x8c];
      piVar1[0x8d] = in_ECX[0x8d];
      piVar1[0xba] = in_ECX[0xba];
      piVar1[0x8f] = in_ECX[0x8f];
      piVar1[200] = in_ECX[200];
      piVar1[0xc9] = in_ECX[0xc9];
      piVar1[0xbc] = in_ECX[0xbc];
      piVar1[0xbd] = in_ECX[0xbd];
      piVar1[0xbe] = in_ECX[0xbe];
      piVar1[0xc2] = in_ECX[0xc2];
      piVar1[0xc3] = in_ECX[0xc3];
      piVar1[0xc0] = in_ECX[0xc0];
      piVar1[0xbf] = in_ECX[0xbf];
      piVar1[0xc1] = in_ECX[0xc1];
      piVar1[0xed] = in_ECX[0xed];
      piVar1[0xee] = in_ECX[0xee];
      cVar3 = (**(code **)(*in_ECX + 0x4c))();
      if (((cVar3 != '\0') || ((1 < *(int *)(DAT_00c71678 + 0x26614) && (in_ECX[10] == 1)))) &&
         ((cVar3 = (**(code **)(*piVar1 + 0x4c))(), cVar3 != '\0' ||
          ((1 < *(int *)(DAT_00c71678 + 0x26614) && (piVar1[10] == 1)))))) {
        piVar1[0x8e] = in_ECX[0x8e];
      }
    }
  }
  return;
}

