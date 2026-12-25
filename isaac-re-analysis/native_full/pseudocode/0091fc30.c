/* Static decompiler output; not original source. Address 0x0091fc30 */

void FUN_0091fc30(undefined4 *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  bool bVar6;
  int *piVar7;
  int *piVar8;
  int *in_ECX;
  int *piVar9;
  int *piVar10;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0a62d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *in_ECX;
  local_8 = 0;
  piVar7 = (int *)FUN_00a0f4c0(0x48,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 1;
  iVar3 = param_2[1];
  piVar7[4] = *param_2;
  piVar7[5] = iVar3;
  FUN_0091fb80(param_2 + 2);
  *piVar7 = iVar2;
  piVar7[1] = iVar2;
  piVar7[2] = iVar2;
  *(undefined2 *)(piVar7 + 3) = 0;
  local_8 = 2;
  bVar6 = false;
  piVar4 = (int *)*in_ECX;
  piVar9 = (int *)piVar4[1];
  if (*(char *)((int)piVar9 + 0xd) == '\0') {
    piVar8 = piVar9;
    do {
      piVar9 = piVar8;
      if (((uint)piVar9[5] < (uint)piVar7[5]) ||
         (((uint)piVar9[5] <= (uint)piVar7[5] && ((uint)piVar9[4] <= (uint)piVar7[4])))) {
        piVar8 = (int *)piVar9[2];
        bVar6 = false;
      }
      else {
        piVar8 = (int *)*piVar9;
        bVar6 = true;
      }
    } while (*(char *)((int)piVar8 + 0xd) == '\0');
  }
  if (in_ECX[1] == 0x38e38e3) {
    FUN_004170d0();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  in_ECX[1] = in_ECX[1] + 1;
  piVar7[1] = (int)piVar9;
  if (piVar9 == piVar4) {
    *piVar4 = (int)piVar7;
    piVar4[1] = (int)piVar7;
    piVar4[2] = (int)piVar7;
    *(undefined1 *)(piVar7 + 3) = 1;
  }
  else {
    if (bVar6) {
      *piVar9 = (int)piVar7;
      if (piVar9 == (int *)*piVar4) {
        *piVar4 = (int)piVar7;
      }
    }
    else {
      piVar9[2] = (int)piVar7;
      if (piVar9 == (int *)piVar4[2]) {
        piVar4[2] = (int)piVar7;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0xc);
    piVar9 = piVar7;
    while (cVar1 == '\0') {
      piVar8 = (int *)piVar9[1];
      piVar10 = *(int **)piVar8[1];
      if (piVar8 == piVar10) {
        piVar10 = (int *)((undefined4 *)piVar8[1])[2];
        if ((char)piVar10[3] == '\0') {
LAB_0091fd9a:
          *(undefined1 *)(piVar8 + 3) = 1;
          *(undefined1 *)(piVar10 + 3) = 1;
          *(undefined1 *)(*(int *)(piVar9[1] + 4) + 0xc) = 0;
          piVar9 = *(int **)(piVar9[1] + 4);
        }
        else {
          if (piVar9 == (int *)piVar8[2]) {
            FUN_00415fe0(piVar8);
            piVar9 = piVar8;
          }
          *(undefined1 *)(piVar9[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(piVar9[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(piVar9[1] + 4));
        }
      }
      else {
        if ((char)piVar10[3] == '\0') goto LAB_0091fd9a;
        if (piVar9 == (int *)*piVar8) {
          FUN_00415f80(piVar8);
          piVar9 = piVar8;
        }
        *(undefined1 *)(piVar9[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(piVar9[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(piVar9[1] + 4));
      }
      cVar1 = *(char *)(piVar9[1] + 0xc);
    }
    *(undefined1 *)(piVar4[1] + 0xc) = 1;
  }
  *param_1 = piVar7;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_10;
  return;
}

