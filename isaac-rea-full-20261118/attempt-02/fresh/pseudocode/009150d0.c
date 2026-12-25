/* Static decompiler output; not original source. Address 0x009150d0 */

void FUN_009150d0(undefined4 *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  uint uVar5;
  int *piVar6;
  int *in_ECX;
  int *piVar7;
  int *piVar8;
  int *local_28;
  int local_24;
  int *local_20;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b09b83;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00731ee0(&local_28,param_2);
  if (((*(char *)((int)local_20 + 0xd) == '\0') && ((uint)local_20[5] <= param_2[1])) &&
     ((param_2[1] != local_20[5] || ((uint)local_20[4] <= *param_2)))) {
    *(undefined1 *)(param_1 + 1) = 0;
  }
  else {
    if (in_ECX[1] == 0x11a7b96) {
      FUN_004170d0(uVar5);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    iVar2 = *in_ECX;
    local_8 = 0;
    local_18 = (int *)0x0;
    piVar6 = (int *)FUN_00a0f4c0(0xe8);
    local_8 = 1;
    uVar5 = param_2[1];
    piVar6[4] = *param_2;
    piVar6[5] = uVar5;
    local_18 = piVar6;
    memset(piVar6 + 6,0,0xd0);
    piVar6[6] = 0x29;
    piVar6[7] = 0;
    FUN_00a58040(0);
    local_14 = piVar6 + 0x13;
    local_8._0_1_ = 2;
    *local_14 = 0x29;
    piVar6[0x14] = 0;
    FUN_00a58040(0);
    local_14 = piVar6 + 0x20;
    local_8._0_1_ = 3;
    *local_14 = 0x29;
    piVar6[0x21] = 0;
    FUN_00a58040(0);
    local_14 = piVar6 + 0x2d;
    local_8 = CONCAT31(local_8._1_3_,4);
    *local_14 = 0x29;
    piVar6[0x2e] = 0;
    FUN_00a58040(0);
    *local_18 = iVar2;
    local_18[1] = iVar2;
    local_18[2] = iVar2;
    *(undefined2 *)(local_18 + 3) = 0;
    in_ECX[1] = in_ECX[1] + 1;
    piVar6 = (int *)*in_ECX;
    local_18[1] = (int)local_28;
    if (local_28 == piVar6) {
      *piVar6 = (int)local_18;
      piVar6[1] = (int)local_18;
      piVar6[2] = (int)local_18;
      *(undefined1 *)(local_18 + 3) = 1;
    }
    else {
      if (local_24 == 0) {
        local_28[2] = (int)local_18;
        if (local_28 == (int *)piVar6[2]) {
          piVar6[2] = (int)local_18;
        }
      }
      else {
        *local_28 = (int)local_18;
        if (local_28 == (int *)*piVar6) {
          *piVar6 = (int)local_18;
        }
      }
      cVar1 = *(char *)(local_18[1] + 0xc);
      piVar8 = local_18;
      while (cVar1 == '\0') {
        piVar3 = (int *)piVar8[1];
        piVar7 = *(int **)piVar3[1];
        if (piVar3 == piVar7) {
          piVar7 = (int *)((undefined4 *)piVar3[1])[2];
          if ((char)piVar7[3] == '\0') {
LAB_009152aa:
            *(undefined1 *)(piVar3 + 3) = 1;
            *(undefined1 *)(piVar7 + 3) = 1;
            *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0xc) = 0;
            piVar8 = *(int **)(piVar8[1] + 4);
          }
          else {
            if (piVar8 == (int *)piVar3[2]) {
              FUN_00415fe0(piVar3);
              piVar8 = piVar3;
            }
            *(undefined1 *)(piVar8[1] + 0xc) = 1;
            *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0xc) = 0;
            FUN_00415f80(*(undefined4 *)(piVar8[1] + 4));
          }
        }
        else {
          if ((char)piVar7[3] == '\0') goto LAB_009152aa;
          if (piVar8 == (int *)*piVar3) {
            FUN_00415f80(piVar3);
            piVar8 = piVar3;
          }
          *(undefined1 *)(piVar8[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(piVar8[1] + 4) + 0xc) = 0;
          FUN_00415fe0(*(undefined4 *)(piVar8[1] + 4));
        }
        cVar1 = *(char *)(piVar8[1] + 0xc);
      }
      *(undefined1 *)(piVar6[1] + 0xc) = 1;
    }
    *(undefined1 *)(param_1 + 1) = 1;
    local_20 = local_18;
  }
  *param_1 = local_20;
  ExceptionList = local_10;
  return;
}

