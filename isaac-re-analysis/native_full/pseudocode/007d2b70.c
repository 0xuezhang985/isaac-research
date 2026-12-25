/* Static decompiler output; not original source. Address 0x007d2b70 */

void FUN_007d2b70(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int local_8;
  
  if (*(int *)(in_ECX + 0x13c0) == 0x12) {
    uVar7 = 0;
    do {
      uVar5 = *(uint *)((uVar7 + 0xac) * 0x20 + in_ECX);
      if (DAT_00c71678 == 0) {
        if (-1 < (int)uVar5) goto LAB_007d2bd3;
LAB_007d2bf5:
        local_8 = 0;
      }
      else if ((int)uVar5 < 0) {
        uVar4 = ~uVar5;
        bVar8 = -1 < (int)uVar5;
        uVar5 = uVar4;
        if ((bVar8) ||
           (*(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2 <= (int)uVar4))
        goto LAB_007d2bf5;
        local_8 = **(int **)(*(int *)(DAT_00c71678 + 0x67758) + uVar4 * 4);
      }
      else {
LAB_007d2bd3:
        if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <= (int)uVar5)
        goto LAB_007d2bf5;
        local_8 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uVar5 * 4);
      }
      if (uVar7 == 3) {
        iVar6 = 0;
      }
      else if (((uVar7 == 2) && (*(int *)(in_ECX + 0x15c0) == 0x244)) &&
              (*(int *)(DAT_00c71678 + 0x26584) == 0x2c)) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_007911f0(*(undefined4 *)((uVar7 + 0xac) * 0x20 + in_ECX),
                             *(undefined4 *)(uVar7 * 0x20 + 0x159c + in_ECX),uVar5);
      }
      iVar2 = FUN_00791530(uVar7);
      if (((local_8 != 0) && (iVar2 != 1)) && (0 < iVar6)) {
        iVar2 = FUN_007910f0(uVar7);
        if (*(int *)(in_ECX + 0x13c0) == 0x12) {
          iVar3 = *(int *)(in_ECX + 0x1da8);
        }
        else {
          iVar3 = 0;
        }
        iVar3 = (iVar2 - iVar3) + param_1;
        if ((iVar3 < iVar2) && (iVar3 < iVar6)) {
          FUN_009a2bc0(in_ECX,uVar7);
          local_8 = 0xda;
          if (iVar2 < iVar6) {
            local_8 = 0xab;
          }
          FUN_00956780();
          FUN_0092dc30(local_8,0x3f800000,2,0,0x3f800000,0);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 4);
    cVar1 = FUN_00771550(0x65,0);
    if ((cVar1 == '\0') && (cVar1 = FUN_00771550(100,0), cVar1 == '\0')) {
      return;
    }
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0x40f;
    FUN_00763570();
  }
  return;
}

