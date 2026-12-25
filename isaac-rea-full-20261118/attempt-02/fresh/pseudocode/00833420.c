/* Static decompiler output; not original source. Address 0x00833420 */

void FUN_00833420(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  
  if (((*(uint *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) >> 3 & 1) == 0) &&
     (*(char *)(in_ECX + 0x20) == '\0')) {
    *(undefined1 *)(in_ECX + 0x20) = 1;
    *(undefined4 *)(in_ECX + 0x28) = 0x1e;
    *(undefined4 *)(in_ECX + 0x24) = 0;
    FUN_008332e0();
    iVar3 = FUN_009be6b0(0x7c);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_007cb6e0(0x7c);
    }
    iVar7 = 0x724;
    uVar4 = 0;
    iVar6 = DAT_00c71678;
    do {
      uVar4 = uVar4 + 1;
      if (uVar4 < 9) {
        iVar1 = *(int *)(iVar6 + 0x18300);
        iVar2 = *(int *)(iVar7 + iVar1);
        if (((iVar2 != 0) &&
            ((*(int *)(iVar6 + 0x1831c) != *(int *)(iVar2 + 0x158) ||
             (((iVar3 < 2 || (*(int *)(iVar1 + 8) != 0x11)) &&
              ((iVar3 < 3 || (*(int *)(iVar1 + 8) != 0xb)))))))) && (*(int *)(iVar2 + 0xc) != 1)) {
          *(undefined4 *)(iVar2 + 0xc) = 1;
          FUN_0070ee40();
          iVar6 = *(int *)(iVar2 + 0x15c);
          if (((((iVar6 == 7) || (iVar1 = *(int *)(iVar2 + 0x160), iVar1 == 7)) || (iVar6 == 8)) ||
              ((iVar1 == 8 || (iVar6 == 0x1d)))) || (iVar6 = DAT_00c71678, iVar1 == 0x1d)) {
            FUN_0040ccd0(&DAT_00b1d644,4);
            iVar6 = DAT_00c71678;
          }
        }
      }
      iVar7 = iVar7 + 4;
    } while (iVar7 < 0x744);
    FUN_007e1d50((*(int *)(*(int *)(iVar6 + 0x18300) + 8) == 0x11) + '&',
                 *(undefined4 *)(DAT_00c7169c + 0x2a354));
    iVar6 = DAT_00c71678;
    iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
    uVar5 = 0;
    if (iVar3 != 0) {
      uVar5 = *(undefined4 *)(iVar3 + 0x5c);
    }
    *(undefined4 *)(in_ECX + 0x2c) = uVar5;
    *(undefined4 *)(in_ECX + 0x30) = 5;
    *(undefined4 *)(in_ECX + 0x34) = 9;
    *(undefined4 *)(in_ECX + 0x38) = 7;
    iVar3 = *(int *)(*(int *)(iVar6 + 0x18300) + 4);
    uVar5 = 0;
    if (iVar3 != 0) {
      uVar5 = *(undefined4 *)(iVar3 + 0x5c);
    }
    *(undefined4 *)(in_ECX + 0x3c) = uVar5;
    *(undefined4 *)(in_ECX + 0x40) = 7;
    *(undefined4 *)(in_ECX + 0x44) = 0x11;
    *(undefined4 *)(in_ECX + 0x48) = 0x15;
  }
  return;
}

