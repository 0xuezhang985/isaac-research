/* Static decompiler output; not original source. Address 0x007e2280 */

void FUN_007e2280(uint param_1,char param_2)

{
  byte *pbVar1;
  char cVar2;
  int *in_ECX;
  int iVar3;
  int extraout_EDX;
  int iVar4;
  int iVar5;
  
  if ((param_1 < 6) &&
     (in_ECX[(param_1 >> 5) + *in_ECX * 0x61 + 0x5c] =
           in_ECX[(param_1 >> 5) + *in_ECX * 0x61 + 0x5c] | 1 << ((byte)param_1 & 0x1f),
     param_2 != '\0')) {
    iVar5 = *in_ECX;
    iVar3 = iVar5 * 0x184;
    pbVar1 = (byte *)(in_ECX + iVar5 * 0x61 + 0x5c);
    iVar4 = 0x3f800000;
    if ((*(int *)pbVar1 != 0) && (in_ECX[iVar5 * 0x61 + 0x5d] == 2)) {
      cVar2 = FUN_006da750();
      iVar3 = iVar4;
      if (cVar2 != '\0') {
        iVar3 = 0;
      }
      in_ECX[iVar5 * 0x61 + 9] = iVar3;
      in_ECX[iVar5 * 0x61 + 8] = iVar3;
      iVar3 = extraout_EDX;
    }
    if ((char)in_ECX[iVar5 * 0x61 + 0x18] != '\0') {
      iVar5 = iVar4;
      if ((*pbVar1 & 1) == 0) {
        iVar5 = 0;
      }
      *(int *)(iVar3 + 0x58 + (int)in_ECX) = iVar5;
      *(int *)(iVar3 + 0x54 + (int)in_ECX) = iVar5;
    }
    if (*(char *)(iVar3 + 0x94 + (int)in_ECX) != '\0') {
      iVar5 = iVar4;
      if ((*pbVar1 & 2) == 0) {
        iVar5 = 0;
      }
      *(int *)(iVar3 + 0x8c + (int)in_ECX) = iVar5;
      *(int *)(iVar3 + 0x88 + (int)in_ECX) = iVar5;
    }
    if (*(char *)(iVar3 + 200 + (int)in_ECX) != '\0') {
      iVar5 = iVar4;
      if ((*pbVar1 & 4) == 0) {
        iVar5 = 0;
      }
      *(int *)(iVar3 + 0xc0 + (int)in_ECX) = iVar5;
      *(int *)(iVar3 + 0xbc + (int)in_ECX) = iVar5;
    }
    if (*(char *)(iVar3 + 0xfc + (int)in_ECX) != '\0') {
      iVar5 = iVar4;
      if ((*pbVar1 & 8) == 0) {
        iVar5 = 0;
      }
      *(int *)(iVar3 + 0xf4 + (int)in_ECX) = iVar5;
      *(int *)(iVar3 + 0xf0 + (int)in_ECX) = iVar5;
    }
    if (*(char *)(iVar3 + 0x130 + (int)in_ECX) != '\0') {
      iVar5 = iVar4;
      if ((*pbVar1 & 0x10) == 0) {
        iVar5 = 0;
      }
      *(int *)(iVar3 + 0x128 + (int)in_ECX) = iVar5;
      *(int *)(iVar3 + 0x124 + (int)in_ECX) = iVar5;
    }
    if (*(char *)(iVar3 + 0x164 + (int)in_ECX) != '\0') {
      if ((*pbVar1 & 0x20) == 0) {
        iVar4 = 0;
      }
      *(int *)(iVar3 + 0x15c + (int)in_ECX) = iVar4;
      *(int *)(iVar3 + 0x158 + (int)in_ECX) = iVar4;
    }
    FUN_007df8e0(0);
  }
  return;
}

