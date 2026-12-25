/* Static decompiler output; not original source. Address 0x007a42b0 */

void FUN_007a42b0(void)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 uVar7;
  int in_ECX;
  undefined4 extraout_ECX;
  uint uVar8;
  int iVar9;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar10;
  int iVar11;
  int *local_18 [2];
  undefined4 local_10 [3];
  
  if (*(int *)(in_ECX + 0x2c) != 0) {
    return;
  }
  if (*(char *)(in_ECX + 0x20a9) != '\0') {
    return;
  }
  cVar2 = FUN_007db700();
  if (cVar2 != '\0') {
    return;
  }
  local_10[0] = *(undefined4 *)(in_ECX + 0x1618);
  if (0 < *(int *)(in_ECX + 0x1614)) {
    *(int *)(in_ECX + 0x1614) = *(int *)(in_ECX + 0x1614) + -1;
  }
  cVar2 = FUN_009561e0(0xb,local_10[0],in_ECX,0);
  uVar7 = extraout_ECX;
  if (cVar2 == '\0') goto LAB_007a457c;
  cVar2 = FUN_007cc200(0,0);
  if (cVar2 == '\0') {
    local_18[0] = (int *)0x0;
    piVar3 = (int *)(in_ECX + 0x17a8);
    do {
      if (*piVar3 == 0) break;
      iVar11 = *piVar3;
      iVar4 = piVar3[1];
      *piVar3 = piVar3[-2];
      iVar9 = DAT_00c71678;
      piVar3[1] = piVar3[-1];
      piVar3[-2] = iVar11;
      piVar3[-1] = iVar4;
      if (*(int *)(iVar9 + 0x22ed4) != 2) {
        *(undefined4 *)(iVar9 + 0x22ed4) = 1;
        *(undefined4 *)(iVar9 + 0x22edc) = 2;
      }
      piVar3 = piVar3 + 2;
      local_18[0] = (int *)((int)local_18[0] + 1);
    } while (local_18[0] < (int *)0x3);
    iVar11 = DAT_00c71678;
    if (*(int *)(in_ECX + 0x1600) == 0) {
      if (*(int *)(in_ECX + 0x1580) == 0x1e9) {
        uVar10 = (((int)*(uint *)(in_ECX + 0x159c) >> 0x10) + 1U) % 10;
        *(uint *)(in_ECX + 0x159c) = uVar10 << 0x10 | *(uint *)(in_ECX + 0x159c) & 0xffff;
        piVar3 = (int *)(iVar11 + 0x1da04);
        uVar8 = 0;
        do {
          if (*piVar3 == in_ECX) {
            piVar3[100] = 0;
            break;
          }
          uVar8 = uVar8 + 1;
          piVar3 = piVar3 + 0x1b7;
        } while (uVar8 < 8);
        if (uVar10 != 0) goto LAB_007a43f6;
      }
      FUN_007a4760();
    }
  }
LAB_007a43f6:
  if (*(int *)(in_ECX + 0x13c0) == 0x15) {
    cVar2 = FUN_007706e0(0x26b,0);
    iVar4 = 0;
    iVar11 = (uint)(cVar2 != '\0') * 4 + 8;
    do {
      iVar9 = iVar4;
      if (*(int *)(in_ECX + 0x1e00 + iVar4 * 4) < 0) break;
      iVar4 = iVar4 + 1;
      iVar9 = iVar11;
    } while (iVar4 < iVar11);
    if (1 < iVar9) {
      iVar11 = 0;
      if (0 < iVar9 + -1) {
        do {
          uVar7 = *(undefined4 *)(in_ECX + 0x1e00 + iVar11 * 4);
          *(undefined4 *)(in_ECX + 0x1e00 + iVar11 * 4) =
               *(undefined4 *)(in_ECX + 0x1e04 + iVar11 * 4);
          *(undefined4 *)(in_ECX + 0x1e04 + iVar11 * 4) = uVar7;
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar9 + -1);
      }
      FUN_009a8970(0,0);
    }
  }
  if (*(int *)(in_ECX + 0x13c0) == 0x17) {
    cVar2 = *(char *)(in_ECX + 0x1f44);
    pcVar5 = (char *)(in_ECX + 0x1f44);
    if ((cVar2 != '\0') && (*(char *)(in_ECX + 0x1f45) != '\0')) {
      uVar8 = 0;
      do {
        if (pcVar5[1] == '\0') break;
        *pcVar5 = pcVar5[1];
        uVar8 = uVar8 + 1;
        pcVar5 = pcVar5 + 1;
      } while (uVar8 < 7);
      *(char *)(uVar8 + 0x1f44 + in_ECX) = cVar2;
    }
    uVar8 = *(int *)(in_ECX + 0x1fa8) - (int)*(undefined4 **)(in_ECX + 0x1fa4) >> 2;
    if (1 < uVar8) {
      uVar7 = **(undefined4 **)(in_ECX + 0x1fa4);
      uVar10 = 0;
      if (uVar8 != 1) {
        do {
          *(undefined4 *)(*(int *)(in_ECX + 0x1fa4) + uVar10 * 4) =
               *(undefined4 *)(*(int *)(in_ECX + 0x1fa4) + 4 + uVar10 * 4);
          uVar10 = uVar10 + 1;
        } while (uVar10 < (*(int *)(in_ECX + 0x1fa8) - *(int *)(in_ECX + 0x1fa4) >> 2) - 1U);
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x1fa8) + -4) = uVar7;
      FUN_009a8970(0,0);
    }
  }
  iVar11 = FUN_007db860();
  uVar7 = extraout_ECX_00;
  if (0 < iVar11) {
    local_18[0] = (int *)0x33c;
    FUN_00956780();
    FUN_0092dc30(local_18[0],0x3f99999a,1,0,0x3f800000,0);
    FUN_00703670(8);
    uVar7 = extraout_ECX_01;
  }
LAB_007a457c:
  cVar2 = FUN_00956110(0xb,local_10[0],in_ECX,uVar7);
  if (cVar2 == '\0') {
    *(undefined4 *)(in_ECX + 0x17c0) = 0;
    return;
  }
  *(int *)(in_ECX + 0x17c0) = *(int *)(in_ECX + 0x17c0) + 1;
  iVar11 = DAT_00c71678;
  if ((*(uint *)(in_ECX + 0x17c0) < 0x79) || (*(int *)(DAT_00c71678 + 0x2663c) == 4)) {
    *(undefined4 *)(in_ECX + 0x1880) = 0;
  }
  else {
    uVar8 = 0;
    *(undefined4 *)(in_ECX + 0x17c0) = 0;
    bVar1 = false;
    local_18[0] = (int *)(in_ECX + 0x16c0);
    do {
      iVar4 = *local_18[0];
      if (iVar4 != 0) {
        if (*(int *)(iVar11 + 0x26614) < 2) {
          if ((iVar4 != 0x35) && ((iVar4 != 0x40 || (*(int *)(iVar11 + 0x26584) != 0x1c))))
          goto LAB_007a461f;
        }
        else {
          cVar2 = (**(code **)(**(int **)(iVar11 + 0x26620) + 0x50))();
          iVar11 = DAT_00c71678;
          if (cVar2 != '\0') {
LAB_007a461f:
            bVar1 = true;
          }
        }
      }
      uVar8 = uVar8 + 1;
      local_18[0] = local_18[0] + 1;
    } while (uVar8 < 2);
    local_18[0] = (int *)0x0;
    iVar11 = FUN_007ad440();
    if (iVar11 != 0) {
      piVar3 = (int *)(in_ECX + 0x17a4);
      do {
        if ((piVar3[-1] != 0) && (*piVar3 != 2)) {
          bVar1 = true;
        }
        local_18[0] = (int *)((int)local_18[0] + 1);
        piVar3 = piVar3 + 2;
        piVar6 = (int *)FUN_007ad440();
      } while (local_18[0] < piVar6);
    }
    iVar11 = DAT_00c71678;
    if (bVar1) {
      if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
        *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
        *(undefined4 *)(iVar11 + 0x22edc) = 2;
      }
      *(uint *)(in_ECX + 0x1378) = *(uint *)(in_ECX + 0x1378) | 0x20;
      iVar11 = 2;
      do {
        FUN_00813520(local_10,in_ECX + 0x33c,0,0,0,0);
        FUN_00771800(local_10,0);
        if ((*(int *)(in_ECX + 0x2c) == 0) && (*(char *)(in_ECX + 0x20a9) == '\0')) {
          FUN_007584b0();
        }
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      iVar11 = 4;
      do {
        uVar7 = FUN_00813520(local_18,in_ECX + 0x33c,0,0,0,0);
        FUN_007a48f0(0xffffffff,uVar7);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      return;
    }
  }
  return;
}

