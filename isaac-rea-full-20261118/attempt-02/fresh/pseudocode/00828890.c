/* Static decompiler output; not original source. Address 0x00828890 */

void FUN_00828890(undefined4 *param_1,float *param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  bool bVar7;
  int *piVar8;
  int *piVar9;
  int *in_ECX;
  int *piVar10;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b01a45;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar3 = *in_ECX;
  local_8 = 0;
  piVar8 = (int *)FUN_00a0f4c0(0x28,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  fVar1 = *param_2;
  piVar8[4] = (int)fVar1;
  piVar8[5] = (int)param_2[1];
  piVar8[6] = (int)param_2[2];
  piVar8[7] = (int)param_2[3];
  piVar8[8] = (int)param_2[4];
  piVar8[9] = (int)param_2[5];
  *piVar8 = iVar3;
  piVar8[1] = iVar3;
  piVar8[2] = iVar3;
  *(undefined2 *)(piVar8 + 3) = 0;
  local_8 = 1;
  bVar7 = false;
  piVar4 = (int *)*in_ECX;
  piVar9 = (int *)piVar4[1];
  cVar2 = *(char *)((int)piVar9 + 0xd);
  piVar5 = piVar9;
  while (piVar10 = piVar9, cVar2 == '\0') {
    bVar7 = fVar1 < (float)piVar10[4];
    if (bVar7) {
      piVar9 = (int *)*piVar10;
    }
    else {
      piVar9 = (int *)piVar10[2];
    }
    cVar2 = *(char *)((int)piVar9 + 0xd);
    piVar5 = piVar10;
  }
  if (in_ECX[1] == 0x6666666) {
    FUN_004170d0();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  in_ECX[1] = in_ECX[1] + 1;
  piVar8[1] = (int)piVar5;
  if (piVar5 == piVar4) {
    *piVar4 = (int)piVar8;
    piVar4[1] = (int)piVar8;
    piVar4[2] = (int)piVar8;
    *(undefined1 *)(piVar8 + 3) = 1;
  }
  else {
    if (bVar7) {
      *piVar5 = (int)piVar8;
      if (piVar5 == (int *)*piVar4) {
        *piVar4 = (int)piVar8;
      }
    }
    else {
      piVar5[2] = (int)piVar8;
      if (piVar5 == (int *)piVar4[2]) {
        piVar4[2] = (int)piVar8;
      }
    }
    cVar2 = *(char *)(piVar8[1] + 0xc);
    piVar9 = piVar8;
    while (cVar2 == '\0') {
      piVar5 = (int *)piVar9[1];
      piVar10 = *(int **)piVar5[1];
      if (piVar5 == piVar10) {
        piVar10 = (int *)((undefined4 *)piVar5[1])[2];
        if ((char)piVar10[3] == '\0') {
LAB_008289f0:
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(*(int *)(piVar9[1] + 4) + 0xc) = 0;
          piVar9 = *(int **)(piVar9[1] + 4);
        }
        else {
          if (piVar9 == (int *)piVar5[2]) {
            FUN_00415fe0(piVar5);
            piVar9 = piVar5;
          }
          *(undefined1 *)(piVar9[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(piVar9[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(piVar9[1] + 4));
        }
      }
      else {
        if ((char)piVar10[3] == '\0') goto LAB_008289f0;
        if (piVar9 == (int *)*piVar5) {
          FUN_00415f80(piVar5);
          piVar9 = piVar5;
        }
        *(undefined1 *)(piVar9[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(piVar9[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(piVar9[1] + 4));
      }
      cVar2 = *(char *)(piVar9[1] + 0xc);
    }
    *(undefined1 *)(piVar4[1] + 0xc) = 1;
  }
  *param_1 = piVar8;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_10;
  return;
}

