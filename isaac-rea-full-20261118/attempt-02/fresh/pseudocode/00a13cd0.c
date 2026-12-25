/* Static decompiler output; not original source. Address 0x00a13cd0 */

void FUN_00a13cd0(undefined4 *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  int *piVar7;
  int *piVar8;
  int *in_ECX;
  int *piVar9;
  bool bVar10;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b10cd5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *in_ECX;
  local_8 = 0;
  piVar7 = (int *)FUN_00a0f4c0(0x18,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  uVar3 = *param_2;
  piVar7[4] = uVar3;
  piVar7[5] = param_2[1];
  *piVar7 = iVar2;
  piVar7[1] = iVar2;
  piVar7[2] = iVar2;
  *(undefined2 *)(piVar7 + 3) = 0;
  local_8 = 1;
  bVar10 = false;
  piVar4 = (int *)*in_ECX;
  piVar8 = (int *)piVar4[1];
  cVar1 = *(char *)((int)piVar8 + 0xd);
  piVar5 = piVar8;
  while (piVar9 = piVar8, cVar1 == '\0') {
    bVar10 = uVar3 < (uint)piVar9[4];
    if (bVar10) {
      piVar8 = (int *)*piVar9;
    }
    else {
      piVar8 = (int *)piVar9[2];
    }
    cVar1 = *(char *)((int)piVar8 + 0xd);
    piVar5 = piVar9;
  }
  if (in_ECX[1] == 0xaaaaaaa) {
    FUN_004170d0();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  in_ECX[1] = in_ECX[1] + 1;
  piVar7[1] = (int)piVar5;
  if (piVar5 == piVar4) {
    *piVar4 = (int)piVar7;
    piVar4[1] = (int)piVar7;
    piVar4[2] = (int)piVar7;
    *(undefined1 *)(piVar7 + 3) = 1;
  }
  else {
    if (bVar10) {
      *piVar5 = (int)piVar7;
      if (piVar5 == (int *)*piVar4) {
        *piVar4 = (int)piVar7;
      }
    }
    else {
      piVar5[2] = (int)piVar7;
      if (piVar5 == (int *)piVar4[2]) {
        piVar4[2] = (int)piVar7;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0xc);
    piVar8 = piVar7;
    while (cVar1 == '\0') {
      piVar5 = (int *)piVar8[1];
      piVar9 = *(int **)piVar5[1];
      if (piVar5 == piVar9) {
        piVar9 = (int *)((undefined4 *)piVar5[1])[2];
        if ((char)piVar9[3] == '\0') {
LAB_00a13e0d:
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(piVar9 + 3) = 1;
          *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0xc) = 0;
          piVar8 = *(int **)(piVar8[1] + 4);
        }
        else {
          if (piVar8 == (int *)piVar5[2]) {
            FUN_00415fe0(piVar5);
            piVar8 = piVar5;
          }
          *(undefined1 *)(piVar8[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(piVar8[1] + 4));
        }
      }
      else {
        if ((char)piVar9[3] == '\0') goto LAB_00a13e0d;
        if (piVar8 == (int *)*piVar5) {
          FUN_00415f80(piVar5);
          piVar8 = piVar5;
        }
        *(undefined1 *)(piVar8[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(piVar8[1] + 4));
      }
      cVar1 = *(char *)(piVar8[1] + 0xc);
    }
    *(undefined1 *)(piVar4[1] + 0xc) = 1;
  }
  *param_1 = piVar7;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_10;
  return;
}

