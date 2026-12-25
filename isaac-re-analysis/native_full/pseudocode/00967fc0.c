/* Static decompiler output; not original source. Address 0x00967fc0 */

void FUN_00967fc0(void)

{
  int *piVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int in_ECX;
  byte *pbVar5;
  bool bVar6;
  int *local_8;
  
  *(undefined4 *)(in_ECX + 0x334) = DAT_00c7b640;
  piVar1 = (int *)(in_ECX + 0x3c4);
  *(undefined4 *)(in_ECX + 0x338) = DAT_00c7b644;
  if (*piVar1 != 0) {
    local_8 = piVar1;
    FUN_004cf210(&local_8);
  }
  *piVar1 = 0;
  *(undefined4 *)(in_ECX + 0x444) = 0;
  *(undefined1 *)(in_ECX + 0x464) = 0;
  *(undefined4 *)(in_ECX + 0x448) = 0;
  *(undefined2 *)(in_ECX + 0x4e5) = 0;
  switch(*(int *)(in_ECX + 0x2c)) {
  default:
    if (*(int *)(in_ECX + 0x2c) != 1) {
      return;
    }
  case 2:
  case 3:
  case 4:
  case 8:
  case 9:
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
      pbVar3 = *(byte **)(in_ECX + 0x7c);
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar3 = *(byte **)pbVar3;
      }
      pbVar5 = &DAT_00b602e8;
      do {
        bVar2 = *pbVar3;
        bVar6 = bVar2 < *pbVar5;
        if (bVar2 != *pbVar5) {
LAB_00968090:
          uVar4 = -(uint)bVar6 | 1;
          goto LAB_00968095;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar3[1];
        bVar6 = bVar2 < pbVar5[1];
        if (bVar2 != pbVar5[1]) goto LAB_00968090;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar2 != 0);
      uVar4 = 0;
LAB_00968095:
      if (uVar4 == 0) {
        FUN_0040a380(&DAT_00b1bc54,0);
      }
    }
  case 5:
  case 0xb:
    return;
  }
}

