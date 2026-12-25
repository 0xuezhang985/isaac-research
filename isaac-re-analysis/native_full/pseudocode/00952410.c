/* Static decompiler output; not original source. Address 0x00952410 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00952410(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 extraout_ECX;
  char *pcVar8;
  char *pcVar9;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  bool bVar13;
  undefined1 *local_248;
  int *local_244;
  undefined1 *local_240;
  int *local_23c;
  undefined1 *local_238;
  char local_231;
  char *local_230;
  char *local_22c [4];
  undefined4 local_21c;
  uint local_218;
  char local_214 [255];
  char cStack_115;
  char local_114 [256];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar12 = DAT_00c7169c;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0bf11;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_238 = DAT_00c7169c;
  DAT_00c7169c[0x20dcc] = 0;
  local_14 = uVar4;
  FUN_00a26810("stringtable.sta");
  FUN_00a26810("stringtable_pc.sta");
  FUN_00954760(extraout_ECX);
  *(undefined4 *)(puVar12 + 0x4b0d4) = 0;
  puVar12[0x4b3ca] = 1;
  FUN_0041e420(local_214,0x100,&DAT_00b60c28,&DAT_00c72a28,"options.ini",uVar4);
  iVar5 = FUN_00a17180(local_214);
  local_231 = iVar5 != 0;
  if (iVar5 != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0);
    local_8 = 0xffffffff;
  }
  if (local_231 == '\0') {
    memset(local_114,0,0x100);
    pcVar8 = local_214;
    do {
      cVar3 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar3 != '\0');
    strncpy(local_114,local_214,(size_t)(pcVar8 + (-0x28 - (int)(local_214 + 1))));
    pcVar8 = local_114;
    do {
      local_230 = pcVar8;
      pcVar8 = local_230 + 1;
    } while (*local_230 != '\0');
    strncpy(local_230,"Binding of Isaac Repentance",0x1c);
    pcVar8 = &cStack_115;
    do {
      pcVar9 = pcVar8 + 1;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar9 != '\0');
    pcVar8[0] = '/';
    pcVar8[1] = '\0';
    pcVar8 = &cStack_115;
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (pcVar9[1] != '\0');
    builtin_strncpy(pcVar9 + 1,"options.ini",0xc);
    cVar3 = FUN_00925e30(local_114,local_214);
    puVar12 = local_238;
    if (cVar3 == '\0') {
      strncpy(local_230,"Binding of Isaac Afterbirth+",0x1d);
      pcVar8 = &cStack_115;
      do {
        pcVar9 = pcVar8 + 1;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar9 != '\0');
      pcVar8[0] = '/';
      pcVar8[1] = '\0';
      pcVar8 = &cStack_115;
      do {
        pcVar9 = pcVar8;
        pcVar8 = pcVar9 + 1;
      } while (pcVar9[1] != '\0');
      builtin_strncpy(pcVar9 + 1,"options.ini",0xc);
      cVar3 = FUN_00925e30(local_114,local_214);
      puVar12 = local_238;
      if (cVar3 == '\0') {
        strncpy(local_230,"Binding of Isaac Afterbirth",0x1c);
        pcVar8 = &cStack_115;
        do {
          pcVar9 = pcVar8 + 1;
          pcVar8 = pcVar8 + 1;
        } while (*pcVar9 != '\0');
        pcVar8[0] = '/';
        pcVar8[1] = '\0';
        pcVar8 = &cStack_115;
        do {
          pcVar9 = pcVar8;
          pcVar8 = pcVar9 + 1;
        } while (pcVar9[1] != '\0');
        builtin_strncpy(pcVar9 + 1,"options.ini",0xc);
        cVar3 = FUN_00925e30(local_114,local_214);
        puVar12 = local_238;
        if (cVar3 == '\0') {
          strncpy(local_230,"Binding of Isaac Rebirth",0x19);
          pcVar8 = &cStack_115;
          do {
            pcVar9 = pcVar8 + 1;
            pcVar8 = pcVar8 + 1;
          } while (*pcVar9 != '\0');
          pcVar8[0] = '/';
          pcVar8[1] = '\0';
          pcVar8 = &cStack_115;
          do {
            pcVar9 = pcVar8;
            pcVar8 = pcVar9 + 1;
          } while (pcVar9[1] != '\0');
          builtin_strncpy(pcVar9 + 1,"options.ini",0xc);
          cVar3 = FUN_00925e30(local_114,local_214);
          puVar12 = local_238;
          if (cVar3 == '\0') {
            FUN_00a112c0(8,"Couldn\'t retrieve previous version of options config\n");
            puVar12 = local_238;
          }
        }
      }
    }
  }
  FUN_00924180();
  FUN_00924440(local_214);
  piVar6 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
  if ((*piVar6 == 0) || (uVar10 = extraout_ECX_00, puVar12[0x2a3a4] == '\0')) {
    FUN_00a112c0(1,"[warn] SteamCloud is either not available or disabled in Options.ini.\n");
    uVar10 = extraout_ECX_01;
  }
  FUN_00954760(uVar10);
  FUN_00423990();
  FUN_008f61d0();
  FUN_008f4a30();
  FUN_00a18300(0,0);
  FUN_00a18230();
  FUN_00a19180(1);
  FUN_009e94e0();
  puVar12[0x4abd1] = puVar12[0x2a398];
  FUN_00951730();
  *(undefined4 *)(puVar12 + 0xc) = 0;
  *(undefined4 *)(puVar12 + 8) = 0;
  *(undefined4 *)(puVar12 + 0x10) = 0;
  *(undefined4 *)(puVar12 + 0x4abbc) = 0;
  *(undefined2 *)(puVar12 + 0x4abc4) = 0;
  *(undefined4 *)(puVar12 + 0x4abc0) = 0;
  FUN_00952df0();
  local_230 = (char *)FUN_00a0f4c0(0x68e88);
  local_8 = 1;
  if (local_230 == (char *)0x0) {
    DAT_00c71678 = 0;
  }
  else {
    DAT_00c71678 = FUN_006f1020();
  }
  local_8 = 0xffffffff;
  FUN_006f4740();
  *(undefined4 *)(puVar12 + 0x4abbc) = 0;
  *(undefined4 *)(puVar12 + 0x4abd4) = 0;
  if (puVar12[0x2a3a6] != '\0') {
    local_21c = 0;
    local_218 = 0xf;
    local_22c[0] = (char *)0x0;
    local_22c[0] = (char *)FUN_0040cf00();
    local_21c = 0x12;
    local_218 = 0x1f;
    builtin_strncpy(local_22c[0],"gfx/ui/cursor.anm2",0x13);
    local_8 = 2;
    FUN_0040bd50(local_22c,1);
    local_8 = 0xffffffff;
    if (0xf < local_218) {
      uVar4 = local_218 + 1;
      pcVar8 = local_22c[0];
      if (0xfff < uVar4) {
        pcVar8 = *(char **)(local_22c[0] + -4);
        uVar4 = local_218 + 0x24;
        if ((char *)0x1f < local_22c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar8,uVar4);
    }
    pbVar2 = *(byte **)(puVar12 + 0x4b2dc);
    if (pbVar2 == (byte *)0x0) {
LAB_00952994:
      cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        puVar12[0x4b2ec] = 1;
      }
    }
    else {
      pbVar7 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar7 = *(byte **)pbVar2;
      }
      pbVar11 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar7;
        bVar13 = bVar1 < *pbVar11;
        if (bVar1 != *pbVar11) {
LAB_00952970:
          uVar4 = -(uint)bVar13 | 1;
          goto LAB_00952975;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar13 = bVar1 < pbVar11[1];
        if (bVar1 != pbVar11[1]) goto LAB_00952970;
        pbVar7 = pbVar7 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_00952975:
      if ((uVar4 != 0) || ((pbVar2[0x34] != 0 && (puVar12[0x4b2ec] == '\0')))) goto LAB_00952994;
    }
    *(undefined4 *)(puVar12 + 0x4b3c4) = 0;
  }
  if ((DAT_00c796bc & 1) == 0) {
    puVar12[0x2a3c9] = 0;
  }
  puVar12[0x4b288] = 0;
  puVar12[0x4b130] = 0;
  puVar12[0x21618] = 0;
  puVar12[0x4b2a4] = 0;
  *puVar12 = 0;
  puVar12[0x4abc7] = 1;
  puVar12[0x4b3c9] = 0;
  *(undefined4 *)(puVar12 + 0x4b3cc) = DAT_00c7b640;
  *(undefined4 *)(puVar12 + 0x4b3d0) = DAT_00c7b644;
  *(undefined2 *)(puVar12 + 0x4b284) = 0;
  FUN_00835f70();
  local_230 = puVar12 + 0x4abe4;
  local_21c = 0;
  local_218 = 0xf;
  local_22c[0] = (char *)0x0;
  local_22c[0] = (char *)FUN_0040cf00();
  local_21c = 0x13;
  local_218 = 0x1f;
  builtin_strncpy(local_22c[0],"gfx/ui/Buttons.anm2",0x14);
  local_8 = 3;
  FUN_0040bd50(local_22c,1);
  local_8 = 0xffffffff;
  if (0xf < local_218) {
    uVar4 = local_218 + 1;
    pcVar8 = local_22c[0];
    if (0xfff < uVar4) {
      pcVar8 = *(char **)(local_22c[0] + -4);
      uVar4 = local_218 + 0x24;
      if ((char *)0x1f < local_22c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar4);
  }
  local_21c = 0;
  local_218 = 0xf;
  local_22c[0] = (char *)0x0;
  local_22c[0] = (char *)FUN_0040cf00();
  local_21c = 0x19;
  local_218 = 0x1f;
  builtin_strncpy(local_22c[0],"gfx/ui/PlatformIcons.anm2",0x1a);
  local_8 = 4;
  FUN_0040bd50(local_22c,1);
  local_8 = 0xffffffff;
  if (0xf < local_218) {
    uVar4 = local_218 + 1;
    pcVar8 = local_22c[0];
    if (0xfff < uVar4) {
      pcVar8 = *(char **)(local_22c[0] + -4);
      uVar4 = local_218 + 0x24;
      if ((char *)0x1f < local_22c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar8,uVar4);
  }
  pcVar8 = local_230;
  pbVar2 = *(byte **)(local_230 + 0x34);
  if (pbVar2 != (byte *)0x0) {
    pbVar7 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar7 = *(byte **)pbVar2;
    }
    pbVar11 = &DAT_00b7b76c;
    do {
      bVar1 = *pbVar7;
      bVar13 = bVar1 < *pbVar11;
      if (bVar1 != *pbVar11) {
LAB_00952c05:
        uVar4 = -(uint)bVar13 | 1;
        goto LAB_00952c0a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar13 = bVar1 < pbVar11[1];
      if (bVar1 != pbVar11[1]) goto LAB_00952c05;
      pbVar7 = pbVar7 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_00952c0a:
    if ((uVar4 == 0) && ((pbVar2[0x34] == 0 || (local_230[0x44] != '\0')))) goto LAB_00952c36;
  }
  cVar3 = FUN_0040a5d0(&DAT_00b7b76c,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    pcVar8[0x44] = 1;
  }
LAB_00952c36:
  FUN_00a1d610(FUN_0095b290,0);
  uVar4 = 0;
  while( true ) {
    (**(code **)(PTR_vftable_00c57b2c + 0xc))(0xffffffff);
    iVar5 = DAT_00c57b24 - _DAT_00c57b20;
    local_8 = 5;
    (**(code **)(PTR_vftable_00c57b2c + 0x10))();
    local_8 = 0xffffffff;
    if ((uint)(iVar5 >> 3) <= uVar4) break;
    FUN_00a20240(&local_248,uVar4);
    piVar6 = local_244;
    local_8 = 6;
    local_230 = local_248;
    if (local_248 != (undefined1 *)0x0) {
      local_240 = (undefined1 *)0x0;
      local_23c = (int *)0x0;
      if ((local_244 != (int *)0x0) && (cVar3 = (**(code **)(*local_244 + 4))(), cVar3 != '\0')) {
        if ((local_23c != (int *)0x0) &&
           ((cVar3 = (**(code **)(*local_23c + 0xc))(), cVar3 != '\0' &&
            (DAT_00c7e814 != (code *)0x0)))) {
          (*DAT_00c7e814)(&local_240);
        }
        local_23c = piVar6;
        local_240 = local_230;
      }
      local_8._0_1_ = 7;
      FUN_00835c90(*(undefined4 *)(local_240 + 0xc));
      local_8 = CONCAT31(local_8._1_3_,8);
      if (((local_23c != (int *)0x0) && (cVar3 = (**(code **)(*local_23c + 0xc))(), cVar3 != '\0'))
         && (DAT_00c7e814 != (code *)0x0)) {
        (*DAT_00c7e814)(&local_240);
      }
    }
    local_8 = 9;
    if (((local_244 != (int *)0x0) && (cVar3 = (**(code **)(*local_244 + 0xc))(), cVar3 != '\0')) &&
       (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(&local_248);
    }
    local_8 = 0xffffffff;
    uVar4 = uVar4 + 1;
  }
  FUN_008f30d0();
  FUN_00906d60();
  ExceptionList = local_10;
  return;
}

