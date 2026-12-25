/* Static decompiler output; not original source. Address 0x0060c370 */

void FUN_0060c370(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  int *in_ECX;
  byte *pbVar6;
  bool bVar7;
  
  if (in_ECX[0xb] == 0xb9) {
    in_ECX[0x114] = 0;
    pbVar2 = (byte *)in_ECX[0x1f];
    if (pbVar2 != (byte *)0x0) {
      pbVar4 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar4 = *(byte **)pbVar2;
      }
      pbVar6 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar4;
        bVar7 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_0060c3c0:
          uVar5 = -(uint)bVar7 | 1;
          goto LAB_0060c3c5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar7 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_0060c3c0;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_0060c3c5:
      if (uVar5 == 0) {
        if (pbVar2[0x34] == 0) {
          return;
        }
        if ((char)in_ECX[0x23] != '\0') {
          return;
        }
      }
    }
    cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  else if (in_ECX[0xb] == 0x77) {
                    /* WARNING: Could not recover jumptable at 0x0060c3fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*in_ECX + 0x28))();
    return;
  }
  return;
}

