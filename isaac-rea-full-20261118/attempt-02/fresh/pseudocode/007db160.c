/* Static decompiler output; not original source. Address 0x007db160 */

void FUN_007db160(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  int in_ECX;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  int local_18 [3];
  undefined4 local_c;
  int local_8;
  
  iVar2 = FUN_007cb6e0(0x79);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else if (iVar2 == 1) {
    iVar2 = 1;
  }
  else {
    iVar2 = 2;
  }
  bVar4 = *(byte *)(in_ECX + 0x1eec);
  uVar5 = iVar2 - (bVar4 & 0xf);
  if ((int)uVar5 < 0) {
    uVar5 = 0;
  }
  bVar6 = bVar4 >> 4;
  uVar7 = (uint)bVar6;
  if (uVar5 < uVar7) {
    iVar2 = uVar7 - uVar5;
    do {
      uVar7 = uVar7 - 1;
      bVar6 = (byte)uVar7;
      local_8 = iVar2;
      if ((0x4e4 < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) &
                        0xfffffffcU)) &&
         (iVar1 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x4e4), iVar1 != 0)) {
        local_18[2] = *(undefined4 *)(iVar1 + 0x78);
        local_18[1] = 0;
        local_c = 0;
        local_18[0] = iVar1;
        FUN_009303f0(local_18,1);
      }
      if (*(char *)(in_ECX + 0x1519) == '\0') {
        for (piVar3 = *(int **)(in_ECX + 0x150c); piVar3 != *(int **)(in_ECX + 0x1510);
            piVar3 = piVar3 + 4) {
          iVar1 = *(int *)*piVar3;
          iVar2 = local_8;
          if ((((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 4)) && (((int *)*piVar3)[1] == 0x139)) {
            if (0 < piVar3[1]) goto LAB_007db29a;
            break;
          }
        }
      }
      if ((int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) & 0xfffffffcU) <
          0x4e5) {
        FUN_0075d850(0);
        local_8 = iVar2;
      }
      else {
        FUN_0075d850(*(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x4e4));
        local_8 = iVar2;
      }
LAB_007db29a:
      iVar2 = local_8 + -1;
    } while (iVar2 != 0);
    bVar4 = *(byte *)(in_ECX + 0x1eec);
  }
  *(byte *)(in_ECX + 0x1eec) = bVar4 & 0xf | bVar6 << 4;
  return;
}

