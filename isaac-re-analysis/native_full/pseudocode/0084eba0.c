/* Static decompiler output; not original source. Address 0x0084eba0 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0084eba0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 local_244;
  undefined4 local_240;
  undefined1 local_23c [272];
  undefined4 local_12c;
  undefined4 local_128;
  undefined1 local_124 [272];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b030d6;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar5 = -(uint)(param_2 != 0) & param_2 + 0xecU;
  local_14 = uVar2;
  if (param_2 == 0) {
    iVar4 = in_ECX[6];
    piVar3 = in_ECX + 6;
    FUN_008565e0(piVar3,*(undefined4 *)(iVar4 + 4));
    *(int *)(iVar4 + 4) = iVar4;
    *(int *)iVar4 = iVar4;
    *(int *)(iVar4 + 8) = iVar4;
    in_ECX[7] = 0;
    iVar4 = *in_ECX;
    FUN_008565e0(in_ECX,*(undefined4 *)(iVar4 + 4));
    *(int *)(iVar4 + 4) = iVar4;
    *(int *)iVar4 = iVar4;
    *(int *)(iVar4 + 8) = iVar4;
    uVar7 = 0;
    in_ECX[1] = 0;
    uVar8 = 0;
    iVar4 = DAT_00c71678;
    do {
      if (iVar4 == 0) {
        if (-1 < (int)uVar7) goto LAB_0084ec8b;
      }
      else {
        if ((int)uVar7 < 0) {
          if (((int)uVar7 < 0) &&
             ((int)~uVar7 < *(int *)(iVar4 + 0x6775c) - *(int *)(iVar4 + 0x67758) >> 2)) {
            iVar9 = **(int **)((*(int *)(iVar4 + 0x67758) - uVar8) + -4);
          }
          else {
            iVar9 = 0;
          }
        }
        else {
LAB_0084ec8b:
          if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <= (int)uVar7
             ) goto LAB_0084ecbb;
          iVar9 = *(int *)(uVar8 + *(int *)(DAT_00c7169c + 0x2a404));
        }
        if (iVar9 != 0) {
          FUN_0084f0a0(iVar9,0);
          iVar4 = DAT_00c71678;
        }
      }
LAB_0084ecbb:
      uVar8 = uVar8 + 4;
      uVar7 = uVar7 + 1;
    } while (uVar8 < 0xb74);
    iVar4 = in_ECX[2];
    FUN_008565e0(in_ECX + 2,*(undefined4 *)(iVar4 + 4));
    *(int *)(iVar4 + 4) = iVar4;
    *(int *)iVar4 = iVar4;
    *(int *)(iVar4 + 8) = iVar4;
    uVar7 = 0;
    in_ECX[3] = 0;
    do {
      if (((int)(uVar7 & 0x7fff) <
           *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) &&
         (iVar4 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + (uVar7 & 0x7fff) * 4), iVar4 != 0)) {
        FUN_0084f0a0(iVar4,0);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0xbe);
    iVar4 = *piVar3;
    FUN_008565e0(piVar3,*(undefined4 *)(iVar4 + 4));
    *(int *)(iVar4 + 4) = iVar4;
    *(int *)iVar4 = iVar4;
    *(int *)(iVar4 + 8) = iVar4;
    uVar7 = 0;
    in_ECX[7] = 0;
    do {
      if (((-1 < (int)uVar7) &&
          ((int)uVar7 < *(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2))
         && (puVar1 = *(undefined4 **)(*(int *)(DAT_00c7169c + 0x2a428) + uVar7 * 4),
            puVar1 != (undefined4 *)0x0)) {
        FUN_0084dad0();
        local_8 = 0;
        local_128 = *puVar1;
        piVar3 = puVar1 + 2;
        local_12c = 0;
        if ((int *)local_124 != piVar3) {
          if (0xf < (uint)puVar1[7]) {
            piVar3 = (int *)*piVar3;
          }
          FUN_0040ccd0(piVar3,puVar1[6]);
        }
        puVar10 = &local_12c;
        FUN_00856100(puVar1);
        FUN_0084f2e0(puVar10);
        local_8 = 0xffffffff;
        FUN_008562b0();
        FUN_008562b0();
        FUN_008562b0();
        FUN_0040d040();
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x62);
    iVar4 = in_ECX[4];
    FUN_008565e0(in_ECX + 4,*(undefined4 *)(iVar4 + 4));
    *(int *)(iVar4 + 4) = iVar4;
    *(int *)iVar4 = iVar4;
    *(int *)(iVar4 + 8) = iVar4;
    uVar7 = 0;
    in_ECX[5] = 0;
    do {
      if (((-1 < (int)uVar7) &&
          ((int)uVar7 < *(int *)(DAT_00c7169c + 0x2a438) - *(int *)(DAT_00c7169c + 0x2a434) >> 2))
         && (puVar1 = *(undefined4 **)(*(int *)(DAT_00c7169c + 0x2a434) + uVar7 * 4),
            puVar1 != (undefined4 *)0x0)) {
        FUN_0084dad0();
        local_8 = 2;
        local_240 = *puVar1;
        piVar3 = puVar1 + 2;
        local_244 = 2;
        if ((int *)local_23c != piVar3) {
          if (0xf < (uint)puVar1[7]) {
            piVar3 = (int *)*piVar3;
          }
          FUN_0040ccd0(piVar3,puVar1[6]);
        }
        puVar10 = &local_244;
        FUN_00856100(puVar1);
        FUN_0084f2e0(puVar10);
        local_8 = 0xffffffff;
        FUN_008562b0();
        FUN_008562b0();
        FUN_008562b0();
        FUN_0040d040();
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x32);
  }
  piVar3 = (int *)FUN_00a178d0(param_1,0);
  if (piVar3 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar3 + 4))(uVar2);
    uVar7 = FUN_00a0f4e0();
    (**(code **)(*piVar3 + 0x14))(uVar7,1,iVar4);
    *(undefined1 *)(uVar7 + iVar4) = 0;
    (**(code **)*piVar3)(1);
    FUN_00413b90();
    local_8 = 4;
    iVar9 = 0x84ef9b;
    uVar2 = uVar7;
    FUN_004155d0(uVar7);
    iVar4 = DAT_00c7de4c;
    DAT_00c7de4c = 0;
    if (iVar4 == 0) {
      iVar4 = FUN_00413c70("collectibles",iVar9,uVar2);
      if (iVar4 != 0) {
        uVar2 = uVar5;
        FUN_00850480(iVar4,uVar5);
        iVar9 = iVar4;
      }
      iVar4 = FUN_00413c70("trinkets",iVar9,uVar2);
      if (iVar4 != 0) {
        FUN_00851b20(iVar4,uVar5);
        iVar9 = iVar4;
        uVar2 = uVar5;
      }
      uVar5 = FUN_00413c70("pills",iVar9,uVar2);
      if (uVar5 != 0) {
        iVar9 = 0x84f017;
        FUN_00853180(uVar5);
        uVar2 = uVar5;
      }
      iVar4 = FUN_00413c70("cards",iVar9,uVar2);
      if (iVar4 != 0) {
        FUN_00854940(iVar4);
      }
    }
    if (uVar7 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar6 = &DAT_00c7f618;
      }
      else {
        puVar6 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar5 = *(uint *)(uVar7 - 4);
      uVar2 = *puVar6;
      *puVar6 = *puVar6 - uVar5;
      puVar6[1] = puVar6[1] - (uint)(uVar2 < uVar5);
      free((void *)(uVar7 - 4));
    }
    local_8 = 6;
    FUN_00414730();
  }
  ExceptionList = local_10;
  return;
}

