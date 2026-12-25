/* Static decompiler output; not original source. Address 0x00a8a090 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a8a090(void)

{
  undefined8 uVar1;
  char cVar2;
  code *pcVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 uVar7;
  int *piVar8;
  char *pcVar9;
  uint *puVar10;
  undefined4 *****pppppuVar11;
  undefined4 *in_ECX;
  undefined4 ****ppppuVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  int local_b4;
  uint local_a0;
  uint uStack_88;
  undefined4 ****local_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined8 local_74;
  char *local_6c;
  undefined4 local_5c;
  uint local_58;
  uint local_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined8 local_44;
  undefined4 ****local_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined1 local_14;
  undefined3 uStack_13;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b148a4;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *in_ECX = theoraplayer::Manager::vftable;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  local_14 = 1;
  uStack_13 = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  iVar5 = FUN_00a0f4c0(0xc,local_24);
  *(int *)iVar5 = iVar5;
  *(int *)(iVar5 + 4) = iVar5;
  in_ECX[7] = iVar5;
  _local_14 = CONCAT31(uStack_13,2);
  in_ECX[9] = 8;
  puVar6 = (undefined4 *)FUN_00a0f4c0(8);
  if (puVar6 == (undefined4 *)0x0) {
    puVar17 = (undefined4 *)0x0;
  }
  else {
    *puVar6 = 0;
    *(undefined1 *)(puVar6 + 1) = 0;
    lpCriticalSection = malloc(0x18);
    *puVar6 = lpCriticalSection;
    InitializeCriticalSection(lpCriticalSection);
    puVar17 = puVar6;
  }
  in_ECX[10] = puVar17;
  in_ECX[0xb] = 0;
  local_14 = 3;
  uVar7 = FUN_00aaac60();
  local_14 = 4;
  FUN_00aaac60();
  local_14 = 5;
  piVar8 = (int *)FUN_004997f0(&DAT_00b1cebc,1);
  local_84 = (undefined4 ****)*piVar8;
  iStack_80 = piVar8[1];
  iStack_7c = piVar8[2];
  iStack_78 = piVar8[3];
  local_74 = *(undefined8 *)(piVar8 + 4);
  piVar8[4] = 0;
  piVar8[5] = 0xf;
  *(undefined1 *)piVar8 = 0;
  local_14 = 6;
  FUN_00431070(puVar6,&local_84,uVar7);
  local_14 = 5;
  uVar4 = local_14;
  local_14 = 5;
  if (0xf < local_74._4_4_) {
    uVar15 = local_74._4_4_ + 1;
    ppppuVar12 = local_84;
    if (0xfff < uVar15) {
      ppppuVar12 = (undefined4 ****)local_84[-1];
      uVar15 = local_74._4_4_ + 0x24;
      if (0x1f < (uint)((int)local_84 + (-4 - (int)ppppuVar12))) goto LAB_00a8a2b8;
    }
    FUN_00aef15c(ppppuVar12,uVar15);
  }
  local_14 = 4;
  if (0xf < local_2c._4_4_) {
    uVar15 = local_2c._4_4_ + 1;
    ppppuVar12 = local_3c;
    if (0xfff < uVar15) {
      ppppuVar12 = (undefined4 ****)local_3c[-1];
      uVar15 = local_2c._4_4_ + 0x24;
      uVar4 = local_14;
      if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppuVar12))) goto LAB_00a8a2b8;
    }
    FUN_00aef15c(ppppuVar12,uVar15);
  }
  local_14 = 3;
  local_2c = 0xf00000000;
  local_3c = (undefined4 ****)((uint)local_3c & 0xffffff00);
  if (0xf < local_58) {
    uVar15 = local_58 + 1;
    pcVar14 = local_6c;
    if (0xfff < uVar15) {
      pcVar14 = *(char **)((int)local_6c + -4);
      uVar15 = local_58 + 0x24;
      uVar4 = local_14;
      if (0x1f < ((int)local_6c - (int)pcVar14) - 4U) {
LAB_00a8a2b8:
        local_14 = uVar4;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar14,uVar15);
  }
  piVar8 = (int *)FUN_00651b10(0,"Initializing Theoraplayer Video Playback Library (",0x32);
  iVar5 = *piVar8;
  uVar1 = *(undefined8 *)(piVar8 + 4);
  piVar8[4] = 0;
  piVar8[5] = 0xf;
  *(undefined1 *)piVar8 = 0;
  local_14 = 0xb;
  piVar8 = (int *)FUN_004997f0(&DAT_00ba5d8c,2);
  local_84 = (undefined4 ****)*piVar8;
  iStack_80 = piVar8[1];
  iStack_7c = piVar8[2];
  iStack_78 = piVar8[3];
  local_74 = *(undefined8 *)(piVar8 + 4);
  piVar8[4] = 0;
  piVar8[5] = 0xf;
  *(undefined1 *)piVar8 = 0;
  local_14 = 0xd;
  uVar4 = local_14;
  local_14 = 0xd;
  uStack_88 = (uint)((ulonglong)uVar1 >> 0x20);
  if (0xf < uStack_88) {
    uVar15 = uStack_88 + 1;
    iVar13 = iVar5;
    if (0xfff < uVar15) {
      iVar13 = *(int *)(iVar5 + -4);
      uVar15 = uStack_88 + 0x24;
      if (0x1f < (iVar5 - iVar13) - 4U) goto LAB_00a8a3d7;
    }
    FUN_00aef15c(iVar13,uVar15);
  }
  local_14 = 0xe;
  if (0xf < local_a0) {
    uVar15 = local_a0 + 1;
    iVar5 = local_b4;
    if (0xfff < uVar15) {
      iVar5 = *(int *)(local_b4 + -4);
      uVar15 = local_a0 + 0x24;
      uVar4 = local_14;
      if (0x1f < (local_b4 - iVar5) - 4U) {
LAB_00a8a3d7:
        local_14 = uVar4;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar15);
  }
  pcVar9 = (char *)FUN_00adbec0();
  local_5c = 0;
  local_58 = 0xf;
  local_6c = (char *)0x0;
  pcVar14 = pcVar9;
  do {
    cVar2 = *pcVar14;
    pcVar14 = pcVar14 + 1;
  } while (cVar2 != '\0');
  FUN_0040ccd0(pcVar9,(int)pcVar14 - (int)(pcVar9 + 1));
  local_14 = 0xf;
  puVar10 = (uint *)FUN_00651b10(0,"  - libtheora version: ",0x17);
  local_54 = *puVar10;
  uStack_50 = puVar10[1];
  uStack_4c = puVar10[2];
  uStack_48 = puVar10[3];
  local_44 = *(undefined8 *)(puVar10 + 4);
  puVar10[4] = 0;
  puVar10[5] = 0xf;
  *(undefined1 *)puVar10 = 0;
  local_14 = 0x10;
  piVar8 = (int *)FUN_004997f0(&DAT_00b66310,1);
  local_3c = (undefined4 ****)*piVar8;
  iStack_38 = piVar8[1];
  iStack_34 = piVar8[2];
  iStack_30 = piVar8[3];
  uVar1 = *(undefined8 *)(piVar8 + 4);
  piVar8[4] = 0;
  piVar8[5] = 0xf;
  *(undefined1 *)piVar8 = 0;
  local_14 = 0x11;
  local_2c._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
  local_2c._0_4_ = (undefined4)uVar1;
  pppppuVar11 = &local_3c;
  if (0xf < local_2c._4_4_) {
    pppppuVar11 = (undefined4 *****)local_3c;
  }
  uVar7 = (undefined4)local_2c;
  local_2c = uVar1;
  FUN_004997f0(pppppuVar11,uVar7);
  local_14 = 0x10;
  uVar4 = local_14;
  local_14 = 0x10;
  if (0xf < local_2c._4_4_) {
    uVar15 = local_2c._4_4_ + 1;
    pppppuVar11 = (undefined4 *****)local_3c;
    if (0xfff < uVar15) {
      pppppuVar11 = (undefined4 *****)local_3c[-1];
      uVar15 = local_2c._4_4_ + 0x24;
      if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppuVar11))) goto LAB_00a8a57d;
    }
    FUN_00aef15c(pppppuVar11,uVar15);
  }
  local_14 = 0xf;
  if (0xf < local_44._4_4_) {
    uVar16 = local_44._4_4_ + 1;
    uVar15 = local_54;
    if (0xfff < uVar16) {
      uVar15 = *(uint *)(local_54 - 4);
      uVar16 = local_44._4_4_ + 0x24;
      uVar4 = local_14;
      if (0x1f < (local_54 - uVar15) - 4) goto LAB_00a8a57d;
    }
    FUN_00aef15c(uVar15,uVar16);
  }
  local_14 = 0xe;
  local_44 = 0xf00000000;
  local_54 = local_54 & 0xffffff00;
  if (0xf < local_58) {
    uVar15 = local_58 + 1;
    pcVar14 = local_6c;
    if (0xfff < uVar15) {
      pcVar14 = *(char **)((int)local_6c + -4);
      uVar15 = local_58 + 0x24;
      uVar4 = local_14;
      if (0x1f < ((int)local_6c - (int)pcVar14) - 4U) {
LAB_00a8a57d:
        local_14 = uVar4;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar14,uVar15);
  }
  local_5c = 0;
  local_58 = 0xf;
  local_6c = (char *)0x0;
  local_6c = (char *)FUN_0040cf00();
  local_5c = 0x18;
  local_58 = 0x1f;
  builtin_strncpy(local_6c,"Xiph.Org libVorbis 1.3.4",0x19);
  local_14 = 0x12;
  puVar10 = (uint *)FUN_00651b10(0,"  - libvorbis version: ",0x17);
  local_54 = *puVar10;
  uStack_50 = puVar10[1];
  uStack_4c = puVar10[2];
  uStack_48 = puVar10[3];
  local_44 = *(undefined8 *)(puVar10 + 4);
  puVar10[4] = 0;
  puVar10[5] = 0xf;
  *(undefined1 *)puVar10 = 0;
  local_14 = 0x13;
  piVar8 = (int *)FUN_004997f0(&DAT_00b66310,1);
  local_3c = (undefined4 ****)*piVar8;
  iStack_38 = piVar8[1];
  iStack_34 = piVar8[2];
  iStack_30 = piVar8[3];
  uVar1 = *(undefined8 *)(piVar8 + 4);
  piVar8[4] = 0;
  piVar8[5] = 0xf;
  *(undefined1 *)piVar8 = 0;
  local_14 = 0x14;
  local_2c._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
  local_2c._0_4_ = (undefined4)uVar1;
  pppppuVar11 = &local_3c;
  if (0xf < local_2c._4_4_) {
    pppppuVar11 = (undefined4 *****)local_3c;
  }
  uVar7 = (undefined4)local_2c;
  local_2c = uVar1;
  FUN_004997f0(pppppuVar11,uVar7);
  local_14 = 0x13;
  uVar4 = local_14;
  local_14 = 0x13;
  if (0xf < local_2c._4_4_) {
    uVar15 = local_2c._4_4_ + 1;
    pppppuVar11 = (undefined4 *****)local_3c;
    if (0xfff < uVar15) {
      pppppuVar11 = (undefined4 *****)local_3c[-1];
      uVar15 = local_2c._4_4_ + 0x24;
      if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppuVar11))) goto LAB_00a8a71f;
    }
    FUN_00aef15c(pppppuVar11,uVar15);
  }
  local_14 = 0x12;
  if (0xf < local_44._4_4_) {
    uVar16 = local_44._4_4_ + 1;
    uVar15 = local_54;
    if (0xfff < uVar16) {
      uVar15 = *(uint *)(local_54 - 4);
      uVar16 = local_44._4_4_ + 0x24;
      uVar4 = local_14;
      if (0x1f < (local_54 - uVar15) - 4) goto LAB_00a8a71f;
    }
    FUN_00aef15c(uVar15,uVar16);
  }
  local_14 = 0xe;
  local_44 = 0xf00000000;
  local_54 = local_54 & 0xffffff00;
  if (0xf < local_58) {
    uVar15 = local_58 + 1;
    pcVar14 = local_6c;
    if (0xfff < uVar15) {
      pcVar14 = *(char **)(local_6c + -4);
      uVar15 = local_58 + 0x24;
      uVar4 = local_14;
      if ((char *)0x1f < local_6c + (-4 - (int)pcVar14)) {
LAB_00a8a71f:
        local_14 = uVar4;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar14,uVar15);
  }
  if (0x7fffffffU - (int)local_74 < 0x24) {
    FUN_0040ccc0();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pppppuVar11 = &local_84;
  if (0xf < local_74._4_4_) {
    pppppuVar11 = (undefined4 *****)local_84;
  }
  FUN_00421680(puVar6,(int)local_74,pppppuVar11,(int)local_74,"------------------------------------"
               ,0x24);
  _local_14 = CONCAT31(uStack_13,0x15);
  (*(code *)PTR_FUN_00c5aa7c)(&local_3c);
  if (0xf < local_2c._4_4_) {
    uVar15 = local_2c._4_4_ + 1;
    pppppuVar11 = (undefined4 *****)local_3c;
    if (0xfff < uVar15) {
      pppppuVar11 = (undefined4 *****)local_3c[-1];
      uVar15 = local_2c._4_4_ + 0x24;
      if (0x1f < (uint)((int)local_3c + (-4 - (int)pppppuVar11))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppuVar11,uVar15);
  }
  if (0xf < local_74._4_4_) {
    uVar15 = local_74._4_4_ + 1;
    pppppuVar11 = (undefined4 *****)local_84;
    if (0xfff < uVar15) {
      pppppuVar11 = (undefined4 *****)local_84[-1];
      uVar15 = local_74._4_4_ + 0x24;
      if (0x1f < (uint)((int)local_84 + (-4 - (int)pppppuVar11))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppuVar11,uVar15);
  }
  ExceptionList = local_1c;
  return;
}

