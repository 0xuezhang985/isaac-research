/* Static decompiler output; not original source. Address 0x00acda40 */

/* WARNING: Removing unreachable block (ram,0x00acdaa6) */
/* WARNING: Removing unreachable block (ram,0x00acda87) */
/* WARNING: Removing unreachable block (ram,0x00acda94) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00acda40(undefined1 (*param_1) [16],undefined1 (*param_2) [16],int param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 auVar4 [16];
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  auVar7 = _DAT_00b5eef0;
  do {
    auVar4 = *param_1;
    pauVar1 = param_1 + 1;
    pauVar2 = param_1 + 2;
    pauVar3 = param_1 + 3;
    param_1 = param_1 + 4;
    auVar9 = pshufb(auVar4,auVar7);
    auVar10 = pshufb(*pauVar1,auVar7);
    auVar11 = pshufb(*pauVar2,auVar7);
    auVar12 = pshufb(*pauVar3,auVar7);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = auVar10._0_8_ << 0x20;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = auVar11._0_8_;
    *param_2 = auVar9 | auVar4 << 0x40;
    auVar9._0_8_ = auVar12._0_8_ << 0x20;
    auVar9._8_8_ = auVar12._8_8_ << 0x20 | auVar12._0_8_ >> 0x20;
    param_2[1] = auVar10 >> 0x20 | auVar6 << 0x40;
    param_2[2] = auVar11 >> 0x40 | auVar9;
    param_2 = param_2 + 3;
    iVar8 = param_3 + -0x10;
    bVar5 = 0xf < param_3;
    param_3 = iVar8;
  } while (iVar8 != 0 && bVar5);
  return;
}

