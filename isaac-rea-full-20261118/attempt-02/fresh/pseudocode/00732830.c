/* Static decompiler output; not original source. Address 0x00732830 */

void FUN_00732830(int *param_1,uint *param_2)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  undefined8 *puVar8;
  int *piVar9;
  int *in_ECX;
  int *piVar10;
  int *piVar11;
  int *local_28;
  int iStack_24;
  undefined1 local_1c [8];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afd5dd;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar8 = (undefined8 *)FUN_00731ee0(local_1c,param_2);
  iVar3 = *(int *)(puVar8 + 1);
  uVar1 = *puVar8;
  if (((*(char *)(iVar3 + 0xd) == '\0') && (*(uint *)(iVar3 + 0x14) <= param_2[1])) &&
     ((param_2[1] != *(uint *)(iVar3 + 0x14) || (*(uint *)(iVar3 + 0x10) <= *param_2)))) {
    *param_1 = iVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    ExceptionList = local_10;
    return;
  }
  if (in_ECX[1] == 0x7ffffff) {
    FUN_004170d0(uVar7);
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  iVar3 = *in_ECX;
  local_8 = 0;
  local_14 = 0;
  piVar9 = (int *)FUN_00a0f4c0(0x20);
  uVar7 = param_2[1];
  piVar9[4] = *param_2;
  piVar9[5] = uVar7;
  uVar7 = param_2[3];
  piVar9[6] = param_2[2];
  local_28 = (int *)uVar1;
  piVar9[7] = uVar7;
  *piVar9 = iVar3;
  piVar9[1] = iVar3;
  piVar9[2] = iVar3;
  *(undefined2 *)(piVar9 + 3) = 0;
  piVar4 = (int *)*in_ECX;
  in_ECX[1] = in_ECX[1] + 1;
  piVar9[1] = (int)local_28;
  if (local_28 == piVar4) {
    *piVar4 = (int)piVar9;
    piVar4[1] = (int)piVar9;
    piVar4[2] = (int)piVar9;
    *(undefined1 *)(piVar9 + 3) = 1;
  }
  else {
    iStack_24 = (int)((ulonglong)uVar1 >> 0x20);
    if (iStack_24 == 0) {
      local_28[2] = (int)piVar9;
      if (local_28 == (int *)piVar4[2]) {
        piVar4[2] = (int)piVar9;
      }
    }
    else {
      *local_28 = (int)piVar9;
      if (local_28 == (int *)*piVar4) {
        *piVar4 = (int)piVar9;
      }
    }
    cVar2 = *(char *)(piVar9[1] + 0xc);
    piVar11 = piVar9;
    while (cVar2 == '\0') {
      piVar5 = (int *)piVar11[1];
      piVar10 = *(int **)piVar5[1];
      if (piVar5 == piVar10) {
        piVar10 = (int *)((undefined4 *)piVar5[1])[2];
        if ((char)piVar10[3] == '\0') {
LAB_00732992:
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(piVar10 + 3) = 1;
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
        if ((char)piVar10[3] == '\0') goto LAB_00732992;
        if (piVar11 == (int *)*piVar5) {
          FUN_00415f80(piVar5);
          piVar11 = piVar5;
        }
        *(undefined1 *)(piVar11[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(piVar11[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(piVar11[1] + 4));
      }
      cVar2 = *(char *)(piVar11[1] + 0xc);
    }
    *(undefined1 *)(piVar4[1] + 0xc) = 1;
  }
  *param_1 = (int)piVar9;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_10;
  return;
}

