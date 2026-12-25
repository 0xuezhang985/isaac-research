/* Static decompiler output; not original source. Address 0x006f6dd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006f6dd0(undefined4 *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  char *pcStack_80;
  undefined8 *puStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  uint *puStack_70;
  char *pcStack_6c;
  uint uStack_68;
  uint local_48 [4];
  undefined4 local_38;
  uint local_34;
  undefined8 local_30;
  char acStack_28 [4];
  int *piStack_24;
  int *piStack_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afbf35;
  local_10 = ExceptionList;
  uStack_68 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined1 *)(DAT_00c71678 + 0x2658a) = 1;
  *(undefined4 *)(iVar3 + 0x269c8) = param_1[0x20];
  iVar8 = DAT_00c7169c;
  *(undefined4 *)(iVar3 + 0x26584) = 0;
  *(undefined1 *)(iVar3 + 0x269d0) = *(undefined1 *)(iVar8 + 0x4abd1);
  pcStack_6c = (char *)0x6f6e44;
  local_18 = uStack_68;
  FUN_009a1a30();
  *(undefined4 *)(iVar3 + 0x26630) = *param_1;
  *(undefined4 *)(iVar3 + 0x26634) = param_1[1];
  *(undefined1 *)(iVar3 + 0x26638) = *(undefined1 *)(param_1 + 2);
  *(undefined4 *)(iVar3 + 0x2663c) = param_1[3];
  pcStack_6c = (char *)(param_1 + 4);
  puStack_70 = (uint *)0x6f6e77;
  FUN_006f6260();
  puStack_70 = (uint *)(iVar3 + 0x1bbd8);
  *(undefined4 *)(iVar3 + 0x1bb88) = 0;
  iVar8 = *puStack_70;
  *(undefined1 *)(iVar3 + 0x1bb84) = 0;
  pcStack_6c = *(char **)(iVar8 + 4);
  uStack_74 = 0x6f6e9a;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ();
  *(int *)(iVar8 + 4) = iVar8;
  *(int *)iVar8 = iVar8;
  *(int *)(iVar8 + 8) = iVar8;
  *(undefined4 *)(iVar3 + 0x1bbdc) = 0;
  *(undefined1 *)(iVar3 + 0x1bb84) = 1;
  FUN_009eb5b0(&pcStack_80,param_1[1]);
  FUN_009eb7f0();
  uVar9 = 0;
  if ((int)(param_1[0x2b] - param_1[0x2a]) >> 2 != 0) {
    do {
      pcStack_6c = *(char **)(param_1[0x2a] + uVar9 * 4);
      puStack_70 = (uint *)0x6f6f00;
      FUN_006ef8f0();
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)((int)(param_1[0x2b] - param_1[0x2a]) >> 2));
  }
  if (*(int *)(iVar3 + 0x1bb88) == 0) {
    pcStack_6c = "Error: Game Start Seed was not set.\n";
    puStack_70 = (uint *)0x10;
    uStack_74 = 0x6f6f2c;
    FUN_00a112c0();
  }
  uVar9 = *(uint *)(iVar3 + 0x1bb8c);
  if (uVar9 == 0) {
    pcStack_6c = "RNG Seed is zero!\n";
    puStack_70 = (uint *)0x10;
    uStack_74 = 0x6f6f45;
    FUN_00a112c0();
    uVar9 = *(uint *)(iVar3 + 0x1bb8c);
    if (uVar9 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  iVar8 = DAT_00c7169c;
  uVar9 = uVar9 >> ((byte)*(undefined4 *)(iVar3 + 0x1bb90) & 0x1f) ^ uVar9;
  uVar9 = uVar9 << ((byte)*(undefined4 *)(iVar3 + 0x1bb94) & 0x1f) ^ uVar9;
  uVar9 = uVar9 >> ((byte)*(undefined4 *)(iVar3 + 0x1bb98) & 0x1f) ^ uVar9;
  *(uint *)(iVar3 + 0x1bb8c) = uVar9;
  pcStack_6c = "True";
  *(uint *)(iVar3 + 0x1ba98) = uVar9;
  puStack_70 = (uint *)0xb7aef8;
  *(undefined8 *)(iVar3 + 0x1ba9c) = 0x900000005;
  uStack_74 = 1;
  *(undefined4 *)(iVar3 + 0x1baa4) = 7;
  iStack_78 = 0x6f6fb5;
  FUN_00a112c0();
  iVar4 = DAT_00c7169c;
  *(undefined1 *)(iVar8 + 0x15) = 1;
  iVar8 = *(int *)(iVar3 + 0x1bb88);
  uVar1 = *(undefined4 *)(iVar4 + 0x10);
  if (iVar8 == 0) {
    pcStack_6c = "Error: Game Start Seed was not set.\n";
    puStack_70 = (uint *)0x10;
    uStack_74 = 0x6f6fdd;
    FUN_00a112c0();
    iVar8 = *(int *)(iVar3 + 0x1bb88);
  }
  pcStack_6c = (char *)iVar8;
  if (iVar8 == 0) {
    pcStack_6c = "Error: Game Start Seed was not set.\n";
    puStack_70 = (uint *)0x10;
    uStack_74 = 0x6f6ff8;
    FUN_00a112c0();
    pcStack_6c = *(char **)(iVar3 + 0x1bb88);
  }
  puStack_70 = (uint *)&local_30;
  uStack_74 = 0x6f700b;
  FUN_009eb5b0();
  local_8 = 0;
  puStack_7c = &local_30;
  if (0xf < local_1c) {
    puStack_7c = (undefined8 *)local_30;
  }
  pcStack_80 = "RNG Start Seed: %s (%u) [Daily, %d]\n";
  iStack_78 = iVar8;
  uStack_74 = uVar1;
  FUN_00a112c0(1);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
    pcStack_6c = (char *)(local_1c + 1);
    puVar7 = (undefined8 *)local_30;
    if (0xfff < pcStack_6c) {
      puVar7 = *(undefined8 **)((int)(undefined8 *)local_30 + -4);
      pcStack_6c = (char *)(local_1c + 0x24);
      if (0x1f < (uint)((int)(undefined8 *)local_30 + (-4 - (int)puVar7))) {
                    /* WARNING: Subroutine does not return */
        pcStack_6c = (char *)0x6f7064;
        _invalid_parameter_noinfo_noreturn();
      }
    }
    uStack_74 = 0x6f706b;
    puStack_70 = (uint *)puVar7;
    FUN_00aef15c();
  }
  piStack_20 = (int *)0x0;
  local_1c = 0xf;
  local_30 = local_30 & 0xffffffffffffff00;
  pcStack_6c = (char *)0x6f708b;
  FUN_009dc830();
  builtin_strncpy(acStack_28,"s.xm",4);
  local_1c = 0xf;
  piStack_20 = (int *)&DAT_0000000d;
  local_30 = 0x6c6f6f706d657469;
  piStack_24 = (int *)CONCAT22(piStack_24._2_2_,0x6c);
  pcStack_6c = (char *)&local_30;
  local_8 = 1;
  puStack_70 = local_48;
  uStack_74 = 0x6f70da;
  puVar6 = (undefined4 *)FUN_008f5ad0();
  local_8 = CONCAT31(local_8._1_3_,2);
  if (0xf < (uint)puVar6[5]) {
    puVar6 = (undefined4 *)*puVar6;
  }
  if (*(int *)(iVar3 + 0x1bb88) == 0) {
    pcStack_6c = "Error: Game Start Seed was not set.\n";
    puStack_70 = (uint *)0x10;
    uStack_74 = 0x6f70fd;
    FUN_00a112c0();
  }
  uVar9 = *(uint *)(iVar3 + 0x1bb8c);
  if (uVar9 == 0) {
    pcStack_6c = "RNG Seed is zero!\n";
    puStack_70 = (uint *)0x10;
    uStack_74 = 0x6f7116;
    FUN_00a112c0();
    uVar9 = *(uint *)(iVar3 + 0x1bb8c);
    if (uVar9 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar9 = uVar9 >> ((byte)*(undefined4 *)(iVar3 + 0x1bb90) & 0x1f) ^ uVar9;
  uVar9 = uVar9 << ((byte)*(undefined4 *)(iVar3 + 0x1bb94) & 0x1f) ^ uVar9;
  puStack_70 = (uint *)(uVar9 >> ((byte)*(undefined4 *)(iVar3 + 0x1bb98) & 0x1f) ^ uVar9);
  *(uint **)(iVar3 + 0x1bb8c) = puStack_70;
  uStack_74 = 0x6f715b;
  pcStack_6c = (char *)puVar6;
  FUN_00734f30();
  local_8 = CONCAT31(local_8._1_3_,1);
  if (0xf < local_34) {
    pcStack_6c = (char *)(local_34 + 1);
    uVar9 = local_48[0];
    if (0xfff < pcStack_6c) {
      uVar9 = *(uint *)(local_48[0] - 4);
      pcStack_6c = (char *)(local_34 + 0x24);
      if (0x1f < (local_48[0] - uVar9) - 4) goto LAB_006f71ce;
    }
    uStack_74 = 0x6f718c;
    puStack_70 = (uint *)uVar9;
    FUN_00aef15c();
  }
  local_8 = 0xffffffff;
  local_38 = 0;
  local_34 = 0xf;
  local_48[0] = local_48[0] & 0xffffff00;
  if (0xf < local_1c) {
    pcStack_6c = (char *)(local_1c + 1);
    iVar8 = (int)(undefined8 *)local_30;
    if (0xfff < pcStack_6c) {
      iVar8 = *(int *)((int)(undefined8 *)local_30 + -4);
      pcStack_6c = (char *)(local_1c + 0x24);
      if (0x1f < ((int)(undefined8 *)local_30 - iVar8) - 4U) {
LAB_006f71ce:
                    /* WARNING: Subroutine does not return */
        pcStack_6c = (char *)0x6f71d4;
        _invalid_parameter_noinfo_noreturn();
      }
    }
    uStack_74 = 0x6f71db;
    puStack_70 = (uint *)iVar8;
    FUN_00aef15c();
  }
  pcStack_6c = *(char **)(iVar3 + 0x1bb88);
  if (pcStack_6c == (char *)0x0) {
    pcStack_6c = "Error: Game Start Seed was not set.\n";
    puStack_70 = (uint *)0x10;
    uStack_74 = 0x6f71f4;
    FUN_00a112c0();
    pcStack_6c = *(char **)(iVar3 + 0x1bb88);
  }
  puStack_70 = (uint *)0x6f7209;
  FUN_004218e0();
  if (*(int *)(iVar3 + 0x1bb88) == 0) {
    pcStack_6c = "Error: Game Start Seed was not set.\n";
    puStack_70 = (uint *)0x10;
    uStack_74 = 0x6f7224;
    FUN_00a112c0();
  }
  pcStack_6c = *(char **)(iVar3 + 0x1bbd4);
  puStack_70 = (uint *)param_1[0x15];
  uStack_74 = 0x6f7237;
  FUN_009b8f40();
  pcStack_6c = (char *)0x6f723e;
  FUN_007467c0();
  pcStack_6c = (char *)0x1;
  puStack_70 = (uint *)0x6f7247;
  FUN_00744940();
  puStack_70 = (uint *)0x6f7250;
  pcStack_6c = (char *)(iVar3 + 0x1baa8);
  FUN_0043eca0();
  piVar5 = piStack_20;
  local_8 = 3;
  for (piVar10 = piStack_24; piVar10 != piVar5; piVar10 = piVar10 + 1) {
    if (*(int *)(*piVar10 + 0x2c) == 0) {
      pcStack_6c = (char *)0x6f726e;
      FUN_007bc740();
    }
  }
  local_8 = 0xffffffff;
  pcStack_6c = (char *)0x6f7284;
  FID_conflict__Tidy();
  pcStack_6c = (char *)0x6f7295;
  FUN_009bc000();
  pcStack_6c = (char *)((int)&local_30 + 4);
  puStack_70 = (uint *)0x1;
  local_1c = 0;
  local_30 = local_30 & 0xffffffff;
  acStack_28[0] = '\0';
  acStack_28[1] = '\0';
  acStack_28[2] = '\0';
  acStack_28[3] = '\0';
  piStack_24 = (int *)0x0;
  piStack_20 = (int *)0x3f800000;
  uStack_74 = 0x3d23d70a;
  iStack_78 = 0x6f72bc;
  FUN_006f5210();
  pcStack_6c = "j";
  FUN_009b5cb0();
  pcStack_6c = (char *)0x0;
  puStack_70 = (uint *)0x6f72ce;
  FUN_00864ee0();
  ExceptionList = local_10;
  return;
}

