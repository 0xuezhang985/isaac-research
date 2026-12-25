/* Static decompiler output; not original source. Address 0x00a27ec0 */

void FUN_00a27ec0(int *param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int *piVar10;
  int *in_ECX;
  byte *pbVar11;
  int *piVar12;
  int *piVar13;
  bool bVar14;
  int *local_24;
  int local_20;
  int local_1c;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1cad;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a280b0(&local_24,param_2);
  if (*(char *)(local_1c + 0xd) == '\0') {
    pbVar8 = *(byte **)(local_1c + 0x10);
    pbVar11 = (byte *)*param_2;
    do {
      bVar1 = *pbVar11;
      bVar14 = bVar1 < *pbVar8;
      if (bVar1 != *pbVar8) {
LAB_00a27f25:
        uVar9 = -(uint)bVar14 | 1;
        goto LAB_00a27f2a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar11[1];
      bVar14 = bVar1 < pbVar8[1];
      if (bVar1 != pbVar8[1]) goto LAB_00a27f25;
      pbVar11 = pbVar11 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar1 != 0);
    uVar9 = 0;
LAB_00a27f2a:
    if (-1 < (int)uVar9) {
      *param_1 = local_1c;
      *(undefined1 *)(param_1 + 1) = 0;
      ExceptionList = local_10;
      return;
    }
  }
  if (in_ECX[1] == 0xaaaaaaa) {
    FUN_004170d0(uVar7);
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  iVar3 = *in_ECX;
  local_8 = 0;
  local_14 = 0;
  piVar10 = (int *)FUN_00a0f4c0(0x18);
  piVar10[4] = *param_2;
  piVar10[5] = 0;
  *piVar10 = iVar3;
  piVar10[1] = iVar3;
  piVar10[2] = iVar3;
  *(undefined2 *)(piVar10 + 3) = 0;
  piVar4 = (int *)*in_ECX;
  in_ECX[1] = in_ECX[1] + 1;
  piVar10[1] = (int)local_24;
  if (local_24 == piVar4) {
    *piVar4 = (int)piVar10;
    piVar4[1] = (int)piVar10;
    piVar4[2] = (int)piVar10;
    *(undefined1 *)(piVar10 + 3) = 1;
  }
  else {
    if (local_20 == 0) {
      local_24[2] = (int)piVar10;
      if (local_24 == (int *)piVar4[2]) {
        piVar4[2] = (int)piVar10;
      }
    }
    else {
      *local_24 = (int)piVar10;
      if (local_24 == (int *)*piVar4) {
        *piVar4 = (int)piVar10;
      }
    }
    cVar2 = *(char *)(piVar10[1] + 0xc);
    piVar13 = piVar10;
    while (cVar2 == '\0') {
      piVar5 = (int *)piVar13[1];
      piVar12 = *(int **)piVar5[1];
      if (piVar5 == piVar12) {
        piVar12 = (int *)((undefined4 *)piVar5[1])[2];
        if ((char)piVar12[3] == '\0') {
LAB_00a2802b:
          *(undefined1 *)(piVar5 + 3) = 1;
          *(undefined1 *)(piVar12 + 3) = 1;
          *(undefined1 *)(*(int *)(piVar13[1] + 4) + 0xc) = 0;
          piVar13 = *(int **)(piVar13[1] + 4);
        }
        else {
          if (piVar13 == (int *)piVar5[2]) {
            FUN_00415fe0(piVar5);
            piVar13 = piVar5;
          }
          *(undefined1 *)(piVar13[1] + 0xc) = 1;
          *(undefined1 *)(*(int *)(piVar13[1] + 4) + 0xc) = 0;
          FUN_00415f80(*(undefined4 *)(piVar13[1] + 4));
        }
      }
      else {
        if ((char)piVar12[3] == '\0') goto LAB_00a2802b;
        if (piVar13 == (int *)*piVar5) {
          FUN_00415f80(piVar5);
          piVar13 = piVar5;
        }
        *(undefined1 *)(piVar13[1] + 0xc) = 1;
        *(undefined1 *)(*(int *)(piVar13[1] + 4) + 0xc) = 0;
        FUN_00415fe0(*(undefined4 *)(piVar13[1] + 4));
      }
      cVar2 = *(char *)(piVar13[1] + 0xc);
    }
    *(undefined1 *)(piVar4[1] + 0xc) = 1;
  }
  *param_1 = (int)piVar10;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_10;
  return;
}

