/* Static decompiler output; not original source. Address 0x007a4760 */

void FUN_007a4760(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  int *piVar10;
  int in_ECX;
  uint uVar11;
  
  if (*(int *)(in_ECX + 0x15a0) == 0) {
    return;
  }
  FUN_007c36b0();
  *(undefined4 *)(in_ECX + 0x1604) = 0;
  uVar1 = *(undefined4 *)(in_ECX + 0x1580);
  uVar2 = *(undefined4 *)(in_ECX + 0x1584);
  uVar3 = *(undefined4 *)(in_ECX + 0x1588);
  uVar4 = *(undefined4 *)(in_ECX + 0x158c);
  uVar5 = *(undefined4 *)(in_ECX + 0x1590);
  uVar6 = *(undefined4 *)(in_ECX + 0x1594);
  uVar7 = *(undefined4 *)(in_ECX + 0x1598);
  uVar8 = *(undefined4 *)(in_ECX + 0x159c);
  *(undefined4 *)(in_ECX + 0x1580) = *(undefined4 *)(in_ECX + 0x15a0);
  *(undefined4 *)(in_ECX + 0x1584) = *(undefined4 *)(in_ECX + 0x15a4);
  *(undefined4 *)(in_ECX + 0x1588) = *(undefined4 *)(in_ECX + 0x15a8);
  *(undefined4 *)(in_ECX + 0x158c) = *(undefined4 *)(in_ECX + 0x15ac);
  *(undefined4 *)(in_ECX + 0x1590) = *(undefined4 *)(in_ECX + 0x15b0);
  *(undefined4 *)(in_ECX + 0x1594) = *(undefined4 *)(in_ECX + 0x15b4);
  *(undefined4 *)(in_ECX + 0x1598) = *(undefined4 *)(in_ECX + 0x15b8);
  *(undefined4 *)(in_ECX + 0x159c) = *(undefined4 *)(in_ECX + 0x15bc);
  *(undefined4 *)(in_ECX + 0x15a0) = uVar1;
  *(undefined4 *)(in_ECX + 0x15a4) = uVar2;
  *(undefined4 *)(in_ECX + 0x15a8) = uVar3;
  *(undefined4 *)(in_ECX + 0x15ac) = uVar4;
  *(undefined4 *)(in_ECX + 0x15b0) = uVar5;
  *(undefined4 *)(in_ECX + 0x15b4) = uVar6;
  *(undefined4 *)(in_ECX + 0x15b8) = uVar7;
  *(undefined4 *)(in_ECX + 0x15bc) = uVar8;
  *(undefined4 *)(in_ECX + 0x1884) = 0;
  cVar9 = FUN_00771550(0x65,0);
  if ((cVar9 != '\0') || (cVar9 = FUN_00771550(100,0), cVar9 != '\0')) {
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0x41f;
    FUN_00763570();
  }
  piVar10 = (int *)(DAT_00c71678 + 0x1da04);
  uVar11 = 0;
  do {
    if (*piVar10 == in_ECX) {
      piVar10[100] = 0;
      piVar10[0x6b] = 0;
      piVar10[0x72] = 0;
      piVar10[0x79] = 0;
      return;
    }
    uVar11 = uVar11 + 1;
    piVar10 = piVar10 + 0x1b7;
  } while (uVar11 < 8);
  return;
}

