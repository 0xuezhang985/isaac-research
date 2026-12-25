/* Static decompiler output; not original source. Address 0x00ad29e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_00ad29e0(undefined1 *param_1,undefined1 (*param_2) [16],int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int in_EDX;
  uint *puVar11;
  undefined1 (*pauVar12) [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  uVar10 = *(uint *)(in_EDX + 0x504);
  if ((param_1 == (undefined1 *)0x0) || (param_2 == (undefined1 (*) [16])0x0)) {
    return (undefined1 *)0x0;
  }
  puVar7 = (undefined1 *)FUN_00aaca80();
  auVar6 = _DAT_00bab9f0;
  auVar5 = _DAT_00bab9e0;
  iVar8 = 0;
  if ((int)uVar10 < 1) {
                    /* WARNING: Read-only address (ram,0x00bab9e0) is written */
                    /* WARNING: Read-only address (ram,0x00bab9f0) is written */
                    /* WARNING: Read-only address (ram,0x00baccb0) is written */
    return puVar7;
  }
  if ((3 < uVar10) && (1 < DAT_00c7162c)) {
    if (((param_2[-1] + uVar10 * 4 + 0xc < puVar7) ||
        ((undefined1 (*) [16])(puVar7 + (uVar10 - 1) * 4) < param_2)) &&
       ((param_1 + uVar10 * 4 + -4 < puVar7 || (puVar7 + (uVar10 - 1) * 4 < param_1)))) {
      uVar9 = uVar10 & 0x80000003;
      if ((int)uVar9 < 0) {
        uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
      }
      iVar1 = (int)DAT_00bab9f0;
      iVar2 = DAT_00bab9f0._4_4_;
      iVar3 = DAT_00bab9f0._8_4_;
      iVar4 = DAT_00bab9f0._12_4_;
      iVar8 = 0;
      pauVar12 = param_2;
      do {
        auVar13 = *(undefined1 (*) [16])(((int)param_1 - (int)param_2) + (int)pauVar12);
        iVar8 = iVar8 + 4;
        auVar16 = auVar13 & auVar6;
        auVar17._0_4_ = -(uint)(auVar16._0_4_ == 0);
        auVar17._4_4_ = -(uint)(auVar16._4_4_ == 0);
        auVar17._8_4_ = -(uint)(auVar16._8_4_ == 0);
        auVar17._12_4_ = -(uint)(auVar16._12_4_ == 0);
        auVar16 = *pauVar12 & auVar6;
        auVar18._0_4_ = -(uint)(auVar16._0_4_ == 0);
        auVar18._4_4_ = -(uint)(auVar16._4_4_ == 0);
        auVar18._8_4_ = -(uint)(auVar16._8_4_ == 0);
        auVar18._12_4_ = -(uint)(auVar16._12_4_ == 0);
        auVar14._4_4_ = param_3;
        auVar14._0_4_ = param_3;
        auVar14._8_4_ = param_3;
        auVar14._12_4_ = param_3;
        auVar14 = pmulld(*pauVar12 & auVar5,auVar14);
        auVar18 = ~auVar17 & _DAT_00baccb0 & ~auVar18 & _DAT_00baccb0;
        auVar16._4_4_ = 0x10000 - param_3;
        auVar16._0_4_ = 0x10000 - param_3;
        auVar16._8_4_ = 0x10000 - param_3;
        auVar16._12_4_ = 0x10000 - param_3;
        auVar13 = pmulld(auVar13 & auVar5,auVar16);
        auVar15._0_8_ =
             CONCAT44(auVar14._4_4_ + auVar13._4_4_ + iVar2 >> 0x10,
                      auVar14._0_4_ + auVar13._0_4_ + iVar1 >> 0x10);
        auVar15._8_4_ = auVar14._8_4_ + auVar13._8_4_ + iVar3 >> 0x10;
        auVar15._12_4_ = auVar14._12_4_ + auVar13._12_4_ + iVar4 >> 0x10;
        auVar13._8_4_ = auVar15._8_4_;
        auVar13._0_8_ = auVar15._0_8_;
        auVar13._12_4_ = auVar15._12_4_;
        *(undefined1 (*) [16])(puVar7 + (-0x10 - (int)param_2) + (int)(pauVar12 + 1)) =
             (auVar13 | auVar6) & auVar18 | ~auVar18 & auVar15;
        pauVar12 = pauVar12 + 1;
      } while (iVar8 < (int)(uVar10 - uVar9));
      if ((int)uVar10 <= iVar8) {
        return puVar7;
      }
    }
    else {
      iVar8 = 0;
    }
  }
  puVar11 = (uint *)(*param_2 + iVar8 * 4);
  iVar8 = uVar10 - iVar8;
  do {
    uVar10 = (int)((*puVar11 & 0x7fff) * param_3 +
                  (*(uint *)((int)puVar11 + ((int)param_1 - (int)param_2)) & 0x7fff) *
                  (0x10000 - param_3) + 0x8000) >> 0x10;
    *(uint *)((int)puVar11 + ((int)puVar7 - (int)param_2)) = uVar10;
    if (((*(uint *)((int)puVar11 + ((int)param_1 - (int)param_2)) & 0x8000) != 0) &&
       ((*puVar11 & 0x8000) != 0)) {
      *(uint *)((int)puVar11 + ((int)puVar7 - (int)param_2)) = uVar10 | 0x8000;
    }
    puVar11 = puVar11 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  return puVar7;
}

