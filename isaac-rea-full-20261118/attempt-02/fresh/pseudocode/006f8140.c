/* Static decompiler output; not original source. Address 0x006f8140 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006f8140(undefined4 *param_1,char param_2)

{
  int *piVar1;
  void *_Src;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  size_t _Size;
  undefined4 *puVar6;
  int iVar7;
  ulonglong *puVar8;
  char *pcVar9;
  int in_ECX;
  uint uVar10;
  void *_Dst;
  undefined4 extraout_ECX;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int local_b4;
  uint local_b0;
  int local_50 [3];
  uint local_44 [4];
  undefined4 local_34;
  uint local_30;
  ulonglong local_2c;
  char local_24 [8];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afc0a8;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar4;
  uVar5 = FUN_009e9320(param_1 + 0x79c9);
  local_8 = 0;
  FUN_009e9430(uVar5);
  local_8 = 0xffffffff;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_50,*(undefined4 *)(local_50[0] + 4));
  FUN_00aef15c(local_50[0],0x14,uVar4);
  *(undefined4 *)(in_ECX + 0x26584) = *param_1;
  if ((*(char *)((int)param_1 + 5) == '\0') && (*(char *)(DAT_00c7169c + 0x4abd1) == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(in_ECX + 0x269d0) = uVar2;
  *(undefined4 *)(in_ECX + 0x269c8) = param_1[2];
  local_b0 = 0;
  if (*(short *)(param_1 + 3) != 0) {
    do {
      uVar12 = (local_b0 & 0xffff) >> 6;
      uVar4 = 1 << (local_b0 & 0x1f);
      uVar13 = 0;
      if (0x1f < (local_b0 & 0x3f)) {
        uVar13 = uVar4;
      }
      uVar4 = uVar4 ^ uVar13;
      if (0x3f < (local_b0 & 0x3f)) {
        uVar13 = uVar4;
      }
      uVar10 = *(uint *)(in_ECX + 0x26548 + uVar12 * 8);
      uVar14 = *(uint *)(in_ECX + 0x2654c + uVar12 * 8);
      if (*(char *)((local_b0 & 0xffff) + 0xe + (int)param_1) == '\0') {
        uVar10 = ~uVar4 & uVar10;
        uVar14 = uVar14 & ~uVar13;
      }
      else {
        uVar10 = uVar10 | uVar4;
        uVar14 = uVar14 | uVar13;
      }
      *(uint *)(in_ECX + 0x2654c + uVar12 * 8) = uVar14;
      *(uint *)(in_ECX + 0x26548 + uVar12 * 8) = uVar10;
      local_b0 = local_b0 + 1;
    } while ((ushort)local_b0 < *(ushort *)(param_1 + 3));
  }
  *(undefined4 *)(in_ECX + 0x26554) = param_1[0x11];
  piVar1 = (int *)(in_ECX + 0x269d4);
  *(undefined4 *)(in_ECX + 0x26558) = param_1[0x12];
  *(undefined4 *)(in_ECX + 0x2655c) = param_1[0x13];
  *(undefined4 *)(in_ECX + 0x26560) = param_1[0x14];
  *(undefined4 *)(in_ECX + 0x26564) = param_1[0x15];
  *(undefined4 *)(in_ECX + 0x26568) = param_1[0x16];
  *(undefined4 *)(in_ECX + 0x2657c) = param_1[0x17];
  *(undefined4 *)(in_ECX + 0x2656c) = param_1[0x18];
  *(undefined4 *)(in_ECX + 0x26570) = param_1[0x19];
  *(undefined4 *)(in_ECX + 0x26574) = param_1[0x1a];
  *(undefined4 *)(in_ECX + 0x26578) = param_1[0x1b];
  *(undefined4 *)(in_ECX + 0x26500) = param_1[0x1c];
  *(undefined4 *)(in_ECX + 0x26504) = param_1[0x1d];
  *(undefined4 *)(in_ECX + 0x264f8) = param_1[0x1e];
  *(undefined4 *)(in_ECX + 0x264fc) = param_1[0x1f];
  *(undefined4 *)(in_ECX + 0x269c4) = param_1[0x20];
  *(undefined4 *)(in_ECX + 0x26774) = param_1[0x37];
  *(undefined4 *)(in_ECX + 0x269c0) = param_1[0x38];
  *(undefined1 *)(in_ECX + 0x26588) = *(undefined1 *)(param_1 + 1);
  *(undefined4 *)(in_ECX + 0x269cc) = param_1[0x79e2];
  if (piVar1 != param_1 + 0x79e7) {
    _Src = (void *)param_1[0x79e7];
    _Size = param_1[0x79e8] - (int)_Src;
    _Dst = (void *)*piVar1;
    if ((uint)(*(int *)(in_ECX + 0x269dc) - (int)_Dst >> 3) < (uint)((int)_Size >> 3)) {
      FUN_007099a0((int)_Size >> 3);
      _Dst = (void *)*piVar1;
    }
    memmove(_Dst,_Src,_Size);
    *(size_t *)(in_ECX + 0x269d8) = _Size + (int)_Dst;
  }
  *(undefined4 *)(in_ECX + 0x67748) = param_1[0x79e3];
  FUN_00708b70(param_1 + 0x79e4);
  *(undefined4 *)(in_ECX + 0x269e0) = param_1[0x79ea];
  *(undefined4 *)(in_ECX + 0x269e4) = param_1[0x79eb];
  if (param_2 != '\0') {
    FUN_009dc830();
    uVar5 = 0xfffffffe;
    if (*(char *)(DAT_00c7169c + 0x4b274) == '\0') {
      uVar5 = param_1[0x675f];
    }
    if (*(int *)(in_ECX + 0x1bb88) == 0) {
      FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
    }
    FUN_009b8f40(uVar5,*(undefined4 *)(in_ECX + 0x1bbd4));
    builtin_strncpy(local_24,"s.xml",6);
    local_18 = 0xf;
    local_1c = 0xd;
    local_2c = 0x6c6f6f706d657469;
    local_8 = 1;
    puVar6 = (undefined4 *)FUN_008f5ad0(local_44,&local_2c);
    local_8._0_1_ = 2;
    if (0xf < (uint)puVar6[5]) {
      puVar6 = (undefined4 *)*puVar6;
    }
    FUN_00734f30(param_1[0x796f],puVar6);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (0xf < local_30) {
      uVar13 = local_30 + 1;
      uVar4 = local_44[0];
      if (0xfff < uVar13) {
        uVar4 = *(uint *)(local_44[0] - 4);
        uVar13 = local_30 + 0x24;
        if (0x1f < (local_44[0] - uVar4) - 4) goto LAB_006f8543;
      }
      FUN_00aef15c(uVar4,uVar13);
    }
    local_8 = 0xffffffff;
    local_34 = 0;
    local_30 = 0xf;
    local_44[0] = local_44[0] & 0xffffff00;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar15 = (int)(ulonglong *)local_2c;
      if (0xfff < uVar4) {
        iVar15 = *(int *)((int)(ulonglong *)local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < ((int)(ulonglong *)local_2c - iVar15) - 4U) {
LAB_006f8543:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar15,uVar4);
    }
    iVar15 = *(int *)(in_ECX + 0x1bb88);
    if (iVar15 == 0) {
      FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
      iVar15 = *(int *)(in_ECX + 0x1bb88);
    }
    FUN_004218e0(iVar15);
    *(undefined4 *)(in_ECX + 0x1ba98) = param_1[0x79e1];
    *(undefined8 *)(in_ECX + 0x1ba9c) = 0x900000005;
    *(undefined4 *)(in_ECX + 0x1baa4) = 7;
    iVar15 = *(int *)(in_ECX + 0x1bb88);
    uVar5 = *(undefined4 *)(DAT_00c7169c + 0x10);
    if (iVar15 == 0) {
      FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
      iVar15 = *(int *)(in_ECX + 0x1bb88);
    }
    iVar7 = iVar15;
    if (iVar15 == 0) {
      FUN_00a112c0(0x10,"Error: Game Start Seed was not set.\n");
      iVar7 = *(int *)(in_ECX + 0x1bb88);
    }
    FUN_009eb5b0(&local_2c,iVar7);
    local_8 = 3;
    puVar8 = &local_2c;
    if (0xf < local_18) {
      puVar8 = (ulonglong *)local_2c;
    }
    FUN_00a112c0(1,"RNG Start Seed: %s (%u) [Continue, %d]\n",puVar8,iVar15,uVar5);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar15 = (int)(ulonglong *)local_2c;
      if (0xfff < uVar4) {
        iVar15 = *(int *)((int)(ulonglong *)local_2c + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < ((int)(ulonglong *)local_2c - iVar15) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar15,uVar4);
    }
    iVar15 = DAT_00c7169c;
    local_1c = 0;
    local_18 = 0xf;
    local_2c = local_2c & 0xffffffffffffff00;
    if (*(char *)(DAT_00c7169c + 0x4b274) == '\0') {
      if ((((*(char *)(in_ECX + 0x1bb84) == '\0') && (cVar3 = FUN_009e9b50(), cVar3 == '\0')) &&
          (cVar3 = FUN_009595e0(extraout_ECX), cVar3 == '\0')) &&
         ((*(char *)(in_ECX + 0x26588) == '\0' && (*(int *)(in_ECX + 0x26774) < 1)))) {
        cVar3 = '\0';
      }
      else {
        cVar3 = '\x01';
      }
      pcVar9 = "True";
      if (cVar3 == '\0') {
        pcVar9 = "False";
      }
      FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n",pcVar9);
      *(char *)(iVar15 + 0x15) = cVar3;
    }
  }
  *(undefined4 *)(in_ECX + 0x1bb60) = param_1[0x79e0];
  *(undefined8 *)(in_ECX + 0x1bb64) = 0x700000005;
  *(undefined4 *)(in_ECX + 0x1bb6c) = 0x16;
  *(undefined4 *)(in_ECX + 0x1ba98) = param_1[0x79e1];
  *(undefined8 *)(in_ECX + 0x1ba9c) = 0x900000005;
  *(undefined4 *)(in_ECX + 0x1baa4) = 7;
  FUN_00736530(param_1 + 0x78f3);
  FUN_00422ea0(param_1 + 0x79a0);
  FUN_009e0340(param_1 + 0x7f66);
  *(uint *)(in_ECX + 0x67788) = (uint)(*(char *)(param_1 + 0x79ec) != '\0');
  puVar6 = param_1 + 0x79ed;
  iVar15 = 7;
  do {
    FUN_006f8a40(puVar6);
    puVar6 = puVar6 + 200;
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  *(int *)(in_ECX + 0x68d6c) = (int)*(short *)(param_1 + 0x7f65);
  *(undefined4 *)(in_ECX + 0x26614) = 0;
  *(undefined4 *)(in_ECX + 0x26618) = 0;
  if (*(undefined4 **)(in_ECX + 0x26620) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x26620))(1);
    *(undefined4 *)(in_ECX + 0x26620) = 0;
  }
  FUN_00429be0(*(undefined1 *)(param_1 + 0x7f77));
  (**(code **)(**(int **)(in_ECX + 0x26620) + 0x74))(param_1);
  FUN_009bcaa0(param_1);
  FUN_007475b0(param_1);
  FUN_009bd010(param_1);
  puVar6 = param_1 + 0x59;
  puVar11 = (undefined4 *)(DAT_00c7169c + 0x21994);
  iVar15 = 0xe;
  do {
    uVar5 = *puVar6;
    puVar6 = puVar6 + 1;
    *puVar11 = uVar5;
    puVar11 = puVar11 + 1;
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  cVar3 = *(char *)(param_1 + 0x21);
  *(char *)(in_ECX + 0x265e8) = cVar3;
  *(undefined4 *)(in_ECX + 0x265ec) = param_1[0x22];
  if (cVar3 != '\0') {
    if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0x11) {
      FUN_008332e0();
      local_b4 = 0;
      if (0 < (*(int *)(in_ECX + 0x265ec) + -1) * *(int *)(in_ECX + 0x265e4)) {
        do {
          if (*(int *)(in_ECX + 0x265d4) == *(int *)(in_ECX + 0x265d8)) break;
          FUN_0069dac0();
          *(int *)(in_ECX + 0x265d8) = *(int *)(in_ECX + 0x265d8) + -0xc;
          local_b4 = local_b4 + 1;
        } while (local_b4 < (*(int *)(in_ECX + 0x265ec) + -1) * *(int *)(in_ECX + 0x265e4));
      }
    }
    else {
      *(undefined1 *)(in_ECX + 0x265e8) = 0;
      FUN_00833420();
      *(undefined4 *)(in_ECX + 0x265ec) = param_1[0x22];
    }
    *(undefined4 *)(in_ECX + 0x265f0) = 0x1e;
    if ((*(int *)(DAT_00c7169c + 0x2a2c8) == 0x5f) || (*(int *)(DAT_00c7169c + 0x2a2c8) == 0x40)) {
      iVar15 = (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0x11) + 0x26;
      if (iVar15 < (*(int *)(DAT_00c7169c + 0x2a2dc) - *(int *)(DAT_00c7169c + 0x2a2d8)) / 0x60) {
        *(int *)(DAT_00c7169c + 0x2a2cc) = iVar15;
      }
    }
    else {
      FUN_007e1d50((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0x11) + '&',
                   *(undefined4 *)(DAT_00c7169c + 0x2a354));
    }
  }
  FUN_009e5710(param_1 + 0x23);
  uVar4 = 0;
  iVar15 = *(int *)(in_ECX + 0x1baac);
  iVar7 = *(int *)(in_ECX + 0x1baa8);
  if (iVar15 - iVar7 >> 2 != 0) {
    do {
      if (iVar15 - iVar7 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
      }
      FUN_005cb480();
      iVar15 = *(int *)(in_ECX + 0x1baac);
      uVar4 = uVar4 + 1;
      iVar7 = *(int *)(in_ECX + 0x1baa8);
    } while (uVar4 < (uint)(iVar15 - iVar7 >> 2));
  }
  ExceptionList = local_10;
  return;
}

