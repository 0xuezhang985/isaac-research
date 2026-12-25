/* Static decompiler output; not original source. Address 0x00998550 */

int * FUN_00998550(int *param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  char *pcVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  undefined1 local_34 [12];
  undefined8 local_28;
  int **local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af187d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = DAT_00c94320;
  local_1c = &DAT_00c94320;
  local_8 = 0;
  local_18 = (int *)0x0;
  piVar7 = (int *)FUN_00a0f4c0(0x2c,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 1;
  piVar11 = piVar7 + 4;
  pcVar2 = (char *)*param_2;
  *piVar11 = 0;
  piVar7[8] = 0;
  piVar7[9] = 0xf;
  pcVar12 = pcVar2;
  do {
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  local_18 = piVar7;
  FUN_0040ccd0(pcVar2,(int)pcVar12 - (int)(pcVar2 + 1));
  piVar7[10] = param_2[1];
  *piVar7 = (int)local_14;
  piVar7[1] = (int)local_14;
  piVar7[2] = (int)local_14;
  *(undefined2 *)(piVar7 + 3) = 0;
  local_8 = 2;
  puVar8 = (undefined8 *)FUN_00998270(local_34,piVar11);
  local_28 = *puVar8;
  iVar3 = *(int *)(puVar8 + 1);
  if (*(char *)(iVar3 + 0xd) == '\0') {
    puVar9 = (undefined4 *)(iVar3 + 0x10);
    if (0xf < *(uint *)(iVar3 + 0x24)) {
      puVar9 = (undefined4 *)*puVar9;
    }
    iVar10 = FUN_00423480(puVar9,*(undefined4 *)(iVar3 + 0x20));
    if (-1 < iVar10) {
      uVar4 = piVar7[9];
      *param_1 = iVar3;
      *(undefined1 *)(param_1 + 1) = 0;
      if (0xf < uVar4) {
        iVar3 = *piVar11;
        uVar13 = uVar4 + 1;
        iVar10 = iVar3;
        if (0xfff < uVar13) {
          iVar10 = *(int *)(iVar3 + -4);
          uVar13 = uVar4 + 0x24;
          if (0x1f < (iVar3 - iVar10) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar10,uVar13);
      }
      piVar7[8] = 0;
      piVar7[9] = 0xf;
      *(undefined1 *)piVar11 = 0;
      FUN_00aef15c(piVar7,0x2c);
      ExceptionList = local_10;
      return param_1;
    }
  }
  piVar11 = DAT_00c94320;
  if (DAT_00c94324 == 0x5d1745d) {
    FUN_004170d0();
    pcVar6 = (code *)swi(3);
    piVar11 = (int *)(*pcVar6)();
    return piVar11;
  }
  DAT_00c94324 = DAT_00c94324 + 1;
  piVar7[1] = (int)(int *)local_28;
  if ((int *)local_28 == piVar11) {
    *piVar11 = (int)piVar7;
    piVar11[1] = (int)piVar7;
    piVar11[2] = (int)piVar7;
    *(undefined1 *)(piVar7 + 3) = 1;
  }
  else {
    if (local_28._4_4_ == 0) {
      ((int *)local_28)[2] = (int)piVar7;
      if ((int *)local_28 == (int *)piVar11[2]) {
        piVar11[2] = (int)piVar7;
      }
    }
    else {
      *(int *)local_28 = (int)piVar7;
      if ((int *)local_28 == (int *)*piVar11) {
        *piVar11 = (int)piVar7;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0xc);
    piVar15 = piVar7;
    while (cVar1 == '\0') {
      piVar5 = (int *)piVar15[1];
      piVar14 = *(int **)piVar5[1];
      if (piVar5 == piVar14) {
        piVar14 = (int *)((undefined4 *)piVar5[1])[2];
        if ((char)piVar14[3] == '\0') {
LAB_00998773:
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(piVar14 + 3) = 1;
          *(undefined1 *)(*(int *)(piVar15[1] + 4) + 0xc) = 0;
          piVar15 = *(int **)(piVar15[1] + 4);
        }
        else {
          if (piVar15 == (int *)piVar5[2]) {
            FUN_00415fe0(piVar5);
            piVar15 = piVar5;
          }
          *(undefined1 *)(piVar15[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(piVar15[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(piVar15[1] + 4));
        }
      }
      else {
        if ((char)piVar14[3] == '\0') goto LAB_00998773;
        if (piVar15 == (int *)*piVar5) {
          FUN_00415f80(piVar5);
          piVar15 = piVar5;
        }
        *(undefined1 *)(piVar15[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(piVar15[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(piVar15[1] + 4));
      }
      cVar1 = *(char *)(piVar15[1] + 0xc);
    }
    *(undefined1 *)(piVar11[1] + 0xc) = 1;
  }
  *param_1 = (int)piVar7;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_10;
  return param_1;
}

