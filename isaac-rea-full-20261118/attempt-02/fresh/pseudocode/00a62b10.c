/* Static decompiler output; not original source. Address 0x00a62b10 */

void FUN_00a62b10(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int in_ECX;
  int *piVar7;
  undefined4 extraout_ECX;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  float10 fVar11;
  float fVar12;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1317d;
  local_10 = ExceptionList;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    return;
  }
  ExceptionList = &local_10;
  if (*(int *)(iVar1 + 0x88) != -1) goto LAB_00a62d83;
  if (*(int *)(*(int *)(iVar1 + 0x1c) + 0xc) != 0) {
    FUN_00aaaf50(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  local_8 = 0;
  fVar11 = (float10)(**(code **)(**(int **)(iVar1 + 0x28) + 4))();
  iVar8 = 0;
  piVar2 = (int *)**(int **)(iVar1 + 0x1c);
  piVar6 = (int *)*piVar2;
  fVar12 = (float)*(int *)(iVar1 + 0x98) * *(float *)(iVar1 + 0x58) + (float)fVar11;
  piVar7 = piVar6;
  iVar9 = iVar8;
  if (piVar6 == piVar2) {
LAB_00a62be2:
    iVar8 = 0;
    if (piVar6 != piVar2) {
      while ((iVar4 = piVar6[2], *(char *)(iVar4 + 8) != '\0' &&
             ((float)*(int *)(iVar4 + 0xc) * *(float *)(iVar1 + 0x58) + *(float *)(iVar4 + 4) +
              *(float *)(iVar1 + 0x5c) < fVar12))) {
        iVar9 = iVar9 + -1;
        iVar8 = iVar8 + 1;
        if ((iVar9 == 1) || (piVar6 = (int *)*piVar6, piVar6 == piVar2)) break;
      }
      if (0 < iVar8) {
        *(int *)(iVar1 + 0x9c) = *(int *)(iVar1 + 0x9c) + iVar8;
        FUN_00aaaae0(iVar8);
      }
    }
  }
  else {
    do {
      piVar3 = (int *)*piVar7;
      iVar9 = iVar8 + 1;
      if (*(char *)(piVar7[2] + 8) == '\0') {
        iVar9 = iVar8;
      }
      piVar7 = piVar3;
      iVar8 = iVar9;
    } while (piVar3 != piVar2);
    if (iVar9 != 1) goto LAB_00a62be2;
  }
  iVar9 = *(int *)(*(int *)**(undefined4 **)(iVar1 + 0x1c) + 8);
  iVar8 = 0;
  if (*(char *)(iVar9 + 8) != '\0') {
    iVar8 = iVar9;
  }
  if (((iVar8 != 0) &&
      (fVar12 < (float)*(int *)(iVar8 + 0xc) * *(float *)(iVar1 + 0x58) + *(float *)(iVar8 + 4))) &&
     (*(char *)(iVar1 + 0x90) != '\0')) {
    iVar8 = 0;
  }
  local_8 = 0xffffffff;
  FUN_00aaae20();
  if (iVar8 != 0) {
    (*(code *)epoxy_glEnable)(0xde1);
    (*(code *)epoxy_glBindTexture)(0xde1,*(undefined4 *)(*(int *)(in_ECX + 8) + 0x58));
    iVar1 = *(int *)(in_ECX + 4);
    if (iVar1 == 0) {
      uVar10 = 0;
      iVar9 = 0;
    }
    else {
      uVar10 = *(undefined4 *)(iVar1 + 100);
      iVar9 = *(int *)(iVar1 + 0x60) / 2;
      if (*(char *)(iVar1 + 0x40) == '\0') {
        iVar9 = *(int *)(iVar1 + 0x60);
      }
    }
    (*(code *)epoxy_glTexSubImage2D)
              (0xde1,0,0,0,iVar9,uVar10,0x1907,0x1401,*(undefined4 *)(iVar8 + 0x18));
    iVar1 = *(int *)(in_ECX + 4);
    *(int *)(iVar1 + 0xa0) = *(int *)(iVar1 + 0xa0) + 1;
    iVar9 = *(int *)(*(int *)(iVar1 + 0x1c) + 0xc);
    if (*(char *)(iVar1 + 0x90) == '\0') {
      if (iVar9 != 0) {
        FUN_00aaaf50();
      }
      local_8 = 1;
      FUN_00aaaae0(1);
      *(undefined1 *)(iVar1 + 0x90) = 1;
      local_8 = 0xffffffff;
      FUN_00aaae20();
    }
    else {
      if (iVar9 != 0) {
        FUN_00aaaf50();
      }
      local_8 = 2;
      FUN_00aaaae0(1);
      local_8 = 0xffffffff;
      FUN_00aaae20();
    }
  }
LAB_00a62d83:
  pcVar5 = *(code **)(**(int **)(in_ECX + 8) + 0x20);
  FUN_00a0f550(0xffffffff);
  (*pcVar5)(&stack0x00000004,extraout_ECX);
  ExceptionList = local_10;
  return;
}

