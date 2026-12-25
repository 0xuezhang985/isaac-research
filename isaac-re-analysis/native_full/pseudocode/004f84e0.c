/* Static decompiler output; not original source. Address 0x004f84e0 */

undefined8 * FUN_004f84e0(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  uint uVar12;
  
  iVar9 = (int)param_1 - (int)DAT_00c7f76c;
  iVar3 = ((int)DAT_00c7f770 - (int)DAT_00c7f76c) / 0xc;
  if (iVar3 == 0x15555555) {
    FUN_00415bc0();
LAB_004f86bc:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    puVar8 = (undefined8 *)(*pcVar2)();
    return puVar8;
  }
  uVar1 = iVar3 + 1;
  uVar12 = (DAT_00c7f774 - (int)DAT_00c7f76c) / 0xc;
  if (0x15555555 - (uVar12 >> 1) < uVar12) {
    uVar10 = 0x15555555;
  }
  else {
    uVar12 = (uVar12 >> 1) + uVar12;
    uVar10 = uVar1;
    if (uVar1 <= uVar12) {
      uVar10 = uVar12;
    }
    if (0x15555555 < uVar10) goto LAB_004f86bc;
  }
  puVar7 = (undefined8 *)FUN_0040cf00();
  puVar8 = (undefined8 *)((int)puVar7 + (iVar9 / 0xc) * 0xc);
  *puVar8 = *param_2;
  *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(param_2 + 1);
  puVar5 = DAT_00c7f770;
  puVar11 = puVar7;
  puVar4 = DAT_00c7f76c;
  if (param_1 == DAT_00c7f770) {
    for (; puVar4 != puVar5; puVar4 = (undefined8 *)((int)puVar4 + 0xc)) {
      *puVar11 = *puVar4;
      *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar4 + 1);
      puVar11 = (undefined8 *)((int)puVar11 + 0xc);
    }
  }
  else {
    for (; puVar6 = puVar8, DAT_00c7f770 = puVar5, puVar4 != param_1;
        puVar4 = (undefined8 *)((int)puVar4 + 0xc)) {
      *puVar11 = *puVar4;
      *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar4 + 1);
      puVar11 = (undefined8 *)((int)puVar11 + 0xc);
      puVar5 = DAT_00c7f770;
    }
    for (; param_1 != puVar5; param_1 = (undefined8 *)((int)param_1 + 0xc)) {
      *(undefined8 *)((int)puVar6 + 0xc) = *param_1;
      *(undefined4 *)((int)puVar6 + 0x14) = *(undefined4 *)(param_1 + 1);
      puVar6 = (undefined8 *)((int)puVar6 + 0xc);
    }
  }
  if (DAT_00c7f76c != (undefined8 *)0x0) {
    uVar12 = ((DAT_00c7f774 - (int)DAT_00c7f76c) / 0xc) * 0xc;
    puVar11 = DAT_00c7f76c;
    if (0xfff < uVar12) {
      puVar11 = *(undefined8 **)((int)DAT_00c7f76c + -4);
      uVar12 = uVar12 + 0x23;
      if (0x1f < (uint)((int)DAT_00c7f76c + (-4 - (int)puVar11))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar11,uVar12);
  }
  DAT_00c7f76c = puVar7;
  DAT_00c7f770 = (undefined8 *)((int)puVar7 + uVar1 * 0xc);
  DAT_00c7f774 = uVar10 * 0xc + (int)puVar7;
  return puVar8;
}

