/* Static decompiler output; not original source. Address 0x008d84f0 */

int ** FUN_008d84f0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int **ppiVar8;
  int iVar9;
  int **ppiVar10;
  int *piVar11;
  size_t _Size;
  int *local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  int **local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af1e1d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar11 = (int *)0x0;
  local_14 = (int *)0x0;
  local_2c = (int *)0x0;
  local_28 = (int *)0x0;
  local_24 = (int *)0x0;
  local_8 = 0;
  local_1c = (int **)FUN_00417870(*(undefined4 *)(DAT_00c71678 + 0x24a20));
  if (local_1c == (int **)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    FUN_0042c920(0,&local_1c);
    ppiVar8 = local_1c;
    local_1c = (int **)local_1c[0x79a];
    if (local_1c != (int **)0x0) {
      if (local_28 == local_24) {
        FUN_0042c920(local_28,&local_1c);
      }
      else {
        *local_28 = (int)local_1c;
        local_28 = local_28 + 1;
      }
    }
    local_1c = (int **)ppiVar8[0x766];
    if (local_1c != (int **)0x0) {
      if (local_28 == local_24) {
        FUN_0042c920(local_28,&local_1c);
      }
      else {
        *local_28 = (int)local_1c;
        local_28 = local_28 + 1;
      }
    }
    local_1c = (int **)ppiVar8[0x79b];
    if (local_1c != (int **)0x0) {
      if (local_28 == local_24) {
        FUN_0042c920(local_28,&local_1c);
        local_14 = local_2c;
        piVar4 = local_2c;
        piVar11 = local_28;
        goto LAB_008d85f0;
      }
      *local_28 = (int)local_1c;
      local_28 = local_28 + 1;
    }
    local_14 = local_2c;
    piVar4 = local_2c;
    piVar11 = local_28;
  }
LAB_008d85f0:
  local_18 = *(int **)(in_ECX + 0x18);
  _Size = (int)piVar11 - (int)piVar4;
  local_1c = (int **)((int)_Size >> 2);
  if (local_1c == (int **)(*(int *)(in_ECX + 0x1c) - (int)local_18 >> 2)) {
    ppiVar8 = (int **)0x0;
    if (local_1c != (int **)0x0) {
      local_20 = (int)local_18 - (int)local_14;
      do {
        if (*piVar4 != *(int *)(local_20 + (int)piVar4)) goto LAB_008d878b;
        ppiVar8 = (int **)((int)ppiVar8 + 1);
        piVar4 = piVar4 + 1;
      } while (ppiVar8 < local_1c);
    }
    piVar11 = (int *)(in_ECX + 0x18);
    if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = FUN_0090aeb0(uVar1);
    }
    ppiVar8 = (int **)0x0;
    if (*(int *)(in_ECX + 0x1c) - *piVar11 >> 2 == 0) goto LAB_008d8819;
    local_20 = 0xb;
    ppiVar8 = (int **)(**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar2,FUN_00a209e0,&local_20,0,0);
    if ((char)ppiVar8 == '\0') goto LAB_008d8819;
    ppiVar8 = *(int ***)(in_ECX + 0x14);
    if (ppiVar8 == (int **)0x0) {
      uVar6 = *(uint *)(in_ECX + 0x24);
      uVar5 = *(int *)(in_ECX + 0x1c) - *piVar11 >> 2;
      uVar1 = uVar6 + 1;
      ppiVar8 = (int **)(uVar1 / uVar5);
      uVar1 = uVar1 % uVar5;
      *(uint *)(in_ECX + 0x24) = uVar1;
      if (uVar6 == uVar1) goto LAB_008d8819;
      goto LAB_008d87cd;
    }
    if (ppiVar8 != (int **)0x2) {
      if (ppiVar8 == (int **)0x3) {
        ppiVar8 = *(int ***)(in_ECX + 0x2c);
        ppiVar10 = ppiVar8;
        do {
          ppiVar10 = (int **)((int)ppiVar10 + 1U & 3);
          *(int ***)(in_ECX + 0x2c) = ppiVar10;
          if ((*(int *)(in_ECX + 0x1c) - *piVar11 & 0xfffffffcU) == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = *(int *)(*piVar11 + *(int *)(in_ECX + 0x24) * 4);
          }
          iVar7 = *(int *)(in_ECX + 0x2c);
          if (iVar7 < 1) {
            iVar7 = 0;
          }
          iVar3 = 3;
          if (iVar7 < 3) {
            iVar3 = iVar7;
          }
        } while ((*(int *)(iVar9 + 0x17a0 + iVar3 * 8) == 0) && (ppiVar8 != ppiVar10));
        local_1c = ppiVar8;
        if (ppiVar8 != ppiVar10) {
          *(undefined4 *)(in_ECX + 0x17c) = 0;
          *(undefined4 *)(in_ECX + 0x180) = 0;
        }
      }
      goto LAB_008d8819;
    }
    uVar1 = *(uint *)(in_ECX + 0x28);
    uVar6 = uVar1;
    do {
      uVar6 = uVar6 - 1 & 1;
      *(uint *)(in_ECX + 0x28) = uVar6;
      if ((*(int *)(in_ECX + 0x1c) - *piVar11 & 0xfffffffcU) == 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = *(int *)(*piVar11 + *(int *)(in_ECX + 0x24) * 4);
      }
      ppiVar8 = *(int ***)(in_ECX + 0x28);
    } while ((((int **)0x1 < ppiVar8) || (*(int *)(iVar9 + 0x16c0 + (int)ppiVar8 * 4) == 0)) &&
            (uVar1 != uVar6));
    if (uVar1 == uVar6) goto LAB_008d8819;
  }
  else {
LAB_008d878b:
    ppiVar8 = &local_2c;
    *(int **)(in_ECX + 0x1c) = local_18;
    if ((int **)(in_ECX + 0x18U) != ppiVar8) {
      if ((int **)(*(int *)(in_ECX + 0x20) - (int)local_18 >> 2) < local_1c) {
        FUN_006a0d30(local_1c);
        local_18 = *(int **)(in_ECX + 0x18U);
      }
      memmove(local_18,local_14,_Size);
      ppiVar8 = (int **)((int)local_18 + _Size);
      *(int ***)(in_ECX + 0x1c) = ppiVar8;
    }
    *(undefined4 *)(in_ECX + 0x24) = 0;
LAB_008d87cd:
    *(undefined4 *)(in_ECX + 0x180) = 0;
    *(undefined4 *)(in_ECX + 0x17c) = 0;
    *(undefined4 *)(in_ECX + 0x48) = 0;
    *(undefined4 *)(in_ECX + 0x44) = 0;
    *(undefined4 *)(in_ECX + 0x34) = 0;
    *(undefined4 *)(in_ECX + 0x30) = 0;
    *(undefined4 *)(in_ECX + 0x2c) = 0;
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  *(undefined4 *)(in_ECX + 0x58) = 0;
  *(undefined4 *)(in_ECX + 0x5c) = 0;
LAB_008d8819:
  if (local_14 != (int *)0x0) {
    uVar1 = (int)local_24 - (int)local_14 & 0xfffffffc;
    piVar11 = local_14;
    if (0xfff < uVar1) {
      piVar11 = (int *)local_14[-1];
      uVar1 = uVar1 + 0x23;
      if (0x1f < (uint)((int)local_14 + (-4 - (int)piVar11))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    ppiVar8 = (int **)FUN_00aef15c(piVar11,uVar1);
  }
  ExceptionList = local_10;
  return ppiVar8;
}

