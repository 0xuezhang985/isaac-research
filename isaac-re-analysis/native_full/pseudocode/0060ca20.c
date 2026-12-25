/* Static decompiler output; not original source. Address 0x0060ca20 */

void FUN_0060ca20(undefined4 *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *in_ECX;
  int *piVar12;
  bool bVar13;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_00af66d5;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  iVar2 = *in_ECX;
  local_14 = 0;
  piVar10 = (int *)FUN_00a0f4c0(0x28,DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
  uVar3 = *param_2;
  piVar10[4] = uVar3;
  uVar7 = param_2[2];
  uVar8 = param_2[3];
  uVar9 = param_2[4];
  piVar10[5] = param_2[1];
  piVar10[6] = uVar7;
  piVar10[7] = uVar8;
  piVar10[8] = uVar9;
  piVar10[9] = param_2[5];
  *piVar10 = iVar2;
  piVar10[1] = iVar2;
  piVar10[2] = iVar2;
  *(undefined2 *)(piVar10 + 3) = 0;
  local_14 = 1;
  bVar13 = false;
  piVar4 = (int *)*in_ECX;
  piVar11 = (int *)piVar4[1];
  cVar1 = *(char *)((int)piVar11 + 0xd);
  piVar5 = piVar11;
  while (piVar12 = piVar11, cVar1 == '\0') {
    bVar13 = uVar3 < (uint)piVar12[4];
    if (bVar13) {
      piVar11 = (int *)*piVar12;
    }
    else {
      piVar11 = (int *)piVar12[2];
    }
    cVar1 = *(char *)((int)piVar11 + 0xd);
    piVar5 = piVar12;
  }
  if (in_ECX[1] == 0x6666666) {
    FUN_004170d0();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  in_ECX[1] = in_ECX[1] + 1;
  piVar10[1] = (int)piVar5;
  if (piVar5 == piVar4) {
    *piVar4 = (int)piVar10;
    piVar4[1] = (int)piVar10;
    piVar4[2] = (int)piVar10;
    *(undefined1 *)(piVar10 + 3) = 1;
  }
  else {
    if (bVar13) {
      *piVar5 = (int)piVar10;
      if (piVar5 == (int *)*piVar4) {
        *piVar4 = (int)piVar10;
      }
    }
    else {
      piVar5[2] = (int)piVar10;
      if (piVar5 == (int *)piVar4[2]) {
        piVar4[2] = (int)piVar10;
      }
    }
    cVar1 = *(char *)(piVar10[1] + 0xc);
    piVar11 = piVar10;
    while (cVar1 == '\0') {
      piVar5 = (int *)piVar11[1];
      piVar12 = *(int **)piVar5[1];
      if (piVar5 == piVar12) {
        piVar12 = (int *)((undefined4 *)piVar5[1])[2];
        if ((char)piVar12[3] == '\0') {
LAB_0060cb7a:
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(piVar12 + 3) = 1;
          *(undefined1 *)(*(int *)(piVar11[1] + 4) + 0xc) = 0;
          piVar11 = *(int **)(piVar11[1] + 4);
        }
        else {
          if (piVar11 == (int *)piVar5[2]) {
            FUN_00415fe0(piVar5);
            piVar11 = piVar5;
          }
          *(undefined1 *)(piVar11[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(piVar11[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(piVar11[1] + 4));
        }
      }
      else {
        if ((char)piVar12[3] == '\0') goto LAB_0060cb7a;
        if (piVar11 == (int *)*piVar5) {
          FUN_00415f80(piVar5);
          piVar11 = piVar5;
        }
        *(undefined1 *)(piVar11[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(piVar11[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(piVar11[1] + 4));
      }
      cVar1 = *(char *)(piVar11[1] + 0xc);
    }
    *(undefined1 *)(piVar4[1] + 0xc) = 1;
  }
  *param_1 = piVar10;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_1c;
  return;
}

