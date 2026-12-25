/* Static decompiler output; not original source. Address 0x009e1c30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_009e1c30(undefined4 param_1)

{
  char cVar1;
  ulonglong uVar2;
  undefined2 uVar3;
  uint uVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  ulonglong *puVar9;
  undefined4 uVar10;
  undefined4 *in_ECX;
  int iVar11;
  uint uVar12;
  int local_488;
  int iStack_484;
  int iStack_480;
  int iStack_47c;
  undefined8 local_478;
  uint local_470 [4];
  undefined4 local_460;
  uint local_45c;
  char *local_458;
  undefined4 local_448;
  uint local_444;
  ulonglong local_440;
  undefined4 local_438;
  undefined1 local_434;
  int local_430;
  uint local_42c;
  char local_428 [1028];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  uVar2 = local_440;
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b0f862;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_430 = 0;
  local_42c = 0xf;
  local_440 = local_440 & 0xffffffff00000000;
  local_14 = 0;
  uVar3 = local_438._2_2_;
  local_24 = uVar4;
  switch(*in_ECX) {
  case 0:
    local_430 = 6;
    local_440 = CONCAT17(SUB81(uVar2,7),0x657669746361);
    puStack_20 = &stack0xfffffffc;
    break;
  case 1:
    local_430 = 9;
    local_440 = 0x7269665f72616574;
    local_438._0_1_ = 'e';
    local_438._1_1_ = '\0';
    local_438 = CONCAT22(uVar3,(undefined2)local_438);
    puStack_20 = &stack0xfffffffc;
    break;
  case 2:
    local_430 = 9;
    local_440 = 0x69685f796d656e65;
    local_438._0_1_ = 't';
    local_438._1_1_ = '\0';
    local_438 = CONCAT22(uVar3,(undefined2)local_438);
    puStack_20 = &stack0xfffffffc;
    break;
  case 3:
    local_430 = 10;
    local_440 = 0x696b5f796d656e65;
    local_438._0_1_ = 'l';
    local_438._1_1_ = 'l';
    local_438._2_1_ = '\0';
    puStack_20 = &stack0xfffffffc;
    break;
  case 4:
    local_430 = 0xc;
    local_440 = 0x745f6567616d6164;
    local_438._0_1_ = 'a';
    local_438._1_1_ = 'k';
    local_438._2_1_ = 'e';
    local_438._3_1_ = 'n';
    local_434 = 0;
    puStack_20 = &stack0xfffffffc;
    break;
  case 5:
    local_430 = 10;
    local_440 = 0x656c635f6d6f6f72;
    local_438._0_1_ = 'a';
    local_438._1_1_ = 'r';
    local_438._2_1_ = '\0';
    puStack_20 = &stack0xfffffffc;
    break;
  case 6:
    puStack_20 = &stack0xfffffffc;
    FUN_0041e420();
    pcVar5 = local_428;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(local_428,(int)pcVar5 - (int)(local_428 + 1));
    break;
  case 7:
    pcVar5 = (char *)FUN_0040cf00(uVar4);
    local_430 = 0x10;
    local_42c = 0x1f;
    builtin_strncpy(pcVar5,"pickup_collected",0x11);
    local_440 = CONCAT44(local_440._4_4_,pcVar5);
    break;
  case 8:
    local_430 = 5;
    local_440 = CONCAT26(SUB82(uVar2,6),0x6e69616863);
    puStack_20 = &stack0xfffffffc;
    break;
  default:
    local_430 = 7;
    local_440 = 0x6e776f6e6b6e75;
    puStack_20 = &stack0xfffffffc;
  }
  FUN_004997f0(&DAT_00b783bc,4);
  switch(in_ECX[1]) {
  case 0:
    FUN_0072fd10();
    uVar10 = FUN_0072ff10(local_470,0);
    local_14._0_1_ = 1;
    local_448 = 0;
    local_444 = 0xf;
    local_458 = (char *)0x0;
    local_458 = (char *)FUN_0040cf00(uVar4);
    local_448 = 0x10;
    local_444 = 0x1f;
    builtin_strncpy(local_458,"use_active_item ",0x11);
    local_14._0_1_ = 2;
    puVar9 = &local_440;
    if (0xf < local_42c) {
      puVar9 = (ulonglong *)local_440;
    }
    piVar6 = (int *)FUN_00651b10(0,puVar9,local_430);
    local_488 = *piVar6;
    iStack_484 = piVar6[1];
    iStack_480 = piVar6[2];
    iStack_47c = piVar6[3];
    local_478 = *(undefined8 *)(piVar6 + 4);
    piVar6[4] = 0;
    piVar6[5] = 0xf;
    *(undefined1 *)piVar6 = 0;
    local_14 = CONCAT31(local_14._1_3_,3);
    FUN_00431070(param_1,&local_488,uVar10);
    if (0xf < local_478._4_4_) {
      uVar4 = local_478._4_4_ + 1;
      iVar11 = local_488;
      if (0xfff < uVar4) {
        iVar11 = *(int *)(local_488 + -4);
        uVar4 = local_478._4_4_ + 0x24;
        if (0x1f < (local_488 - iVar11) - 4U) goto LAB_009e2103;
      }
      FUN_00aef15c(iVar11,uVar4);
    }
    if (0xf < local_444) {
      uVar4 = local_444 + 1;
      pcVar5 = local_458;
      if (0xfff < uVar4) {
        pcVar5 = *(char **)(local_458 + -4);
        uVar4 = local_444 + 0x24;
        if ((char *)0x1f < local_458 + (-4 - (int)pcVar5)) goto LAB_009e2103;
      }
      FUN_00aef15c(pcVar5,uVar4);
    }
    local_448 = 0;
    local_444 = 0xf;
    local_458 = (char *)((uint)local_458 & 0xffffff00);
    if (0xf < local_45c) {
      uVar12 = local_45c + 1;
      uVar4 = local_470[0];
      if (0xfff < uVar12) {
        uVar4 = *(uint *)(local_470[0] - 4);
        uVar12 = local_45c + 0x24;
        if (0x1f < (local_470[0] - uVar4) - 4) goto LAB_009e2103;
      }
      FUN_00aef15c(uVar4,uVar12);
    }
    local_460 = 0;
    local_45c = 0xf;
    local_470[0] = local_470[0] & 0xffffff00;
    goto LAB_009e20cb;
  case 1:
    FUN_0072fd10();
    uVar10 = FUN_0072ff10(local_470,0);
    local_14._0_1_ = 4;
    local_448 = 0;
    local_444 = 0xf;
    local_458 = (char *)0x0;
    local_458 = (char *)FUN_0040cf00(uVar4);
    local_448 = 0x15;
    local_444 = 0x1f;
    builtin_strncpy(local_458,"add_temporary_effect ",0x16);
    local_14._0_1_ = 5;
    uVar8 = FUN_009e2520();
    local_14 = CONCAT31(local_14._1_3_,6);
    FUN_00431070(param_1,uVar8,uVar10);
    FUN_0040d040();
    if (0xf < local_444) {
      uVar4 = local_444 + 1;
      pcVar5 = local_458;
      if (0xfff < uVar4) {
        pcVar5 = *(char **)(local_458 + -4);
        uVar4 = local_444 + 0x24;
        if ((char *)0x1f < local_458 + (-4 - (int)pcVar5)) goto LAB_009e2103;
      }
      FUN_00aef15c(pcVar5,uVar4);
    }
    local_448 = 0;
    local_444 = 0xf;
    local_458 = (char *)((uint)local_458 & 0xffffff00);
    FUN_0040d040();
    goto LAB_009e20cb;
  case 2:
    uVar4 = (uint)*(ushort *)(in_ECX + 4);
    if (uVar4 == 0xffff) {
      uVar4 = 0xffffffff;
    }
    FUN_0041e420(local_428,0x400,"convert_entities %d.%d to %d.%d",
                 *(undefined2 *)((int)in_ECX + 0x12),uVar4,(uint)in_ECX[5] >> 0x10,
                 in_ECX[5] & 0xffff);
    pcVar5 = local_428;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 3:
    FUN_0041e420(local_428,0x400,"area_damage %g (flags %08llx%08llx)",(double)(float)in_ECX[7],
                 in_ECX[10],in_ECX[0xb],in_ECX[8],in_ECX[9]);
    pcVar5 = local_428;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 4:
    FUN_0041e420();
    pcVar5 = local_428;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  case 5:
    FUN_0041e420();
    pcVar5 = local_428;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    break;
  default:
    if (0x7fffffffU - local_430 < 7) goto LAB_009e2454;
    puVar9 = &local_440;
    if (0xf < local_42c) {
      puVar9 = (ulonglong *)local_440;
    }
    FUN_00421680(param_1,local_430,puVar9,local_430,"unknown",7);
LAB_009e20cb:
    if (local_42c < 0x10) {
      ExceptionList = local_1c;
      return param_1;
    }
    uVar4 = local_42c + 1;
    iVar11 = (int)(ulonglong *)local_440;
    if (0xfff < uVar4) {
      iVar11 = *(int *)((int)(ulonglong *)local_440 + -4);
      iVar7 = (int)(ulonglong *)local_440 - iVar11;
      goto joined_r0x009e230a;
    }
    goto LAB_009e2310;
  }
  if (0x7fffffffU - local_430 < (uint)((int)pcVar5 - (int)(local_428 + 1))) {
LAB_009e2454:
    uVar10 = FUN_0040ccc0();
    return uVar10;
  }
  puVar9 = &local_440;
  if (0xf < local_42c) {
    puVar9 = (ulonglong *)local_440;
  }
  FUN_00421680(param_1,local_428,puVar9,local_430,local_428,(int)pcVar5 - (int)(local_428 + 1));
  if (0xf < local_42c) {
    uVar4 = local_42c + 1;
    iVar11 = (int)(ulonglong *)local_440;
    if (0xfff < uVar4) {
      iVar11 = *(int *)((int)(ulonglong *)local_440 + -4);
      iVar7 = (int)(ulonglong *)local_440 - iVar11;
joined_r0x009e230a:
      uVar4 = local_42c + 0x24;
      if (0x1f < iVar7 - 4U) {
LAB_009e2103:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
LAB_009e2310:
    FUN_00aef15c(iVar11,uVar4);
  }
  ExceptionList = local_1c;
  return param_1;
}

