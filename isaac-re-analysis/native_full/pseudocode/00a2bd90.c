/* Static decompiler output; not original source. Address 0x00a2bd90 */

void FUN_00a2bd90(undefined4 *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  int *in_ECX;
  int *piVar8;
  bool bVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b1227d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *in_ECX;
  local_8 = 0;
  piVar6 = (int *)FUN_00a0f4c0(0x1c,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 1;
  piVar6[4] = *param_2;
  FUN_008f2d20(param_2 + 1);
  *piVar6 = iVar2;
  piVar6[1] = iVar2;
  piVar6[2] = iVar2;
  *(undefined2 *)(piVar6 + 3) = 0;
  local_8 = 2;
  bVar9 = false;
  piVar3 = (int *)*in_ECX;
  piVar7 = (int *)piVar3[1];
  cVar1 = *(char *)((int)piVar7 + 0xd);
  piVar4 = piVar7;
  while (piVar8 = piVar7, cVar1 == '\0') {
    bVar9 = (uint)piVar6[4] < (uint)piVar8[4];
    if (bVar9) {
      piVar7 = (int *)*piVar8;
    }
    else {
      piVar7 = (int *)piVar8[2];
    }
    cVar1 = *(char *)((int)piVar7 + 0xd);
    piVar4 = piVar8;
  }
  if (in_ECX[1] == 0x9249249) {
    FUN_004170d0();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  in_ECX[1] = in_ECX[1] + 1;
  piVar6[1] = (int)piVar4;
  if (piVar4 == piVar3) {
    *piVar3 = (int)piVar6;
    piVar3[1] = (int)piVar6;
    piVar3[2] = (int)piVar6;
    *(undefined1 *)(piVar6 + 3) = 1;
  }
  else {
    if (bVar9) {
      *piVar4 = (int)piVar6;
      if (piVar4 == (int *)*piVar3) {
        *piVar3 = (int)piVar6;
      }
    }
    else {
      piVar4[2] = (int)piVar6;
      if (piVar4 == (int *)piVar3[2]) {
        piVar3[2] = (int)piVar6;
      }
    }
    cVar1 = *(char *)(piVar6[1] + 0xc);
    piVar7 = piVar6;
    while (cVar1 == '\0') {
      piVar4 = (int *)piVar7[1];
      piVar8 = *(int **)piVar4[1];
      if (piVar4 == piVar8) {
        piVar8 = (int *)((undefined4 *)piVar4[1])[2];
        if ((char)piVar8[3] == '\0') {
LAB_00a2beda:
          *(undefined1 *)(piVar4 + 3) = 1;
          *(undefined1 *)(piVar8 + 3) = 1;
          *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0xc) = 0;
          piVar7 = *(int **)(piVar7[1] + 4);
        }
        else {
          if (piVar7 == (int *)piVar4[2]) {
            FUN_00415fe0(piVar4);
            piVar7 = piVar4;
          }
          *(undefined1 *)(piVar7[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(piVar7[1] + 4));
        }
      }
      else {
        if ((char)piVar8[3] == '\0') goto LAB_00a2beda;
        if (piVar7 == (int *)*piVar4) {
          FUN_00415f80(piVar4);
          piVar7 = piVar4;
        }
        *(undefined1 *)(piVar7[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(piVar7[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(piVar7[1] + 4));
      }
      cVar1 = *(char *)(piVar7[1] + 0xc);
    }
    *(undefined1 *)(piVar3[1] + 0xc) = 1;
  }
  *param_1 = piVar6;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_10;
  return;
}

