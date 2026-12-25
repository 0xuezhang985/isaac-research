/* Static decompiler output; not original source. Address 0x009e0ad0 */

int FUN_009e0ad0(uint *param_1)

{
  ushort uVar1;
  code *pcVar2;
  uint3 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint *in_ECX;
  int iVar10;
  float *in_EDX;
  int iVar11;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  float *local_2c;
  uint *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b0f7ad;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = 0;
  local_24 = 0;
  local_14 = 0.0;
  uVar6 = *param_1;
  local_2c = in_EDX;
  local_28 = in_ECX;
  if (uVar6 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar4);
    uVar6 = *param_1;
    if (uVar6 == 0) {
      pcVar2 = (code *)swi(3);
      iVar5 = (*pcVar2)();
      return iVar5;
    }
  }
  uVar6 = uVar6 >> ((byte)param_1[1] & 0x1f) ^ uVar6;
  uVar6 = uVar6 << ((byte)param_1[2] & 0x1f) ^ uVar6;
  uVar6 = uVar6 >> ((byte)param_1[3] & 0x1f) ^ uVar6;
  *param_1 = uVar6;
  iVar5 = DAT_00c7169c;
  if ((uVar6 & 7) == 0) {
    local_20 = 10;
    do {
      uVar7 = *param_1;
      uVar6 = *(uint *)(iVar5 + 0x2a674);
      if (uVar7 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar4);
        uVar7 = *param_1;
        if (uVar7 == 0) {
          pcVar2 = (code *)swi(3);
          iVar5 = (*pcVar2)();
          return iVar5;
        }
      }
      uVar7 = uVar7 >> ((byte)param_1[1] & 0x1f) ^ uVar7;
      uVar7 = uVar7 << ((byte)param_1[2] & 0x1f) ^ uVar7;
      uVar7 = uVar7 >> ((byte)param_1[3] & 0x1f) ^ uVar7;
      *param_1 = uVar7;
      if (uVar6 == 0) {
        uVar8 = **(uint **)(iVar5 + 0x2a670);
      }
      else {
        uVar8 = **(uint **)(iVar5 + 0x2a670);
        for (uVar6 = uVar7 % uVar6; local_1c = uVar8, uVar6 != 0; uVar6 = uVar6 - 1) {
          std::
          _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
          ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                        *)&local_1c);
          uVar8 = local_1c;
        }
      }
      uVar6 = *(uint *)(uVar8 + 0x18) & 0xffff;
      if ((*(uint *)(uVar8 + 0x18) != 1) && (*(char *)(uVar8 + 0x44) == '\0')) {
        local_24 = (uint)*(ushort *)(uVar8 + 0x1c);
        local_18 = uVar6;
        if (uVar7 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar4);
          uVar7 = *param_1;
          if (uVar7 == 0) {
            pcVar2 = (code *)swi(3);
            iVar5 = (*pcVar2)();
            return iVar5;
          }
        }
        uVar7 = uVar7 >> ((byte)param_1[1] & 0x1f) ^ uVar7;
        uVar7 = uVar7 << ((byte)param_1[2] & 0x1f) ^ uVar7;
        uVar7 = uVar7 >> ((byte)param_1[3] & 0x1f) ^ uVar7;
        *param_1 = uVar7;
        local_14 = (float)((double)(int)uVar7 + (double)(&DAT_00bacb00)[-((int)uVar7 >> 0x1f)]) *
                   2.3283062e-10 + 0.1;
      }
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  else {
    if (uVar6 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar4);
      uVar6 = *param_1;
      if (uVar6 == 0) {
        pcVar2 = (code *)swi(3);
        iVar5 = (*pcVar2)();
        return iVar5;
      }
    }
    uVar6 = uVar6 >> ((byte)param_1[1] & 0x1f) ^ uVar6;
    uVar6 = uVar6 << ((byte)param_1[2] & 0x1f) ^ uVar6;
    uVar6 = uVar6 >> ((byte)param_1[3] & 0x1f) ^ uVar6;
    *param_1 = uVar6;
    switch(uVar6 & 3) {
    case 0:
      FUN_00694f00(&iStack_38,2);
      uStack_8 = 0;
      iVar5 = FUN_007e9020((iStack_34 - iStack_38) / 0x168);
      uVar1 = *(ushort *)(iVar5 * 0x168 + 4 + iStack_38);
      FUN_0069d5a0();
      local_14 = 0.01;
      local_18 = 2;
      local_24 = (uint)uVar1;
      break;
    case 1:
      local_18 = 5;
      local_14 = 1.0;
      iVar5 = FUN_007e9020(4);
      if (iVar5 == 0) {
        local_14 = 1.0;
        local_18 = 5;
        local_24 = 0;
      }
      else {
        FUN_00694f00(&iStack_38,5);
        uStack_8 = 1;
        iVar5 = FUN_007e9020((iStack_34 - iStack_38) / 0x168);
        uVar1 = *(ushort *)(iVar5 * 0x168 + 4 + iStack_38);
        FUN_0069d5a0();
        local_24 = (uint)uVar1;
      }
      break;
    case 2:
      FUN_00694f00(&iStack_38,4);
      uStack_8 = 2;
      iVar5 = FUN_007e9020((iStack_34 - iStack_38) / 0x168);
      uVar1 = *(ushort *)(iVar5 * 0x168 + 4 + iStack_38);
      FUN_0069d5a0();
      local_14 = 0.02;
      local_18 = 4;
      local_24 = (uint)uVar1;
      break;
    case 3:
      uVar7 = 0;
      local_18 = 10;
      local_14 = 0.02;
      do {
        if (uVar6 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar4);
          uVar6 = *param_1;
          if (uVar6 == 0) {
            pcVar2 = (code *)swi(3);
            iVar5 = (*pcVar2)();
            return iVar5;
          }
        }
        uVar6 = uVar6 >> ((byte)param_1[1] & 0x1f) ^ uVar6;
        uVar6 = uVar6 << ((byte)param_1[2] & 0x1f) ^ uVar6;
        uVar6 = uVar6 >> ((byte)param_1[3] & 0x1f) ^ uVar6;
        *param_1 = uVar6;
        piVar9 = (int *)(DAT_00c7169c + 0x2a670);
        local_1c = uVar6 % 0x3de + 10;
        local_24 = local_1c * 0x100000;
        local_20 = local_24;
        _Find_lower_bound<>(&iStack_38,&local_24);
        if ((*(char *)(iStack_30 + 0xd) == '\0') && (*(uint *)(iStack_30 + 0x10) <= local_20)) {
          iVar5 = iStack_30;
          iVar11 = *piVar9;
        }
        else {
          iVar5 = *piVar9;
          iVar11 = iVar5;
        }
        iVar10 = iVar5 + 0x18;
        if (iVar5 == iVar11) {
          iVar10 = 0;
        }
        if ((iVar10 != 0) && (*(char *)(iVar10 + 0x2c) == '\0')) {
          local_18 = local_1c & 0xffff;
          local_24 = 0;
          goto LAB_009e0eea;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < 10);
      local_24 = 0;
    }
  }
LAB_009e0eea:
  *local_28 = local_18 << 0x10 | local_24 & 0xffff;
  *local_2c = local_14;
  uVar3 = CONCAT21((short)((uint)local_2c >> 0x10),
                   (local_14 == 0.0) << 6 | NAN(local_14) << 2 | 2U | local_14 < 0.0);
  if (local_14 != 0.0) {
    ExceptionList = local_10;
    return CONCAT31(uVar3,1);
  }
  ExceptionList = local_10;
  return (uint)uVar3 << 8;
}

