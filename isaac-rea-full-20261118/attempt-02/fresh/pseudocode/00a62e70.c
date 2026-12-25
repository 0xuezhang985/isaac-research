/* Static decompiler output; not original source. Address 0x00a62e70 */

uint FUN_00a62e70(uint param_1)

{
  uint uVar1;
  int in_ECX;
  byte *pbVar2;
  uint in_EDX;
  byte *pbVar3;
  uint uVar4;
  bool bVar5;
  
  if (param_1 < 9) {
    if (param_1 == 0) {
      return 0;
    }
  }
  else {
    param_1 = 8;
  }
  if (7 < in_EDX) {
    return 0;
  }
  pbVar3 = (byte *)((int)&DAT_00c12980 + in_EDX);
  uVar4 = 8 - in_EDX;
  if (in_EDX + param_1 < 9) {
    uVar4 = param_1;
  }
  pbVar2 = (byte *)(in_ECX + in_EDX);
  while (uVar1 = uVar4 - 4, 3 < uVar4) {
    if (*(int *)pbVar2 != *(int *)pbVar3) goto LAB_00a62ec6;
    pbVar2 = pbVar2 + 4;
    pbVar3 = pbVar3 + 4;
    uVar4 = uVar1;
  }
  if (uVar1 != 0xfffffffc) {
LAB_00a62ec6:
    bVar5 = *pbVar2 < *pbVar3;
    if ((*pbVar2 != *pbVar3) ||
       ((uVar1 != 0xfffffffd &&
        ((bVar5 = pbVar2[1] < pbVar3[1], pbVar2[1] != pbVar3[1] ||
         ((uVar1 != 0xfffffffe &&
          ((bVar5 = pbVar2[2] < pbVar3[2], pbVar2[2] != pbVar3[2] ||
           ((uVar1 != 0xffffffff && (bVar5 = pbVar2[3] < pbVar3[3], pbVar2[3] != pbVar3[3]))))))))))
       )) {
      return -(uint)bVar5 | 1;
    }
  }
  return 0;
}

