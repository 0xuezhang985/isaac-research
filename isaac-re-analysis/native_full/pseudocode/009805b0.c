/* Static decompiler output; not original source. Address 0x009805b0 */

void FUN_009805b0(undefined4 *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  code *pcVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *in_ECX;
  int *piVar9;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0cc7d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar2 = (int *)*in_ECX;
  bVar5 = false;
  local_14 = (int *)piVar2[1];
  piVar8 = piVar2;
  if (*(char *)((int)local_14 + 0xd) == '\0') {
    piVar7 = local_14;
    do {
      local_14 = piVar7;
      if (local_14[4] < *param_2) {
        piVar7 = (int *)local_14[2];
      }
      else {
        piVar7 = (int *)*local_14;
        piVar8 = local_14;
      }
      bVar5 = *param_2 <= local_14[4];
    } while (*(char *)((int)piVar7 + 0xd) == '\0');
  }
  if ((*(char *)((int)piVar8 + 0xd) == '\0') && (piVar8[4] <= *param_2)) {
    *(undefined1 *)(param_1 + 1) = 0;
  }
  else {
    if (in_ECX[1] == 0x9249249) {
      FUN_004170d0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    local_8 = 0;
    piVar8 = (int *)FUN_00a0f4c0(0x1c);
    piVar8[4] = *param_2;
    iVar3 = param_2[2];
    piVar8[5] = param_2[1];
    piVar8[6] = iVar3;
    *piVar8 = (int)piVar2;
    piVar8[1] = (int)piVar2;
    piVar8[2] = (int)piVar2;
    *(undefined2 *)(piVar8 + 3) = 0;
    piVar2 = (int *)*in_ECX;
    in_ECX[1] = in_ECX[1] + 1;
    piVar8[1] = (int)local_14;
    if (local_14 == piVar2) {
      *piVar2 = (int)piVar8;
      piVar2[1] = (int)piVar8;
      piVar2[2] = (int)piVar8;
      *(undefined1 *)(piVar8 + 3) = 1;
    }
    else {
      if (bVar5) {
        *local_14 = (int)piVar8;
        if (local_14 == (int *)*piVar2) {
          *piVar2 = (int)piVar8;
        }
      }
      else {
        local_14[2] = (int)piVar8;
        if (local_14 == (int *)piVar2[2]) {
          piVar2[2] = (int)piVar8;
        }
      }
      cVar1 = *(char *)(piVar8[1] + 0xc);
      piVar7 = piVar8;
      while (cVar1 == '\0') {
        piVar4 = (int *)piVar7[1];
        piVar9 = *(int **)piVar4[1];
        if (piVar4 == piVar9) {
          piVar9 = (int *)((undefined4 *)piVar4[1])[2];
          if ((char)piVar9[3] == '\0') {
LAB_0098071a:
            *(undefined1 *)(piVar4 + 3) = 1;
            *(undefined1 *)(piVar9 + 3) = 1;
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
          if ((char)piVar9[3] == '\0') goto LAB_0098071a;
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
      *(undefined1 *)(piVar2[1] + 0xc) = 1;
    }
    *(undefined1 *)(param_1 + 1) = 1;
  }
  *param_1 = piVar8;
  ExceptionList = local_10;
  return;
}

