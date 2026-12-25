/* Static decompiler output; not original source. Address 0x0082d4a0 */

undefined4 * FUN_0082d4a0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  byte bVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  short sVar8;
  short sVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  short *psVar13;
  short *psVar14;
  undefined4 *puVar15;
  undefined1 uVar16;
  int in_ECX;
  int *piVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_00b01ed6;
  local_1c = ExceptionList;
  uVar10 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  piVar17 = (int *)(&PTR_DAT_00b1f494)[param_3];
  iVar11 = *piVar17;
  if (iVar11 != 0) {
    do {
      if ((param_1[0x12] == iVar11) && (param_2[0x12] == piVar17[4])) {
        ExceptionList = &local_1c;
        FUN_0082de80(*(int *)(in_ECX + 0x1e24) + 1);
        iVar11 = *(int *)(*(int *)(in_ECX + 0x1e20) + 4);
        puVar15 = param_1;
        if ((int)param_1[0xb] < (int)param_2[0xb]) {
          puVar15 = param_2;
        }
        uVar18 = 0;
        *(undefined4 *)(iVar11 + 0x34) = puVar15[0xb];
        *(undefined4 *)(iVar11 + 0x40) = 0;
        *(undefined4 *)(iVar11 + 0x44) = 0;
        goto LAB_0082d570;
      }
      iVar11 = piVar17[8];
      piVar17 = piVar17 + 8;
    } while (iVar11 != 0);
  }
  return (undefined4 *)0x0;
LAB_0082d570:
  uVar12 = 1 << ((byte)uVar18 & 0x1f);
  uVar20 = uVar18 >> 5;
  if (((param_1[uVar20 + 0xe] & uVar12) != 0) && ((piVar17[uVar20 + 3] & uVar12) == 0)) {
    if (((piVar17[1] < 1) || ((uVar18 != 1 && (uVar18 != 3)))) &&
       ((piVar17[2] < 1 || ((uVar18 != 0 && (uVar18 != 2)))))) {
      if (7 < uVar18) goto LAB_0082d871;
      puVar2 = (uint *)(iVar11 + 0x40 + uVar20 * 4);
      *puVar2 = *puVar2 | uVar12;
    }
    else {
      uVar1 = uVar18 + 4;
      if (7 < uVar1) goto LAB_0082d871;
      puVar2 = (uint *)(iVar11 + 0x40 + (uVar1 >> 5) * 4);
      *puVar2 = *puVar2 | 1 << ((byte)uVar1 & 0x1f);
    }
  }
  if (((param_2[uVar20 + 0xe] & uVar12) != 0) && ((piVar17[uVar20 + 7] & uVar12) == 0)) {
    if (((piVar17[5] < 1) || ((uVar18 != 1 && (uVar18 != 3)))) &&
       ((piVar17[6] < 1 || ((uVar18 != 0 && (uVar18 != 2)))))) {
      if (7 < uVar18) {
LAB_0082d871:
        FUN_0042a030(uVar10);
        pcVar4 = (code *)swi(3);
        puVar15 = (undefined4 *)(*pcVar4)();
        return puVar15;
      }
      puVar2 = (uint *)(iVar11 + 0x40 + uVar20 * 4);
      *puVar2 = *puVar2 | uVar12;
    }
    else {
      uVar12 = uVar18 + 4;
      if (7 < uVar12) goto LAB_0082d871;
      puVar2 = (uint *)(iVar11 + 0x40 + (uVar12 >> 5) * 4);
      *puVar2 = *puVar2 | 1 << ((byte)uVar12 & 0x1f);
    }
  }
  uVar18 = uVar18 + 1;
  if (7 < uVar18) {
    uVar10 = *(byte *)((int)param_2 + 0x46) + 0xd;
    if (piVar17[5] < 1) {
      uVar10 = (uint)*(byte *)((int)param_2 + 0x46);
    }
    uVar18 = *(byte *)((int)param_1 + 0x46) + 0xd;
    if (piVar17[1] < 1) {
      uVar18 = (uint)*(byte *)((int)param_1 + 0x46);
    }
    uVar16 = (char)uVar18;
    if (uVar18 < uVar10) {
      uVar16 = (char)uVar10;
    }
    *(undefined1 *)(iVar11 + 0x4e) = uVar16;
    uVar10 = *(byte *)((int)param_2 + 0x47) + 7;
    if (piVar17[6] < 1) {
      uVar10 = (uint)*(byte *)((int)param_2 + 0x47);
    }
    iVar19 = piVar17[2];
    bVar3 = *(byte *)((int)param_1 + 0x47);
    *(undefined4 *)(iVar11 + 0x3c) = 0x3f800000;
    *(undefined4 *)(iVar11 + 0x38) = 0x3f800000;
    uVar18 = bVar3 + 7;
    if (iVar19 < 1) {
      uVar18 = (uint)bVar3;
    }
    uVar16 = (undefined1)uVar18;
    if (uVar18 < uVar10) {
      uVar16 = (undefined1)uVar10;
    }
    *(undefined1 *)(iVar11 + 0x4f) = uVar16;
    FUN_0040ccd0("generated",9);
    *(int *)(iVar11 + 0x50) = param_3;
    *(undefined4 *)(iVar11 + 8) = *param_1;
    *(undefined4 *)(iVar11 + 0x10) = param_1[2];
    *(undefined4 *)(iVar11 + 0x14) = param_1[3];
    *(undefined4 *)(iVar11 + 0x18) = param_1[4];
    sVar8 = *(short *)(param_2 + 0x11);
    sVar9 = *(short *)(param_1 + 0x11);
    *(short *)(iVar11 + 0x4c) = sVar8 + sVar9;
    *(uint *)(iVar11 + 0x54) = param_1[0x13] | param_2[0x13] | 0x10;
    uVar10 = (uint)(ushort)(sVar8 + sVar9);
    psVar13 = (short *)FUN_00a0f4e0();
    if (psVar13 == (short *)0x0) {
      psVar13 = (short *)0x0;
    }
    else if (uVar10 != 0) {
      psVar14 = psVar13 + 2;
      do {
        *(undefined1 *)(psVar14 + 2) = 0;
        psVar14[-0xffffffff00000002] = 0;
        psVar14[-0xffffffff00000001] = 0;
        psVar14[0] = 0;
        psVar14[1] = 0;
        psVar14[4] = 0;
        psVar14[5] = 0;
        uVar10 = uVar10 - 1;
        psVar14 = psVar14 + 8;
      } while (uVar10 != 0);
    }
    *(short **)(iVar11 + 0x48) = psVar13;
    sVar8 = 0;
    if (*(short *)(param_1 + 0x11) != 0) {
      if (0 < piVar17[1]) {
        sVar8 = 0xd;
      }
      sVar9 = 0;
      if (0 < piVar17[2]) {
        sVar9 = 7;
      }
      iVar19 = 0;
      uVar10 = 0;
      do {
        iVar19 = iVar19 + 0x10;
        uVar10 = uVar10 + 1;
        puVar15 = (undefined4 *)(param_1[0x10] + -0x10 + iVar19);
        uVar5 = puVar15[1];
        uVar6 = puVar15[2];
        uVar7 = puVar15[3];
        *(undefined4 *)psVar13 = *puVar15;
        *(undefined4 *)(psVar13 + 2) = uVar5;
        *(undefined4 *)(psVar13 + 4) = uVar6;
        *(undefined4 *)(psVar13 + 6) = uVar7;
        *psVar13 = *psVar13 + sVar8;
        psVar13[1] = psVar13[1] + sVar9;
        psVar13 = psVar13 + 8;
      } while (uVar10 < *(ushort *)(param_1 + 0x11));
    }
    sVar8 = 0;
    if (*(short *)(param_2 + 0x11) != 0) {
      if (0 < piVar17[5]) {
        sVar8 = 0xd;
      }
      sVar9 = 0;
      if (0 < piVar17[6]) {
        sVar9 = 7;
      }
      iVar19 = 0;
      uVar10 = 0;
      do {
        uVar10 = uVar10 + 1;
        puVar15 = (undefined4 *)(param_2[0x10] + iVar19);
        uVar5 = puVar15[1];
        uVar6 = puVar15[2];
        uVar7 = puVar15[3];
        iVar19 = iVar19 + 0x10;
        *(undefined4 *)psVar13 = *puVar15;
        *(undefined4 *)(psVar13 + 2) = uVar5;
        *(undefined4 *)(psVar13 + 4) = uVar6;
        *(undefined4 *)(psVar13 + 6) = uVar7;
        *psVar13 = *psVar13 + sVar8;
        psVar13[1] = psVar13[1] + sVar9;
        psVar13 = psVar13 + 8;
      } while (uVar10 < *(ushort *)(param_2 + 0x11));
    }
    *(undefined4 **)(iVar11 + 0x58) = param_1;
    *(undefined4 **)(iVar11 + 0x5c) = param_2;
    ExceptionList = local_1c;
    return (undefined4 *)(iVar11 + 8);
  }
  goto LAB_0082d570;
}

