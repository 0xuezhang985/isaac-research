/* Static decompiler output; not original source. Address 0x0091bb20 */

void FUN_0091bb20(undefined4 *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *in_ECX;
  int *piVar8;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0a12d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar2 = (int *)*in_ECX;
  bVar4 = false;
  local_14 = (int *)piVar2[1];
  piVar7 = piVar2;
  if (*(char *)((int)local_14 + 0xd) == '\0') {
    piVar6 = local_14;
    do {
      local_14 = piVar6;
      if (local_14[4] < *param_2) {
        piVar6 = (int *)local_14[2];
      }
      else {
        piVar6 = (int *)*local_14;
        piVar7 = local_14;
      }
      bVar4 = *param_2 <= local_14[4];
    } while (*(char *)((int)piVar6 + 0xd) == '\0');
  }
  if ((*(char *)((int)piVar7 + 0xd) == '\0') && (piVar7[4] <= *param_2)) {
    *(undefined1 *)(param_1 + 1) = 0;
  }
  else {
    if (in_ECX[1] == 0xaaaaaaa) {
      FUN_004170d0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    local_8 = 0;
    piVar7 = (int *)FUN_00a0f4c0(0x18);
    piVar7[4] = *param_2;
    *(undefined1 *)(piVar7 + 5) = 0;
    *piVar7 = (int)piVar2;
    piVar7[1] = (int)piVar2;
    piVar7[2] = (int)piVar2;
    *(undefined2 *)(piVar7 + 3) = 0;
    piVar2 = (int *)*in_ECX;
    in_ECX[1] = in_ECX[1] + 1;
    piVar7[1] = (int)local_14;
    if (local_14 == piVar2) {
      *piVar2 = (int)piVar7;
      piVar2[1] = (int)piVar7;
      piVar2[2] = (int)piVar7;
      *(undefined1 *)(piVar7 + 3) = 1;
    }
    else {
      if (bVar4) {
        *local_14 = (int)piVar7;
        if (local_14 == (int *)*piVar2) {
          *piVar2 = (int)piVar7;
        }
      }
      else {
        local_14[2] = (int)piVar7;
        if (local_14 == (int *)piVar2[2]) {
          piVar2[2] = (int)piVar7;
        }
      }
      cVar1 = *(char *)(piVar7[1] + 0xc);
      piVar6 = piVar7;
      while (cVar1 == '\0') {
        piVar3 = (int *)piVar6[1];
        piVar8 = *(int **)piVar3[1];
        if (piVar3 == piVar8) {
          piVar8 = (int *)((undefined4 *)piVar3[1])[2];
          if ((char)piVar8[3] == '\0') {
LAB_0091bc81:
            *(undefined1 *)(piVar3 + 3) = 1;
            *(undefined1 *)(piVar8 + 3) = 1;
            *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0xc) = 0;
            piVar6 = *(int **)(piVar6[1] + 4);
          }
          else {
            if (piVar6 == (int *)piVar3[2]) {
              FUN_00415fe0(piVar3);
              piVar6 = piVar3;
            }
            *(undefined1 *)(piVar6[1] + 0xc) = 1;
            *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0xc) = 0;
            FUN_00415f80(*(undefined4 *)(piVar6[1] + 4));
          }
        }
        else {
          if ((char)piVar8[3] == '\0') goto LAB_0091bc81;
          if (piVar6 == (int *)*piVar3) {
            FUN_00415f80(piVar3);
            piVar6 = piVar3;
          }
          *(undefined1 *)(piVar6[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(piVar6[1] + 4) + 0xc) = 0;
          FUN_00415fe0(*(undefined4 *)(piVar6[1] + 4));
        }
        cVar1 = *(char *)(piVar6[1] + 0xc);
      }
      *(undefined1 *)(piVar2[1] + 0xc) = 1;
    }
    *(undefined1 *)(param_1 + 1) = 1;
  }
  *param_1 = piVar7;
  ExceptionList = local_10;
  return;
}

