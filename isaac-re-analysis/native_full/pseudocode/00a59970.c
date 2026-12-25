/* Static decompiler output; not original source. Address 0x00a59970 */

void FUN_00a59970(undefined4 *param_1,uint *param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  int *in_ECX;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  ulonglong uVar13;
  undefined4 uVar14;
  int *local_40;
  int local_3c;
  int *local_38;
  undefined4 local_34;
  int *local_24;
  int *local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12ce5;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_20 = in_ECX;
  FUN_00a59c90(&local_40,param_2);
  if (*(char *)((int)local_38 + 0xd) == '\0') {
    local_18 = (uint)*(byte *)(local_38 + 5);
    local_14 = (uint)(byte)param_2[1];
    if (((uint)local_38[4] <= *param_2) && ((*param_2 != local_38[4] || (local_18 <= local_14)))) {
      *(undefined1 *)(param_1 + 1) = 0;
      piVar11 = local_38;
      goto LAB_00a59bbb;
    }
  }
  if (in_ECX[1] == 0x5555555) {
    FUN_004170d0(uVar7);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  local_14 = *in_ECX;
  local_8 = 0;
  uVar14 = 0x30;
  local_24 = (int *)0x0;
  local_24 = (int *)FUN_00a0f4c0(0x30);
  local_8 = 1;
  uVar7 = param_2[1];
  local_24[4] = *param_2;
  local_24[5] = uVar7;
  FUN_009145f0(uVar14);
  uVar13 = FUN_00a68490();
  piVar11 = local_24;
  uVar8 = (uint)(uVar13 >> 0x20);
  uVar5 = (uVar13 & 0xffffffff) * 0xd7b634db;
  local_1c = (undefined4)uVar5;
  lVar6 = (uVar13 & 0xffffffff) * 0x431bde82;
  local_18 = (uint)((ulonglong)lVar6 >> 0x20);
  uVar5 = (ulonglong)uVar8 * 0xd7b634db + (uVar5 >> 0x20);
  uVar10 = (uint)(uVar5 >> 0x20);
  lVar6 = lVar6 + (uVar5 & 0xffffffff);
  local_34 = (undefined4)lVar6;
  uVar7 = (uint)((ulonglong)lVar6 >> 0x20);
  lVar6 = (ulonglong)uVar8 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar10,uVar7),uVar10 + uVar7);
  uVar7 = (uint)((ulonglong)lVar6 >> 0x20);
  local_24[8] = (uint)lVar6 >> 0x12 | uVar7 * 0x4000;
  *(undefined1 *)(local_24 + 10) = 0;
  local_24[9] = uVar7 >> 0x12;
  *local_24 = local_14;
  local_24[1] = local_14;
  local_24[2] = local_14;
  *(undefined2 *)(local_24 + 3) = 0;
  piVar2 = (int *)*local_20;
  local_20[1] = local_20[1] + 1;
  local_24[1] = (int)local_40;
  if (local_40 == piVar2) {
    *piVar2 = (int)local_24;
    piVar2[1] = (int)local_24;
    piVar2[2] = (int)local_24;
    *(undefined1 *)(local_24 + 3) = 1;
  }
  else {
    if (local_3c == 0) {
      local_40[2] = (int)local_24;
      if (local_40 == (int *)piVar2[2]) {
        piVar2[2] = (int)local_24;
      }
    }
    else {
      *local_40 = (int)local_24;
      if (local_40 == (int *)*piVar2) {
        *piVar2 = (int)local_24;
      }
    }
    cVar1 = *(char *)(local_24[1] + 0xc);
    piVar12 = local_24;
    while (cVar1 == '\0') {
      piVar3 = (int *)piVar12[1];
      piVar9 = *(int **)piVar3[1];
      if (piVar3 == piVar9) {
        piVar9 = (int *)((undefined4 *)piVar3[1])[2];
        if ((char)piVar9[3] == '\0') {
LAB_00a59b5b:
          *(undefined1 *)(piVar3 + 3) = 1;
          *(undefined1 *)(piVar9 + 3) = 1;
          *(undefined1 *)(*(int *)(piVar12[1] + 4) + 0xc) = 0;
          piVar12 = *(int **)(piVar12[1] + 4);
        }
        else {
          if (piVar12 == (int *)piVar3[2]) {
            FUN_00415fe0(piVar3);
            piVar12 = piVar3;
          }
          *(undefined1 *)(piVar12[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(piVar12[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(piVar12[1] + 4));
        }
      }
      else {
        if ((char)piVar9[3] == '\0') goto LAB_00a59b5b;
        if (piVar12 == (int *)*piVar3) {
          FUN_00415f80(piVar3);
          piVar12 = piVar3;
        }
        *(undefined1 *)(piVar12[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(piVar12[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(piVar12[1] + 4));
      }
      cVar1 = *(char *)(piVar12[1] + 0xc);
    }
    *(undefined1 *)(piVar2[1] + 0xc) = 1;
  }
  *(undefined1 *)(param_1 + 1) = 1;
LAB_00a59bbb:
  *param_1 = piVar11;
  ExceptionList = local_10;
  return;
}

