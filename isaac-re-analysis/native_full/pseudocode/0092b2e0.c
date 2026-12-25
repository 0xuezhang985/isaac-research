/* Static decompiler output; not original source. Address 0x0092b2e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0092b863) */
/* WARNING: Removing unreachable block (ram,0x0092b80e) */
/* WARNING: Removing unreachable block (ram,0x0092b4ef) */
/* WARNING: Removing unreachable block (ram,0x0092b81f) */
/* WARNING: Removing unreachable block (ram,0x0092b833) */
/* WARNING: Removing unreachable block (ram,0x0092b874) */
/* WARNING: Removing unreachable block (ram,0x0092b884) */

undefined1 FUN_0092b2e0(char *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  char *in_ECX;
  char *pcVar11;
  undefined3 uVar14;
  byte ****extraout_ECX;
  undefined4 extraout_ECX_00;
  byte ****ppppbVar12;
  byte ****ppppbVar13;
  byte ****ppppbVar15;
  uint uVar16;
  undefined4 *puVar17;
  byte ****ppppbVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined1 local_501;
  undefined4 local_4c8;
  undefined4 local_298;
  char local_10c;
  char local_10b;
  char local_10a;
  char local_109;
  char local_108;
  char local_107;
  char local_106;
  undefined4 local_105;
  undefined4 uStack_101;
  undefined4 uStack_fd;
  undefined4 uStack_f9;
  undefined4 local_f5;
  undefined4 uStack_f1;
  undefined4 uStack_ed;
  undefined4 uStack_e9;
  undefined4 local_e5;
  undefined4 uStack_e1;
  undefined4 uStack_dd;
  undefined4 uStack_d9;
  undefined8 local_d5;
  char local_cd;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  char local_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  byte *local_54;
  undefined4 local_44;
  undefined4 local_40;
  byte ***local_3c [4];
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0aa10;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  pbVar6 = (byte *)FUN_0040cf00(local_24);
  local_44 = 0x1c;
  pbVar6[0] = 'B';
  pbVar6[1] = 'i';
  pbVar6[2] = 'n';
  pbVar6[3] = 'd';
  pbVar6[4] = 'i';
  pbVar6[5] = 'n';
  pbVar6[6] = 'g';
  pbVar6[7] = ' ';
  pbVar6[8] = 'o';
  pbVar6[9] = 'f';
  pbVar6[10] = ' ';
  pbVar6[0xb] = 'I';
  pbVar6[0xc] = 's';
  pbVar6[0xd] = 'a';
  pbVar6[0xe] = 'a';
  pbVar6[0xf] = 'c';
  local_40 = 0x1f;
  pbVar6[0x10] = 0x20;
  pbVar6[0x11] = 0x52;
  pbVar6[0x12] = 0x65;
  pbVar6[0x13] = 0x70;
  pbVar6[0x14] = 0x65;
  pbVar6[0x15] = 0x6e;
  pbVar6[0x16] = 0x74;
  pbVar6[0x17] = 0x61;
  pbVar6[0x18] = 'n';
  pbVar6[0x19] = 'c';
  pbVar6[0x1a] = 'e';
  pbVar6[0x1b] = '+';
  pbVar6[0x1c] = 0;
  local_14 = 0;
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (byte ***)0x0;
  pcVar11 = param_1;
  do {
    cVar4 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar4 != '\0');
  local_54 = pbVar6;
  FUN_0040ccd0(param_1,(int)pcVar11 - (int)(param_1 + 1));
  local_14._0_1_ = 1;
  ppppbVar13 = local_3c;
  if (0xf < local_28) {
    ppppbVar13 = (byte ****)local_3c[0];
  }
  ppppbVar12 = ppppbVar13;
  if (0x1b < local_2c) {
    iVar9 = -1;
    if (local_2c - 0x1c != -1) {
      iVar9 = local_2c - 0x1c;
    }
    ppppbVar18 = (byte ****)((int)ppppbVar13 + iVar9);
    do {
      if (*(byte *)ppppbVar18 == *pbVar6) {
        uVar16 = 0x18;
        pbVar7 = pbVar6;
        ppppbVar15 = ppppbVar18;
        do {
          ppppbVar12 = (byte ****)*ppppbVar15;
          if (ppppbVar12 != *(byte *****)pbVar7) {
            bVar19 = (byte)ppppbVar12 < *pbVar7;
            if ((byte)ppppbVar12 == *pbVar7) {
              bVar1 = *(byte *)((int)ppppbVar15 + 1);
              uVar14 = (undefined3)((uint)ppppbVar12 >> 8);
              ppppbVar12 = (byte ****)CONCAT31(uVar14,bVar1);
              bVar19 = bVar1 < pbVar7[1];
              if (bVar1 == pbVar7[1]) {
                bVar1 = *(byte *)((int)ppppbVar15 + 2);
                ppppbVar12 = (byte ****)CONCAT31(uVar14,bVar1);
                bVar19 = bVar1 < pbVar7[2];
                if (bVar1 == pbVar7[2]) {
                  bVar1 = *(byte *)((int)ppppbVar15 + 3);
                  ppppbVar12 = (byte ****)CONCAT31(uVar14,bVar1);
                  bVar19 = bVar1 < pbVar7[3];
                  if (bVar1 == pbVar7[3]) {
                    uVar16 = 0;
                    goto LAB_0092b42a;
                  }
                }
              }
            }
            uVar16 = -(uint)bVar19 | 1;
            goto LAB_0092b42a;
          }
          ppppbVar15 = ppppbVar15 + 1;
          pbVar7 = pbVar7 + 4;
          bVar19 = 3 < uVar16;
          uVar16 = uVar16 - 4;
        } while (bVar19);
        uVar16 = 0;
LAB_0092b42a:
        if (uVar16 == 0) {
          if ((int)ppppbVar18 - (int)ppppbVar13 != -1) {
            FUN_00499580((int)ppppbVar18 - (int)ppppbVar13,0x1c,"Binding of Isaac Rebirth",0x18);
            ppppbVar12 = extraout_ECX;
          }
          break;
        }
      }
      ppppbVar12 = ppppbVar13;
      if (ppppbVar18 == ppppbVar13) break;
      ppppbVar18 = (byte ****)((int)ppppbVar18 + -1);
    } while( true );
  }
  ppppbVar13 = local_3c;
  if (0xf < local_28) {
    ppppbVar13 = (byte ****)local_3c[0];
  }
  FUN_009e3dc0(ppppbVar12);
  local_14 = CONCAT31(local_14._1_3_,2);
  FUN_009e3dc0(extraout_ECX_00);
  ppppbVar12 = ppppbVar13;
  do {
    bVar1 = *(byte *)ppppbVar12;
    ppppbVar12 = (byte ****)((int)ppppbVar12 + 1);
  } while (bVar1 != 0);
  FUN_0040ccd0(ppppbVar13,(int)ppppbVar12 - (int)((int)ppppbVar13 + 1));
  FUN_00a112c0(1,"Loading RebirthPersistentGameData from disk: %s.\n",ppppbVar13);
  piVar8 = (int *)FUN_00a24fd0(ppppbVar13);
  if (piVar8 != (int *)0x0) {
    cVar4 = (**(code **)(*piVar8 + 0x30))();
    if ((cVar4 != '\0') && (iVar9 = _fileno((FILE *)piVar8[3]), -1 < iVar9)) {
      FUN_00a52890();
    }
    cVar4 = FUN_009e4260();
    cVar5 = (**(code **)(*piVar8 + 0x30))();
    if ((cVar5 != '\0') && (iVar9 = _fileno((FILE *)piVar8[3]), -1 < iVar9)) {
      FUN_00a52890();
    }
    (**(code **)(*piVar8 + 0x34))();
    if (cVar4 != '\0') {
      FUN_009262b0(1);
      puVar17 = &local_4c8;
      pcVar11 = in_ECX + 0x38;
      for (iVar9 = 0x2c; iVar9 != 0; iVar9 = iVar9 + -1) {
        *(undefined4 *)pcVar11 = *puVar17;
        puVar17 = puVar17 + 1;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)puVar17;
      pcVar11[2] = *(char *)((int)puVar17 + 2);
      *(undefined4 *)(in_ECX + 0xe07) = local_105;
      *(undefined4 *)(in_ECX + 0xe0b) = uStack_101;
      *(undefined4 *)(in_ECX + 0xe0f) = uStack_fd;
      *(undefined4 *)(in_ECX + 0xe13) = uStack_f9;
      *(undefined4 *)(in_ECX + 0xe17) = local_f5;
      *(undefined4 *)(in_ECX + 0xe1b) = uStack_f1;
      *(undefined4 *)(in_ECX + 0xe1f) = uStack_ed;
      *(undefined4 *)(in_ECX + 0xe23) = uStack_e9;
      *(undefined4 *)(in_ECX + 0xe27) = local_e5;
      *(undefined4 *)(in_ECX + 0xe2b) = uStack_e1;
      *(undefined4 *)(in_ECX + 0xe2f) = uStack_dd;
      *(undefined4 *)(in_ECX + 0xe33) = uStack_d9;
      *(undefined8 *)(in_ECX + 0xe37) = local_d5;
      in_ECX[0xe3f] = local_cd;
      *(undefined4 *)(in_ECX + 0xe6f) = local_cc;
      *(undefined4 *)(in_ECX + 0xe73) = uStack_c8;
      *(undefined4 *)(in_ECX + 0xe77) = uStack_c4;
      *(undefined4 *)(in_ECX + 0xe7b) = uStack_c0;
      *(undefined4 *)(in_ECX + 0xe7f) = local_bc;
      in_ECX[0xe83] = local_b8;
      puVar17 = &local_298;
      pcVar11 = in_ECX + 0xae8;
      for (iVar9 = 0x56; iVar9 != 0; iVar9 = iVar9 + -1) {
        *(undefined4 *)pcVar11 = *puVar17;
        puVar17 = puVar17 + 1;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)puVar17;
      pcVar11[2] = *(char *)((int)puVar17 + 2);
      iVar9 = 0;
      do {
        uVar20 = FUN_009e3ea0();
        iVar9 = iVar9 + 1;
        *(int *)(in_ECX + (int)uVar20 * 4 + 700) = (int)((ulonglong)uVar20 >> 0x20);
      } while (iVar9 < 0x5f);
      iVar9 = 0;
      *(undefined4 *)(in_ECX + 0xea0) = local_b4;
      *(undefined4 *)(in_ECX + 0xea4) = uStack_b0;
      *(undefined4 *)(in_ECX + 0xea8) = uStack_ac;
      *(undefined4 *)(in_ECX + 0xeac) = uStack_a8;
      *(undefined4 *)(in_ECX + 0xeb0) = local_a4;
      *(undefined4 *)(in_ECX + 0xeb4) = uStack_a0;
      *(undefined4 *)(in_ECX + 0xeb8) = uStack_9c;
      *(undefined4 *)(in_ECX + 0xebc) = uStack_98;
      *(undefined4 *)(in_ECX + 0xec0) = local_94;
      *(undefined4 *)(in_ECX + 0xec4) = uStack_90;
      *(undefined4 *)(in_ECX + 0xec8) = uStack_8c;
      *(undefined4 *)(in_ECX + 0xecc) = uStack_88;
      *(undefined4 *)(in_ECX + 0xed0) = local_84;
      *(undefined4 *)(in_ECX + 0xed4) = uStack_80;
      *(undefined4 *)(in_ECX + 0xed8) = uStack_7c;
      *(undefined4 *)(in_ECX + 0xedc) = uStack_78;
      *(undefined4 *)(in_ECX + 0xee0) = local_74;
      *(undefined4 *)(in_ECX + 0xee4) = uStack_70;
      *(undefined4 *)(in_ECX + 0xee8) = uStack_6c;
      *(undefined4 *)(in_ECX + 0xeec) = uStack_68;
      in_ECX[0xe00] = local_10c;
      in_ECX[0xe01] = local_10b;
      in_ECX[0xe02] = local_10a;
      in_ECX[0xe03] = local_109;
      in_ECX[0xe04] = local_108;
      in_ECX[0xe05] = local_107;
      in_ECX[0xe06] = local_106;
      *(undefined4 *)(in_ECX + 0xf0c) = local_64;
      do {
        uVar20 = FUN_009e4f80();
        iVar9 = iVar9 + 1;
        *(int *)(in_ECX + (int)uVar20 * 4 + 0xdc8) = (int)((ulonglong)uVar20 >> 0x20);
        iVar3 = DAT_00c7169c;
      } while (iVar9 < 0xc);
      *in_ECX = '\x01';
      uVar2 = *(undefined4 *)(iVar3 + 0x2a378);
      *(undefined4 *)(iVar3 + 0x2a378) = 0;
      FUN_009296c0();
      FUN_00929b40(0,0);
      *(undefined4 *)(DAT_00c7169c + 0x2a378) = uVar2;
      if ((*in_ECX != '\0') && (in_ECX[0xf8c] != '\0')) {
        *in_ECX = '\0';
        FUN_009292c0();
        iVar9 = DAT_00c7169c;
        piVar10 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
        if ((*piVar10 != 0) && (*(char *)(iVar9 + 0x2a3a4) != '\0')) {
          FUN_00928ee0();
          local_501 = 1;
          goto LAB_0092b7f3;
        }
        FUN_009294f0();
      }
      local_501 = 1;
      goto LAB_0092b7f3;
    }
  }
  local_501 = 0;
LAB_0092b7f3:
  local_14 = CONCAT31(local_14._1_3_,4);
  if (piVar8 != (int *)0x0) {
    (**(code **)*piVar8)(1);
  }
  if (0xf < local_28) {
    uVar16 = local_28 + 1;
    ppppbVar13 = (byte ****)local_3c[0];
    if (0xfff < uVar16) {
      ppppbVar13 = (byte ****)local_3c[0][-1];
      uVar16 = local_28 + 0x24;
      if ((byte *)0x1f < (byte *)((int)local_3c[0] + (-4 - (int)ppppbVar13))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppbVar13,uVar16);
  }
  local_2c = 0;
  local_28 = 0xf;
  local_3c[0] = (byte ***)((uint)local_3c[0] & 0xffffff00);
  FUN_00aef15c(pbVar6,0x20);
  ExceptionList = local_1c;
  return local_501;
}

