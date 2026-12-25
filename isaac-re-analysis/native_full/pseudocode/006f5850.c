/* Static decompiler output; not original source. Address 0x006f5850 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006f5850(int ****param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  int *****pppppiVar10;
  int ****ppppiVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int ****in_stack_00000064;
  int in_stack_0000006c;
  int in_stack_00000070;
  char *pcStack_114;
  int ****ppppiStack_110;
  int iStack_10c;
  undefined1 *local_108;
  int ****ppppiStack_104;
  int ***pppiStack_100;
  uint uStack_fc;
  int ****local_80 [3];
  int ***local_74 [4];
  undefined4 local_64;
  uint local_60;
  int ****local_5c [4];
  undefined4 local_4c;
  uint local_48;
  int ****local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined8 local_2c;
  char acStack_24 [4];
  int *piStack_20;
  int *piStack_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  iVar4 = in_stack_00000070;
  piVar3 = DAT_00c71678;
  puStack_c = &LAB_00afbe40;
  local_10 = ExceptionList;
  uStack_fc = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  pppiStack_100 = (int ***)0xb681ec;
  local_8 = 0;
  ppppiStack_104 = (int ****)0x1;
  local_108 = (undefined1 *)0x6f58a6;
  local_14 = uStack_fc;
  FUN_00a112c0();
  iVar12 = *(int *)(DAT_00c7169c + 0x4b3dc);
  iVar1 = *(int *)(DAT_00c7169c + 0x4b3d8);
  iVar14 = piVar3[0x9960];
  *(undefined4 *)(iVar14 + 0x130000) = 0;
  *(undefined4 *)(iVar14 + 0x16d208) = 0;
  *(undefined4 *)(iVar14 + 0x194810) = 0;
  *(undefined4 *)(iVar14 + 0x223818) = 0;
  *(undefined4 *)(iVar14 + 0x32c820) = 0;
  *(undefined4 *)(iVar14 + 0x357c28) = 0;
  *(undefined4 *)(iVar14 + 0x435c30) = 0;
  *(undefined4 *)(&DAT_00460438 + iVar14) = 0;
  *(undefined4 *)(iVar14 + 0x64c440) = 0;
  *(undefined4 *)(&DAT_00675c48 + iVar14) = 0;
  *(undefined4 *)(iVar14 + 0x696450) = 0;
  *(undefined4 *)(iVar14 + 0x6aac58) = 0;
  *(undefined2 *)((int)piVar3 + 0x2658a) = 0x101;
  if (iVar4 != 0) {
    *(undefined1 *)((int)piVar3 + 0x269e9) = 1;
    pppiStack_100 = (int ***)0x6f5963;
    FUN_009a1a30();
    pppiStack_100 = (int ***)((iVar1 != iVar12) + 2);
    ppppiStack_104 = param_1;
    local_108 = (undefined1 *)iVar4;
    iStack_10c = 0x6f5990;
    FUN_0090e2a0();
    pppiStack_100 = (int ***)0x6f5995;
    FUN_0090d3f0();
    pppiStack_100 = (int ***)0x1;
    ppppiStack_104 = (int ****)0x6f59a2;
    FUN_009baa10();
    goto LAB_006f61db;
  }
  piVar3[0x998c] = *param_2;
  piVar3[0x998d] = param_2[1];
  *(char *)(piVar3 + 0x998e) = (char)param_2[2];
  piVar3[0x998f] = param_2[3];
  pppiStack_100 = (int ***)(param_2 + 4);
  ppppiStack_104 = (int ****)0x6f59d9;
  FUN_006f6260();
  piVar3[0x9a72] = in_stack_0000006c;
  piVar3[0x9961] = param_3;
  iVar14 = DAT_00c7169c;
  piVar3[0x99dd] = 0;
  *(undefined1 *)(piVar3 + 0x9a74) = *(undefined1 *)(iVar14 + 0x4abd1);
  pppiStack_100 = (int ***)0x6f5a11;
  FUN_009a1a30();
  if (param_5 == 0) {
    pppiStack_100 = (int ***)0xb681a8;
    ppppiStack_104 = (int ****)0x10;
    local_108 = (undefined1 *)0x6f5a23;
    FUN_00a112c0();
  }
  if (piVar3[0x998c] == 0) {
    pppiStack_100 = (int ***)&param_4;
    ppppiStack_104 = (int ****)0x6f5bd7;
    pppiStack_100 = (int ***)FUN_009e9320();
    local_8._0_1_ = 2;
    ppppiStack_104 = (int ****)0x6f5be3;
    FUN_009e9430();
    local_8 = (uint)local_8._1_3_ << 8;
    pppiStack_100 = local_80[0][1];
    ppppiStack_104 = (int ****)local_80;
    local_108 = (undefined1 *)0x6f5bf8;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              ();
    pppiStack_100 = (int ***)0x14;
    ppppiStack_104 = local_80[0];
    local_108 = (undefined1 *)0x6f5c02;
    FUN_00aef15c();
    if (piVar3[0x9961] != 0) {
      iVar14 = piVar3[0x6ef6];
      ppppiStack_104 = (int ****)(piVar3 + 0x6ef6);
      pppiStack_100 = *(int ****)(iVar14 + 4);
      local_108 = (undefined1 *)0x6f5c25;
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                ();
      *(int *)(iVar14 + 4) = iVar14;
      *(int *)iVar14 = iVar14;
      *(int *)(iVar14 + 8) = iVar14;
      piVar3[0x6ef7] = 0;
    }
  }
  else {
    piVar3[0x9961] = 0;
    iVar14 = piVar3[0x6ef6];
    piVar3[0x6ee2] = 0;
    *(undefined1 *)(piVar3 + 0x6ee1) = 0;
    ppppiStack_104 = (int ****)(piVar3 + 0x6ef6);
    piVar3[0x9a72] = piVar3[0x99ac];
    pppiStack_100 = *(int ****)(iVar14 + 4);
    local_108 = (undefined1 *)0x6f5a6a;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              ();
    *(int *)(iVar14 + 4) = iVar14;
    *(int *)iVar14 = iVar14;
    *(int *)(iVar14 + 8) = iVar14;
    piVar3[0x6ef7] = 0;
    *(undefined1 *)(piVar3 + 0x6ee1) = 1;
    FUN_009eb5b0(&pcStack_114,piVar3[0x998d]);
    FUN_009eb7f0();
    uVar13 = 0;
    if (piVar3[0x99b7] - piVar3[0x99b6] >> 2 != 0) {
      do {
        pppiStack_100 = *(int ****)(piVar3[0x99b6] + uVar13 * 4);
        ppppiStack_104 = (int ****)0x6f5ad0;
        FUN_006ef8f0();
        uVar13 = uVar13 + 1;
      } while (uVar13 < (uint)(piVar3[0x99b7] - piVar3[0x99b6] >> 2));
    }
    iVar14 = DAT_00c7169c;
    pppiStack_100 = (int ***)&DAT_00b64ff0;
    ppppiStack_104 = (int ****)0xb7aef8;
    local_108 = (undefined1 *)0x1;
    iStack_10c = 0x6f5afb;
    FUN_00a112c0();
    iVar4 = DAT_00c7169c;
    *(undefined1 *)(iVar14 + 0x15) = 1;
    iVar14 = piVar3[0x6ee2];
    uVar9 = *(undefined4 *)(iVar4 + 0x10);
    if (iVar14 == 0) {
      pppiStack_100 = (int ***)0xb1c640;
      ppppiStack_104 = (int ****)0x10;
      local_108 = (undefined1 *)0x6f5b26;
      FUN_00a112c0();
      iVar14 = piVar3[0x6ee2];
    }
    pppiStack_100 = (int ***)iVar14;
    if (iVar14 == 0) {
      pppiStack_100 = (int ***)0xb1c640;
      ppppiStack_104 = (int ****)0x10;
      local_108 = (undefined1 *)0x6f5b41;
      FUN_00a112c0();
      pppiStack_100 = (int ***)piVar3[0x6ee2];
    }
    ppppiStack_104 = (int ****)local_44;
    local_108 = (undefined1 *)0x6f5b54;
    FUN_009eb5b0();
    local_8._0_1_ = 1;
    ppppiStack_110 = (int ****)local_44;
    if (0xf < local_30) {
      ppppiStack_110 = local_44[0];
    }
    pcStack_114 = "RNG Start Seed: %s (%u) [Daily, %d]\n";
    iStack_10c = iVar14;
    local_108 = (undefined1 *)uVar9;
    FUN_00a112c0(1);
    local_8 = (uint)local_8._1_3_ << 8;
    if (0xf < local_30) {
      pppiStack_100 = (int ***)(local_30 + 1);
      pppppiVar10 = (int *****)local_44[0];
      if (0xfff < pppiStack_100) {
        pppppiVar10 = (int *****)local_44[0][-1];
        pppiStack_100 = (int ***)(local_30 + 0x24);
        if (0x1f < (uint)((int)local_44[0] + (-4 - (int)pppppiVar10))) {
                    /* WARNING: Subroutine does not return */
          pppiStack_100 = (int ***)0x6f5baa;
          _invalid_parameter_noinfo_noreturn();
        }
      }
      local_108 = (undefined1 *)0x6f5bb1;
      ppppiStack_104 = (int ****)pppppiVar10;
      FUN_00aef15c();
    }
    local_34 = 0;
    local_30 = 0xf;
    local_44[0] = (int ****)((uint)local_44[0] & 0xffffff00);
  }
  iVar14 = DAT_00c7169c;
  if ((char)piVar3[0x6ee1] == '\0') {
    pppiStack_100 = (int ***)0x6f5c4c;
    cVar6 = FUN_009e9b50();
    if (cVar6 != '\0') goto LAB_006f5c6f;
    ppppiStack_104 = (int ****)0x6f5c56;
    cVar6 = FUN_009595e0();
    if (((cVar6 != '\0') || ((char)piVar3[0x9962] != '\0')) || (piVar3[0x9961] != 0))
    goto LAB_006f5c6f;
    cVar6 = '\0';
  }
  else {
LAB_006f5c6f:
    cVar6 = '\x01';
  }
  pppiStack_100 = (int ***)0xb64ff0;
  if (cVar6 == '\0') {
    pppiStack_100 = (int ***)0xb7af24;
  }
  ppppiStack_104 = (int ****)0xb7aef8;
  local_108 = (undefined1 *)0x1;
  iStack_10c = 0x6f5c93;
  FUN_00a112c0();
  *(char *)(iVar14 + 0x15) = cVar6;
  if (piVar3[0x6ee2] == 0) {
    pppiStack_100 = (int ***)0xb1c640;
    ppppiStack_104 = (int ****)0x10;
    local_108 = (undefined1 *)0x6f5cb4;
    FUN_00a112c0();
  }
  uVar13 = piVar3[0x6ee3];
  if (uVar13 == 0) {
    pppiStack_100 = (int ***)0xb6bf54;
    ppppiStack_104 = (int ****)0x10;
    local_108 = (undefined1 *)0x6f5ccd;
    FUN_00a112c0();
    uVar13 = piVar3[0x6ee3];
    if (uVar13 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar13 = uVar13 >> ((byte)piVar3[0x6ee4] & 0x1f) ^ uVar13;
  uVar13 = uVar13 << ((byte)piVar3[0x6ee5] & 0x1f) ^ uVar13;
  uVar13 = uVar13 >> ((byte)piVar3[0x6ee6] & 0x1f) ^ uVar13;
  piVar3[0x6ee3] = uVar13;
  piVar3[0x6ea6] = uVar13;
  piVar3[0x6ea7] = 5;
  piVar3[0x6ea8] = 9;
  piVar3[0x6ea9] = 7;
  iVar14 = piVar3[0x6ee2];
  uVar9 = *(undefined4 *)(DAT_00c7169c + 0x10);
  if (iVar14 == 0) {
    pppiStack_100 = (int ***)0xb1c640;
    ppppiStack_104 = (int ****)0x10;
    local_108 = (undefined1 *)0x6f5d44;
    FUN_00a112c0();
    iVar14 = piVar3[0x6ee2];
  }
  pppiStack_100 = (int ***)iVar14;
  if (iVar14 == 0) {
    pppiStack_100 = (int ***)0xb1c640;
    ppppiStack_104 = (int ****)0x10;
    local_108 = (undefined1 *)0x6f5d5f;
    FUN_00a112c0();
    pppiStack_100 = (int ***)piVar3[0x6ee2];
  }
  ppppiStack_104 = (int ****)local_5c;
  local_108 = (undefined1 *)0x6f5d72;
  FUN_009eb5b0();
  local_8._0_1_ = 3;
  ppppiStack_110 = (int ****)local_5c;
  if (0xf < local_48) {
    ppppiStack_110 = local_5c[0];
  }
  pcStack_114 = "RNG Start Seed: %s (%u) [Net, %d]\n";
  iStack_10c = iVar14;
  local_108 = (undefined1 *)uVar9;
  FUN_00a112c0(1);
  local_8._0_1_ = 0;
  if (0xf < local_48) {
    pppiStack_100 = (int ***)(local_48 + 1);
    pppppiVar10 = (int *****)local_5c[0];
    if (0xfff < pppiStack_100) {
      pppppiVar10 = (int *****)local_5c[0][-1];
      pppiStack_100 = (int ***)(local_48 + 0x24);
      if (0x1f < (uint)((int)local_5c[0] + (-4 - (int)pppppiVar10))) {
                    /* WARNING: Subroutine does not return */
        pppiStack_100 = (int ***)0x6f5dc3;
        _invalid_parameter_noinfo_noreturn();
      }
    }
    local_108 = (undefined1 *)0x6f5dca;
    ppppiStack_104 = (int ****)pppppiVar10;
    FUN_00aef15c();
  }
  local_4c = 0;
  local_48 = 0xf;
  local_5c[0] = (int ****)((uint)local_5c[0] & 0xffffff00);
  pppiStack_100 = (int ***)0x6f5dea;
  FUN_009dc830();
  builtin_strncpy(acStack_24,"s.xm",4);
  local_18 = 0xf;
  piStack_1c = (int *)&DAT_0000000d;
  local_2c = 0x6c6f6f706d657469;
  piStack_20 = (int *)CONCAT22(piStack_20._2_2_,0x6c);
  pppiStack_100 = (int ***)&local_2c;
  local_8._0_1_ = 4;
  ppppiStack_104 = local_74;
  local_108 = (undefined1 *)0x6f5e36;
  puVar7 = (undefined4 *)FUN_008f5ad0();
  local_8 = CONCAT31(local_8._1_3_,5);
  if (0xf < (uint)puVar7[5]) {
    puVar7 = (undefined4 *)*puVar7;
  }
  if (piVar3[0x6ee2] == 0) {
    pppiStack_100 = (int ***)0xb1c640;
    ppppiStack_104 = (int ****)0x10;
    local_108 = (undefined1 *)0x6f5e59;
    FUN_00a112c0();
  }
  uVar13 = piVar3[0x6ee3];
  if (uVar13 == 0) {
    pppiStack_100 = (int ***)0xb6bf54;
    ppppiStack_104 = (int ****)0x10;
    local_108 = (undefined1 *)0x6f5e72;
    FUN_00a112c0();
    uVar13 = piVar3[0x6ee3];
    if (uVar13 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar13 = uVar13 >> ((byte)piVar3[0x6ee4] & 0x1f) ^ uVar13;
  uVar13 = uVar13 << ((byte)piVar3[0x6ee5] & 0x1f) ^ uVar13;
  ppppiStack_104 = (int ****)(uVar13 >> ((byte)piVar3[0x6ee6] & 0x1f) ^ uVar13);
  piVar3[0x6ee3] = (int)ppppiStack_104;
  local_108 = (undefined1 *)0x6f5eb7;
  pppiStack_100 = (int ***)puVar7;
  FUN_00734f30();
  local_8._0_1_ = 4;
  if (0xf < local_60) {
    pppiStack_100 = (int ***)(local_60 + 1);
    ppppiVar11 = (int ****)local_74[0];
    if (0xfff < pppiStack_100) {
      ppppiVar11 = (int ****)local_74[0][-1];
      pppiStack_100 = (int ***)(local_60 + 0x24);
      if (0x1f < (uint)((int)local_74[0] + (-4 - (int)ppppiVar11))) goto LAB_006f5f27;
    }
    local_108 = (undefined1 *)0x6f5ee8;
    ppppiStack_104 = ppppiVar11;
    FUN_00aef15c();
  }
  local_8._0_1_ = 0;
  local_64 = 0;
  local_60 = 0xf;
  local_74[0] = (int ***)((uint)local_74[0] & 0xffffff00);
  if (0xf < local_18) {
    pppiStack_100 = (int ***)(local_18 + 1);
    ppppiVar11 = (int ****)local_2c;
    if (0xfff < pppiStack_100) {
      ppppiVar11 = (int ****)((int ****)local_2c)[-1];
      pppiStack_100 = (int ***)(local_18 + 0x24);
      if (0x1f < (uint)((int)(int ****)local_2c + (-4 - (int)ppppiVar11))) {
LAB_006f5f27:
                    /* WARNING: Subroutine does not return */
        pppiStack_100 = (int ***)0x6f5f2d;
        _invalid_parameter_noinfo_noreturn();
      }
    }
    local_108 = (undefined1 *)0x6f5f34;
    ppppiStack_104 = ppppiVar11;
    FUN_00aef15c();
  }
  pppiStack_100 = (int ***)piVar3[0x6ee2];
  local_2c = local_2c & 0xffffffffffffff00;
  if (pppiStack_100 == (int ***)0x0) {
    pppiStack_100 = (int ***)0xb1c640;
    ppppiStack_104 = (int ****)0x10;
    local_108 = (undefined1 *)0x6f5f51;
    FUN_00a112c0();
    pppiStack_100 = (int ***)piVar3[0x6ee2];
  }
  ppppiStack_104 = (int ****)0x6f5f66;
  FUN_004218e0();
  pppiStack_100 = (int ***)(uint)(iVar1 != iVar12);
  ppppiStack_104 = param_1;
  local_108 = (undefined1 *)0x6f5f85;
  FUN_006f6500();
  uVar13 = 0;
  piVar8 = DAT_00c71678 + 0x6eaa;
  if (DAT_00c71678[0x6eab] - *piVar8 >> 2 != 0) {
    do {
      iVar12 = piVar8[1];
      if (iVar12 - *piVar8 >> 2 == 0) {
        pppiStack_100 = (int ***)0xb7e6bc;
        ppppiStack_104 = (int ****)0x10;
        local_108 = (undefined1 *)0x6f5fbc;
        FUN_00a112c0();
        iVar12 = piVar8[1];
      }
      piVar8 = (int *)*piVar8;
      if (uVar13 < (uint)(iVar12 - (int)piVar8 >> 2)) {
        piVar8 = piVar8 + uVar13;
      }
      pppiStack_100 = *(int ****)(*piVar8 + 0x1618);
      ppppiStack_104 = (int ****)0x6f5fdf;
      FUN_009baaa0();
      uVar13 = uVar13 + 1;
      piVar8 = DAT_00c71678 + 0x6eaa;
    } while (uVar13 < (uint)(DAT_00c71678[0x6eab] - *piVar8 >> 2));
  }
  piVar3[0x6ead] = -1;
  piVar3[0x6eb2] = -1;
  piVar3[0x6eaf] = -1;
  piVar3[0x6eb0] = 0;
  piVar3[0x6eae] = 0;
  piVar3[0x6eb4] = -1;
  piVar3[0x6eb5] = 0;
  piVar3[0x6eb3] = 0;
  piVar3[0x6eb7] = -1;
  piVar3[0x6eb9] = -1;
  piVar3[0x6eba] = 0;
  piVar3[0x6eb8] = 0;
  piVar3[0x6ebc] = -1;
  piVar3[0x6ebe] = -1;
  piVar3[0x6ebf] = 0;
  piVar3[0x6ebd] = 0;
  pppiStack_100 = (int ***)0x6f607c;
  FUN_009a8620();
  pppiStack_100 = (int ***)0x6f6083;
  FUN_007467c0();
  if (param_3 == 0x1f) {
    pppiStack_100 = (int ***)*piVar3;
    if ((0 < (int)pppiStack_100) &&
       ((6 < (int)pppiStack_100 || ((DAT_00c71678[0x9953] & 0x10000U) == 0)))) {
      if ((piVar3[1] == 4) || (piVar3[1] == 5)) {
        pppiStack_100 = (int ***)((int)pppiStack_100 + 1);
      }
      if ((int)pppiStack_100 < 8) {
        ppppiStack_104 = (int ****)0x6f60c9;
        FUN_00708050();
      }
    }
    iVar12 = DAT_00c7169c;
    piVar8 = DAT_00c71678;
    *piVar3 = 0xb;
    piVar3[1] = 0;
    *(undefined1 *)(iVar12 + 0x21c10) = 0;
    if ((piVar8[0x9a72] == 2) || (uVar9 = 0xf, piVar8[0x9a72] == 3)) {
      uVar9 = 0x11;
    }
    *(undefined4 *)(iVar12 + 0x219c0) = uVar9;
    if ((((piVar8[0x9a72] == 2) || (piVar8[0x9a72] == 3)) || (6 < *piVar3)) ||
       ((piVar3[1] != 4 && (piVar3[1] != 5)))) {
      piVar8[0x9940] = 36000;
    }
    else {
      piVar8[0x9940] = 45000;
    }
  }
  pppiStack_100 = (int ***)0x1;
  ppppiStack_104 = (int ****)0x6f614a;
  FUN_00744940();
  ppppiStack_104 = (int ****)0x6f6153;
  pppiStack_100 = (int ***)(piVar3 + 0x6eaa);
  FUN_0043eca0();
  piVar5 = piStack_1c;
  local_8._0_1_ = 6;
  for (piVar8 = piStack_20; piVar8 != piVar5; piVar8 = piVar8 + 1) {
    if (*(int *)(*piVar8 + 0x2c) == 0) {
      pppiStack_100 = (int ***)0x6f616e;
      FUN_007bc740();
    }
  }
  local_8 = (uint)local_8._1_3_ << 8;
  pppiStack_100 = (int ***)0x6f6181;
  FID_conflict__Tidy();
  pppiStack_100 = (int ***)0x6f6192;
  FUN_009bc000();
  pppiStack_100 = (int ***)((int)&local_2c + 4);
  ppppiStack_104 = (int ****)0x1;
  local_18 = 0;
  local_2c = local_2c & 0xffffffff;
  acStack_24[0] = '\0';
  acStack_24[1] = '\0';
  acStack_24[2] = '\0';
  acStack_24[3] = '\0';
  piStack_20 = (int *)0x0;
  piStack_1c = (int *)0x3f800000;
  local_108 = (undefined1 *)0x3d23d70a;
  iStack_10c = 0x6f61b9;
  FUN_006f5210();
  pppiStack_100 = (int ***)0x6f61c4;
  FUN_009b5cb0();
  piVar3[0x9a76] = piVar3[0x9a75];
  pppiStack_100 = (int ***)0x6f61db;
  FUN_00802980();
LAB_006f61db:
  local_108 = (undefined1 *)&ppppiStack_104;
  iStack_10c = 0x6f61f0;
  FUN_0090f4c0();
  local_108 = (undefined1 *)0x1;
  iStack_10c = 0x6f61fd;
  FUN_0090eca0();
  pppiStack_100 = (int ***)0x0;
  ppppiStack_104 = (int ****)0x6f6204;
  FUN_00864ee0();
  *(undefined1 *)((int)piVar3 + 0x269e9) = 0;
  piVar3[0x9970] = 0;
  pppiStack_100 = in_stack_00000064[1];
  ppppiStack_104 = (int ****)&stack0x00000064;
  local_108 = (undefined1 *)0x6f6226;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ();
  pppiStack_100 = (int ***)0x14;
  ppppiStack_104 = in_stack_00000064;
  local_108 = (undefined1 *)0x6f6230;
  FUN_00aef15c();
  ExceptionList = local_10;
  return;
}

