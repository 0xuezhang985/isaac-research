/* Static decompiler output; not original source. Address 0x0075e1d0 */

undefined4 FUN_0075e1d0(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  uint uVar8;
  byte bStack_20;
  
  if (*(int *)(in_ECX + 0x17c4) == 0) {
    FUN_007afc20();
    return 0;
  }
  FUN_00a112c0(1,"item queue flush\n");
  piVar2 = *(int **)(in_ECX + 0x17c4);
  uVar3 = *(undefined4 *)(in_ECX + 0x17c8);
  uVar4 = *(uint *)(in_ECX + 0x17cc);
  uVar5 = *(undefined4 *)(in_ECX + 0x17d0);
  uVar1 = *(undefined4 *)(in_ECX + 0x17d4);
  *(undefined4 *)(in_ECX + 0x17c4) = 0;
  *(undefined4 *)(in_ECX + 0x17c8) = 0;
  *(undefined4 *)(in_ECX + 0x17d0) = 0;
  iVar7 = *piVar2;
  bStack_20 = (byte)uVar4;
  if (((iVar7 == 1) || (iVar7 == 3)) || (iVar7 == 4)) {
    iVar7 = piVar2[1];
    if (*(int *)(DAT_00c71678 + 0x2663c) == 7) {
      iVar7 = *(int *)(DAT_00c71678 + 0x18300);
      FUN_007e90f0();
      iVar7 = FUN_007ec0a0(*(undefined4 *)(iVar7 + 4));
    }
    FUN_0075f0e0(iVar7,uVar3,~bStack_20 & 1,0,uVar5,uVar1);
  }
  else if (iVar7 == 2) {
    uVar6 = piVar2[1];
    if (*(int *)(DAT_00c71678 + 0x2663c) == 7) {
      uVar6 = FUN_00733ca0(0);
    }
    uVar8 = uVar6 | 0x8000;
    if ((uVar4 & 2) == 0) {
      uVar8 = uVar6;
    }
    FUN_00771d30(uVar8,bStack_20 & 1 ^ 1);
    FUN_007afc20();
    return 1;
  }
  FUN_007afc20();
  return 1;
}

