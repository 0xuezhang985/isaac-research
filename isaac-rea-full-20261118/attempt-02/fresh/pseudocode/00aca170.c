/* Static decompiler output; not original source. Address 0x00aca170 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00aca170(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_30;
  int local_28;
  int local_20;
  int local_18 [4];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_20 = 0;
  iVar12 = *(int *)(param_1 + 0x128);
  iVar8 = *(int *)(param_1 + 0x198);
  if (0 < iVar12) {
    piVar7 = (int *)(param_1 + 300);
    do {
      iVar12 = *(int *)(*piVar7 + 4);
      iVar4 = *(int *)(*piVar7 + 0xc);
      iVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                        (param_1,*(undefined4 *)(iVar8 + 0x88 + iVar12 * 4),
                         *(int *)(param_1 + 0x80) * iVar4,iVar4,1);
      local_20 = local_20 + 1;
      local_18[iVar12] = iVar4;
      piVar7 = piVar7 + 1;
      iVar12 = *(int *)(param_1 + 0x128);
    } while (local_20 < iVar12);
    iVar8 = *(int *)(param_1 + 0x198);
  }
  iVar4 = *(int *)(param_1 + 0x1ac);
  uVar9 = *(uint *)(iVar8 + 0x30);
  iVar1 = *(int *)(param_1 + 0x120);
  if (uVar9 < *(uint *)(iVar8 + 0x34)) {
    do {
      if ((*(int *)(param_1 + 0xfc) != 0) && (*(int *)(iVar8 + 0x2c) == 0)) {
        iVar12 = *(int *)(param_1 + 0x198);
        cVar3 = (**(code **)(*(int *)(param_1 + 0x1a8) + 0xc))(param_1);
        if (cVar3 == '\0') {
          return 0;
        }
        (*(code *)**(undefined4 **)(param_1 + 0x1ac))(param_1);
        *(uint *)(iVar12 + 0x2c) = *(uint *)(param_1 + 0xfc) / *(uint *)(param_1 + 0x13c);
      }
      iVar12 = *(int *)(iVar8 + 0x28);
      iVar5 = (**(code **)(*(int *)(param_1 + 0x1a8) + 8))
                        (param_1,iVar8 + 0x38,uVar9,iVar12,*(int *)(param_1 + 0x13c) - iVar12);
      if (iVar5 != *(int *)(param_1 + 0x13c) - iVar12) {
        *(int *)(iVar8 + 0x28) = *(int *)(iVar8 + 0x28) + iVar5;
        *(uint *)(iVar8 + 0x30) = uVar9;
        return 0;
      }
      if (*(int *)(param_1 + 0xfc) != 0) {
        *(int *)(iVar8 + 0x2c) = *(int *)(iVar8 + 0x2c) + -1;
      }
      uVar9 = uVar9 + 1;
      *(undefined4 *)(iVar8 + 0x28) = 0;
    } while (uVar9 < *(uint *)(iVar8 + 0x34));
    iVar12 = *(int *)(param_1 + 0x128);
  }
  local_30 = 0;
  if (iVar12 < 1) {
    iVar5 = *(int *)(param_1 + 0x80);
  }
  else {
    piVar7 = (int *)(param_1 + 300);
    do {
      iVar12 = *piVar7;
      iVar10 = 0;
      iVar2 = *(int *)(iVar12 + 4);
      local_28 = *(int *)(iVar12 + 0xc) * 4 + -4;
      while( true ) {
        iVar5 = *(int *)(param_1 + 0x80);
        if (iVar5 == iVar1 + -1) {
          iVar11 = *(int *)(iVar12 + 0x4c);
        }
        else {
          iVar11 = *(int *)(iVar12 + 0xc);
        }
        if (iVar11 <= iVar10) break;
        iVar11 = iVar10 * 4;
        iVar5 = *(int *)(iVar8 + 0x60 + iVar2 * 4);
        (**(code **)(iVar4 + 0x54 + iVar2 * 4))
                  (param_1,iVar2,*(undefined4 *)(*(int *)(iVar8 + 0x38 + iVar2 * 4) + iVar11),
                   *(undefined4 *)(local_28 + iVar5),*(undefined4 *)(iVar5 + iVar11),
                   *(undefined4 *)(iVar12 + 0x1c));
        (**(code **)(iVar4 + 0x7c))
                  (param_1,*(undefined4 *)(*(int *)(iVar8 + 0x60 + iVar2 * 4) + iVar11),
                   *(undefined4 *)(iVar11 + local_18[iVar2]),*(undefined4 *)(iVar12 + 0x1c));
        iVar10 = iVar10 + 1;
        local_28 = iVar11;
      }
      local_30 = local_30 + 1;
      iVar12 = *(int *)(param_1 + 0x128);
      piVar7 = piVar7 + 1;
    } while (local_30 < iVar12);
  }
  uVar9 = iVar5 + 1;
  *(uint *)(param_1 + 0x80) = uVar9;
  if (uVar9 < *(uint *)(param_1 + 0x120)) {
    iVar8 = *(int *)(param_1 + 0x198);
    if (iVar12 < 2) {
      if (uVar9 < *(uint *)(param_1 + 0x120) - 1) {
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 300) + 0xc);
      }
      else {
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 300) + 0x4c);
      }
    }
    else {
      uVar6 = 1;
    }
    *(undefined4 *)(iVar8 + 0x34) = uVar6;
    *(undefined4 *)(iVar8 + 0x28) = 0;
    *(undefined4 *)(iVar8 + 0x30) = 0;
    return 3;
  }
  (**(code **)(*(int *)(param_1 + 0x1a0) + 0xc))(param_1);
  return 4;
}

