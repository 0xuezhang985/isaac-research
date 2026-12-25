/* Static decompiler output; not original source. Address 0x00685360 */

void FUN_00685360(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *in_ECX;
  int *piVar7;
  int *piVar8;
  int *local_24;
  int local_20;
  int local_1c;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af8385;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00685bc0(&local_24,param_2);
  if (*(char *)(local_1c + 0xd) == '\0') {
    piVar6 = (int *)(local_1c + 0x10);
    if (0xf < *(uint *)(local_1c + 0x24)) {
      piVar6 = (int *)*piVar6;
    }
    iVar5 = FUN_00423480(piVar6,*(undefined4 *)(local_1c + 0x20),uVar4);
    if (-1 < iVar5) {
      *param_1 = local_1c;
      *(undefined1 *)(param_1 + 1) = 0;
      ExceptionList = local_10;
      return;
    }
  }
  if (in_ECX[1] == 0x3ffffff) {
    FUN_004170d0();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar5 = *in_ECX;
  local_8 = 0;
  local_14 = (int *)0x0;
  piVar6 = (int *)FUN_00a0f4c0(0x40);
  local_8 = 1;
  local_14 = piVar6;
  FUN_0040cf50(param_2);
  piVar6[10] = 0;
  piVar6[0xe] = 0;
  piVar6[0xf] = 0xf;
  *local_14 = iVar5;
  local_14[1] = iVar5;
  local_14[2] = iVar5;
  *(undefined2 *)(local_14 + 3) = 0;
  in_ECX[1] = in_ECX[1] + 1;
  piVar6 = (int *)*in_ECX;
  local_14[1] = (int)local_24;
  if (local_24 == piVar6) {
    *piVar6 = (int)local_14;
    piVar6[1] = (int)local_14;
    piVar6[2] = (int)local_14;
    *(undefined1 *)(local_14 + 3) = 1;
  }
  else {
    if (local_20 == 0) {
      local_24[2] = (int)local_14;
      if (local_24 == (int *)piVar6[2]) {
        piVar6[2] = (int)local_14;
      }
    }
    else {
      *local_24 = (int)local_14;
      if (local_24 == (int *)*piVar6) {
        *piVar6 = (int)local_14;
      }
    }
    cVar1 = *(char *)(local_14[1] + 0xc);
    piVar8 = local_14;
    while (cVar1 == '\0') {
      piVar2 = (int *)piVar8[1];
      piVar7 = *(int **)piVar2[1];
      if (piVar2 == piVar7) {
        piVar7 = (int *)((undefined4 *)piVar2[1])[2];
        if ((char)piVar7[3] == '\0') {
LAB_006854ea:
          *(undefined1 *)(piVar2 + 3) = 1;
          *(undefined1 *)(piVar7 + 3) = 1;
          *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0xc) = 0;
          piVar8 = *(int **)(piVar8[1] + 4);
        }
        else {
          if (piVar8 == (int *)piVar2[2]) {
            FUN_00415fe0(piVar2);
            piVar8 = piVar2;
          }
          *(undefined1 *)(piVar8[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(piVar8[1] + 4));
        }
      }
      else {
        if ((char)piVar7[3] == '\0') goto LAB_006854ea;
        if (piVar8 == (int *)*piVar2) {
          FUN_00415f80(piVar2);
          piVar8 = piVar2;
        }
        *(undefined1 *)(piVar8[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(piVar8[1] + 4));
      }
      cVar1 = *(char *)(piVar8[1] + 0xc);
    }
    *(undefined1 *)(piVar6[1] + 0xc) = 1;
  }
  *param_1 = (int)local_14;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_10;
  return;
}

