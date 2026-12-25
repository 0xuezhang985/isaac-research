/* Static decompiler output; not original source. Address 0x009154f0 */

void FUN_009154f0(int *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  code *pcVar5;
  uint uVar6;
  int *piVar7;
  int *in_ECX;
  int *piVar8;
  int *piVar9;
  int *local_24;
  int local_20;
  int local_1c;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b09bb5;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00731ee0(&local_24,param_2);
  if (((*(char *)(local_1c + 0xd) == '\0') && (*(uint *)(local_1c + 0x14) <= param_2[1])) &&
     ((param_2[1] != *(uint *)(local_1c + 0x14) || (*(uint *)(local_1c + 0x10) <= *param_2)))) {
    *param_1 = local_1c;
    *(undefined1 *)(param_1 + 1) = 0;
    ExceptionList = local_10;
    return;
  }
  if (in_ECX[1] == 0x1059ee) {
    FUN_004170d0(uVar6);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  iVar2 = *in_ECX;
  local_8 = 0;
  local_14 = (int *)0x0;
  piVar7 = (int *)FUN_00a0f4c0(0xfa8);
  local_8 = 1;
  uVar6 = param_2[1];
  piVar7[4] = *param_2;
  piVar7[5] = uVar6;
  local_14 = piVar7;
  FUN_00925f80();
  *piVar7 = iVar2;
  piVar7[1] = iVar2;
  piVar7[2] = iVar2;
  *(undefined2 *)(piVar7 + 3) = 0;
  piVar3 = (int *)*in_ECX;
  in_ECX[1] = in_ECX[1] + 1;
  piVar7[1] = (int)local_24;
  if (local_24 == piVar3) {
    *piVar3 = (int)piVar7;
    piVar3[1] = (int)piVar7;
    piVar3[2] = (int)piVar7;
    *(undefined1 *)(piVar7 + 3) = 1;
  }
  else {
    if (local_20 == 0) {
      local_24[2] = (int)piVar7;
      if (local_24 == (int *)piVar3[2]) {
        piVar3[2] = (int)piVar7;
      }
    }
    else {
      *local_24 = (int)piVar7;
      if (local_24 == (int *)*piVar3) {
        *piVar3 = (int)piVar7;
      }
    }
    cVar1 = *(char *)(piVar7[1] + 0xc);
    piVar9 = piVar7;
    while (cVar1 == '\0') {
      piVar4 = (int *)piVar9[1];
      piVar8 = *(int **)piVar4[1];
      if (piVar4 == piVar8) {
        piVar8 = (int *)((undefined4 *)piVar4[1])[2];
        if ((char)piVar8[3] == '\0') {
LAB_00915652:
          *(undefined1 *)(piVar4 + 3) = 1;
          *(undefined1 *)(piVar8 + 3) = 1;
          *(undefined1 *)(*(int *)(piVar9[1] + 4) + 0xc) = 0;
          piVar9 = *(int **)(piVar9[1] + 4);
        }
        else {
          if (piVar9 == (int *)piVar4[2]) {
            FUN_00415fe0(piVar4);
            piVar9 = piVar4;
          }
          *(undefined1 *)(piVar9[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(piVar9[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(piVar9[1] + 4));
        }
      }
      else {
        if ((char)piVar8[3] == '\0') goto LAB_00915652;
        if (piVar9 == (int *)*piVar4) {
          FUN_00415f80(piVar4);
          piVar9 = piVar4;
        }
        *(undefined1 *)(piVar9[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(piVar9[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(piVar9[1] + 4));
      }
      cVar1 = *(char *)(piVar9[1] + 0xc);
    }
    *(undefined1 *)(piVar3[1] + 0xc) = 1;
  }
  *param_1 = (int)piVar7;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_10;
  return;
}

