/* Static decompiler output; not original source. Address 0x00a13750 */

undefined4 * FUN_00a13750(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  byte bVar10;
  int *piVar11;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puVar9 = DAT_00c79974;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b10c6a;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if ((((DAT_00c79900 == 0) && (DAT_00c79904 == 1)) && (DAT_00c79908 == 0)) &&
     ((DAT_00c7990c == 1 && (DAT_00c79910 == 0)))) {
    bVar10 = 0;
  }
  else {
    bVar10 = 1;
  }
  if (DAT_00c79974 == (undefined4 *)0x0) goto LAB_00a1380d;
  if ((~*(byte *)(DAT_00c79974 + 1) & 1) == bVar10) {
    cVar5 = FUN_00a670c0(param_1);
    bVar3 = true;
    if (cVar5 == '\0') goto LAB_00a137e9;
  }
  else {
LAB_00a137e9:
    bVar3 = false;
  }
  iVar1 = puVar9[0xf];
  iVar2 = puVar9[0xe];
  if (*(int *)(iVar2 + 0xc + iVar1 * 0x14) == *(int *)(iVar2 + 0x10 + iVar1 * 0x14)) {
    if (bVar3) {
      ExceptionList = local_1c;
      return DAT_00c79974;
    }
    FUN_00a66e30(param_1);
    ExceptionList = local_1c;
    return DAT_00c79974;
  }
  if (bVar3) {
    ExceptionList = local_1c;
    return DAT_00c79974;
  }
LAB_00a1380d:
  DAT_00c79974 = (undefined4 *)0x0;
  if ((bVar10 == 0) && (param_1 != 0)) {
    piVar7 = *(int **)(param_1 + 0x50);
    for (piVar11 = *(int **)(param_1 + 0x4c); piVar11 != piVar7; piVar11 = piVar11 + 1) {
      puVar9 = (undefined4 *)*piVar11;
      if (((*(byte *)(puVar9 + 1) & 1) != 0) && (cVar5 = FUN_00a670c0(param_1), cVar5 != '\0')) {
        ExceptionList = local_1c;
        return puVar9;
      }
    }
  }
  if (DAT_00c79970 == 0) {
    puVar9 = (undefined4 *)FUN_00a0f4c0(0x44,uVar6);
    if (puVar9 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      *puVar9 = KAGE::Graphics::RenderBatch::vftable;
      *(undefined1 *)(puVar9 + 1) = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      bVar10 = (byte)DAT_00c798e4 & 4;
      uVar8 = 1;
      puVar9[4] = 0;
      if (bVar10 == 0) {
        uVar8 = 6;
      }
      puVar9[5] = uVar8;
      puVar9[6] = 7;
      puVar9[7] = 1;
      puVar9[8] = 7;
      puVar9[9] = 0;
      puVar9[10] = 0;
      puVar9[0xb] = 0;
      puVar9[0xc] = 0;
      local_14 = 2;
      FUN_00a67fe0();
    }
    local_14 = 0xffffffff;
    DAT_00c79974 = puVar9;
  }
  else {
    if (*(char *)((int)DAT_00c7996c + 0xd) == '\0') {
      piVar7 = (int *)*DAT_00c7996c;
      if (*(char *)((int)piVar7 + 0xd) == '\0') {
        cVar5 = *(char *)(piVar7[2] + 0xd);
        piVar11 = (int *)piVar7[2];
        while (cVar5 == '\0') {
          cVar5 = *(char *)(piVar11[2] + 0xd);
          piVar7 = piVar11;
          piVar11 = (int *)piVar11[2];
        }
      }
      else {
        cVar5 = *(char *)(DAT_00c7996c[1] + 0xd);
        piVar4 = (int *)DAT_00c7996c[1];
        piVar11 = DAT_00c7996c;
        while ((piVar7 = piVar4, cVar5 == '\0' && (piVar11 == (int *)*piVar7))) {
          cVar5 = *(char *)(piVar7[1] + 0xd);
          piVar4 = (int *)piVar7[1];
          piVar11 = piVar7;
        }
        if (*(char *)((int)piVar11 + 0xd) != '\0') {
          piVar7 = piVar11;
        }
      }
    }
    else {
      piVar7 = (int *)DAT_00c7996c[2];
    }
    DAT_00c79974 = (undefined4 *)piVar7[5];
    uVar8 = FUN_00828180(piVar7);
    FUN_00aef15c(uVar8,0x18);
  }
  FUN_00a66e30(param_1);
  if (DAT_00c79964 == DAT_00c79968) {
    FUN_0042c920(DAT_00c79964,&DAT_00c79974);
  }
  else {
    *DAT_00c79964 = (int)DAT_00c79974;
    DAT_00c79964 = DAT_00c79964 + 1;
  }
  ExceptionList = local_1c;
  return DAT_00c79974;
}

