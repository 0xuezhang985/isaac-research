/* Static decompiler output; not original source. Address 0x00732a20 */

void FUN_00732a20(int *param_1,int *param_2)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  code *pcVar9;
  uint uVar10;
  undefined8 *puVar11;
  int *piVar12;
  int *in_ECX;
  int *piVar13;
  int *piVar14;
  int *local_2c;
  int iStack_28;
  undefined1 local_20 [8];
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afd60d;
  local_10 = ExceptionList;
  uVar10 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  puVar11 = (undefined8 *)FUN_004288a0(local_20,param_2);
  iVar3 = *(int *)(puVar11 + 1);
  uVar1 = *puVar11;
  if ((*(char *)(iVar3 + 0xd) == '\0') && (*(int *)(iVar3 + 0x10) <= *param_2)) {
    *param_1 = iVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    ExceptionList = local_10;
    return;
  }
  if (in_ECX[1] == 0x7ffffff) {
    FUN_004170d0(uVar10);
    pcVar9 = (code *)swi(3);
    (*pcVar9)();
    return;
  }
  iVar3 = *in_ECX;
  local_8 = 0;
  local_18 = 0;
  piVar12 = (int *)FUN_00a0f4c0(0x20);
  piVar12[4] = *param_2;
  iVar4 = param_2[2];
  iVar5 = param_2[3];
  param_2[3] = 0;
  param_2[2] = 0;
  iVar6 = param_2[1];
  param_2[1] = 0;
  piVar12[6] = iVar4;
  local_2c = (int *)uVar1;
  piVar12[5] = iVar6;
  piVar12[7] = iVar5;
  *piVar12 = iVar3;
  piVar12[1] = iVar3;
  piVar12[2] = iVar3;
  *(undefined2 *)(piVar12 + 3) = 0;
  piVar7 = (int *)*local_14;
  local_14[1] = local_14[1] + 1;
  piVar12[1] = (int)local_2c;
  if (local_2c == piVar7) {
    *piVar7 = (int)piVar12;
    piVar7[1] = (int)piVar12;
    piVar7[2] = (int)piVar12;
    *(undefined1 *)(piVar12 + 3) = 1;
  }
  else {
    iStack_28 = (int)((ulonglong)uVar1 >> 0x20);
    if (iStack_28 == 0) {
      local_2c[2] = (int)piVar12;
      if (local_2c == (int *)piVar7[2]) {
        piVar7[2] = (int)piVar12;
      }
    }
    else {
      *local_2c = (int)piVar12;
      if (local_2c == (int *)*piVar7) {
        *piVar7 = (int)piVar12;
      }
    }
    cVar2 = *(char *)(piVar12[1] + 0xc);
    piVar14 = piVar12;
    while (cVar2 == '\0') {
      piVar8 = (int *)piVar14[1];
      piVar13 = *(int **)piVar8[1];
      if (piVar8 == piVar13) {
        piVar13 = (int *)((undefined4 *)piVar8[1])[2];
        if ((char)piVar13[3] == '\0') {
LAB_00732b9a:
          *(undefined1 *)(piVar8 + 3) = 1;
          *(undefined1 *)(piVar13 + 3) = 1;
          *(undefined1 *)(*(int *)(piVar14[1] + 4) + 0xc) = 0;
          piVar14 = *(int **)(piVar14[1] + 4);
        }
        else {
          if (piVar14 == (int *)piVar8[2]) {
            FUN_00415fe0(piVar8);
            piVar14 = piVar8;
          }
          *(undefined1 *)(piVar14[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(piVar14[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(piVar14[1] + 4));
        }
      }
      else {
        if ((char)piVar13[3] == '\0') goto LAB_00732b9a;
        if (piVar14 == (int *)*piVar8) {
          FUN_00415f80(piVar8);
          piVar14 = piVar8;
        }
        *(undefined1 *)(piVar14[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(piVar14[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(piVar14[1] + 4));
      }
      cVar2 = *(char *)(piVar14[1] + 0xc);
    }
    *(undefined1 *)(piVar7[1] + 0xc) = 1;
  }
  *param_1 = (int)piVar12;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_10;
  return;
}

