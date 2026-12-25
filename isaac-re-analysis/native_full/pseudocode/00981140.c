/* Static decompiler output; not original source. Address 0x00981140 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00981140(void)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined1 *puVar4;
  int *piVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int iVar10;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar11;
  char *pcVar12;
  bool bVar13;
  undefined4 uVar14;
  code *pcVar15;
  undefined4 uVar16;
  undefined1 local_148 [44];
  undefined4 local_11c;
  char *local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined4 local_f8;
  int local_f4 [3];
  undefined4 local_e8;
  undefined1 *local_e4;
  undefined1 *local_e0;
  int local_dc;
  undefined1 local_d5;
  int local_d4;
  undefined1 local_d0 [48];
  undefined4 local_a0;
  int local_34 [4];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0cd63;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar7;
  puVar4 = &stack0xfffffffc;
  if ((*(int *)(DAT_00c72a20 + 0x40) != 3) &&
     (FUN_0040a5d0("Dissapear",1), puVar4 = puStack_20, in_ECX[0x56] != 0)) {
    FUN_00408d00(*(int *)(in_ECX[0x56] + 0x30) + -1);
    puVar4 = puStack_20;
  }
  puStack_20 = puVar4;
  if ((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) {
    if (*(char *)((int)in_ECX + 0x119) != '\0') {
      FUN_00409030(uVar7);
      FUN_00409030();
    }
    if (*(char *)((int)in_ECX + 0x22d) != '\0') {
      FUN_00409030(uVar7);
      FUN_00409030();
    }
  }
  iVar10 = DAT_00c7169c;
  if (*(char *)(DAT_00c72a20 + 0xd) != '\0') {
    if (*(float *)(DAT_00c72a20 + 0x10) < 1.0) {
      ExceptionList = local_1c;
      return;
    }
    if ((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) != 0) {
      ExceptionList = local_1c;
      return;
    }
    pcVar12 = (char *)(DAT_00c7169c + 0x20d90);
    *(undefined1 *)(DAT_00c7169c + 0x4b19c) = 0;
    if (*pcVar12 != '\0') {
      *(undefined2 *)(iVar10 + 0x4b131) = 1;
      *(undefined4 *)(iVar10 + 0x4b1c0) = 0;
      *(undefined4 *)(iVar10 + 0x4b1c4) = 0;
      *(undefined4 *)(iVar10 + 0x4b1cc) = 0;
      *(undefined1 *)(iVar10 + 0x4b1c8) = 0;
      FUN_00424440();
      *(undefined1 *)(iVar10 + 0x4b130) = 1;
      *(undefined1 *)(iVar10 + 0x4b274) = 0;
      *(undefined4 *)(iVar10 + 0x4abc0) = 0;
      ExceptionList = local_1c;
      return;
    }
    *(undefined2 *)(iVar10 + 0x4b131) = 0x100;
    *(undefined4 *)(iVar10 + 0x4b1c0) = 0;
    *(undefined4 *)(iVar10 + 0x4b1c4) = 0;
    *(undefined4 *)(iVar10 + 0x4b1cc) = 0;
    *(undefined1 *)(iVar10 + 0x4b1c8) = 0;
    FUN_00424440();
    *(undefined1 *)(iVar10 + 0x4b130) = 1;
    *(undefined1 *)(iVar10 + 0x4b274) = 0;
    *(undefined4 *)(iVar10 + 0x4abc0) = 0;
    ExceptionList = local_1c;
    return;
  }
  local_d4 = 0x1c;
  cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_d4,0,0);
  if (cVar6 == '\0') {
    pcVar15 = FUN_00a209e0;
    uVar14 = 0xffffffff;
    local_d4 = 0xe;
    cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_d4,0,0);
    iVar10 = DAT_00c7169c;
    if (cVar6 == '\0') {
      local_dc = 0x16;
      cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_dc,0,0);
      iVar10 = DAT_00c7169c;
      if (cVar6 == '\0') {
        local_dc = 0x17;
        cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_dc,0,0);
        iVar10 = DAT_00c7169c;
        if (cVar6 == '\0') {
          local_dc = 0xf;
          cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_dc,0,0);
          if (cVar6 != '\0') {
            FUN_0098aec0();
          }
        }
        else {
          iVar11 = *in_ECX;
          if ((iVar11 == 0) || ((0x31 < iVar11 && (iVar11 % 10 == 0)))) {
            iVar11 = in_ECX[1] + 1;
            in_ECX[1] = iVar11;
            if ((iVar11 != 1) ||
               ((*(char *)(iVar10 + 0x20d90) != '\0' || (*(char *)(iVar10 + 0x20d91) != '\0')))) {
              if (5 < iVar11) {
                iVar11 = 0;
              }
              goto LAB_00981778;
            }
            in_ECX[1] = 2;
            goto LAB_0098177b;
          }
        }
      }
      else {
        iVar11 = *in_ECX;
        if ((iVar11 == 0) || ((0x31 < iVar11 && (iVar11 % 10 == 0)))) {
          iVar11 = in_ECX[1] + -1;
          in_ECX[1] = iVar11;
          if ((iVar11 == 1) &&
             ((*(char *)(iVar10 + 0x20d90) == '\0' && (*(char *)(iVar10 + 0x20d91) == '\0')))) {
            in_ECX[1] = 0;
          }
          else {
            if (iVar11 < 0) {
              iVar11 = 5;
            }
LAB_00981778:
            in_ECX[1] = iVar11;
          }
LAB_0098177b:
          local_d4 = 0x11a;
          FUN_00956780();
          FUN_0092dc30(local_d4,0x3f800000,2,0,0x3f800000,0);
        }
      }
    }
    else {
      switch(in_ECX[1]) {
      case 0:
        FUN_0098ae20(5,extraout_ECX_00);
        break;
      case 1:
        *(undefined4 *)(DAT_00c7169c + 0x4b0d4) = *(undefined4 *)(DAT_00c7169c + 0xfac);
        FUN_009e9320(iVar10 + 0x1f6c8);
        local_14 = 0;
        uVar8 = FUN_009e9320(local_148);
        local_14 = CONCAT31(local_14._1_3_,1);
        FUN_009e9430(uVar8);
        FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                  (local_34,*(undefined4 *)(local_34[0] + 4));
        FUN_00aef15c(local_34[0],0x14);
        local_14 = 0xffffffff;
        FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                  (local_f4,*(undefined4 *)(local_f4[0] + 4));
        uVar16 = 0x14;
        uVar8 = 0x98141e;
        iVar10 = local_f4[0];
        FUN_00aef15c(local_f4[0],0x14);
        FUN_00a0f550(0xff000000);
        FUN_00989750(uVar14,pcVar15,uVar8,iVar10,uVar16);
        break;
      case 2:
        cVar6 = FUN_0090e7d0();
        if ((cVar6 == '\0') && (cVar6 = FUN_00420190(), cVar6 == '\0')) {
          FUN_00907200();
          local_e4 = &DAT_bf800000;
          local_e0 = &DAT_bf800000;
          FUN_009c25e0(DAT_00c7169c + 0x4ae74,0,0,&local_e4);
          local_14 = 2;
          local_10c = 0x3e5cdcdd;
          uStack_108 = 0x3e2cacad;
          uStack_104 = 0x3e34b4b5;
          uStack_100 = 0x3f800000;
          local_f8 = DAT_00c7b640;
          local_11c = 0;
          local_118 = "##GAME###Online/CONNECTING_TO_SERVER";
          local_114 = 0xffffffff;
          local_110 = 0xffffffff;
          local_fc = 0;
          local_f4[0] = DAT_00c7b644;
          local_f4[1] = 1;
          FUN_009c2db0(&local_11c);
          local_a0 = 2000;
          iVar10 = FUN_009c39e0(local_d0);
          in_ECX[0x90] = iVar10;
          local_dc = iVar10;
          if (DAT_00c79a58 == (int *)0x0) {
            FUN_00983190(0);
LAB_0098158b:
            local_d4 = DAT_00c7169c;
            if (iVar10 != -1) {
              (**(code **)(*(int *)(DAT_00c7169c + 0x4d078) + 0xc))(0xffffffff);
              piVar5 = (int *)**(int **)(local_d4 + 0x4d070);
              do {
                piVar3 = piVar5;
                if (piVar3 == *(int **)(local_d4 + 0x4d070)) goto LAB_00981607;
                piVar2 = (int *)piVar3[2];
                piVar5 = (int *)*piVar3;
              } while (*piVar2 != local_dc);
              *(int **)piVar3[1] = (int *)*piVar3;
              *(int *)(*piVar3 + 4) = piVar3[1];
              *(int *)(local_d4 + 0x4d074) = *(int *)(local_d4 + 0x4d074) + -1;
              FUN_00aef15c(piVar3,0xc);
              if (piVar2 != (int *)0x0) {
                FUN_009c3410(extraout_ECX_01);
              }
LAB_00981607:
              (**(code **)(*(int *)(local_d4 + 0x4d078) + 0x10))();
            }
            in_ECX[0x90] = -1;
          }
          else {
            _DAT_00c5abc4 = _DAT_00c5abc4 | 2;
            DAT_00c5abd0 = FUN_00983190;
            DAT_00c5abd4 = in_ECX;
            cVar6 = (**(code **)(*DAT_00c79a58 + 0xc))(FUN_00983190);
            if (cVar6 == '\0') goto LAB_0098158b;
          }
          local_14 = 0xffffffff;
          FUN_00420710();
        }
        break;
      case 3:
        FUN_0098ae20(7,extraout_ECX_00);
        break;
      case 4:
        FUN_0098ae20(9,extraout_ECX_00);
        break;
      case 5:
        FUN_0098ae20(10,extraout_ECX_00);
      }
    }
  }
  else {
    FUN_0098ae20(0x10,extraout_ECX);
  }
  local_dc = 0x16;
  cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_dc,0,0);
  if (cVar6 == '\0') {
    local_e8 = 0x17;
    cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_e8,0,0);
    if (cVar6 != '\0') goto LAB_0098185b;
    *in_ECX = 0;
  }
  else {
LAB_0098185b:
    *in_ECX = *in_ECX + 1;
  }
  if (in_ECX[1] == 1) {
    if ((*(char *)(DAT_00c7169c + 0x20d90) == '\0') && (*(char *)(DAT_00c7169c + 0x20d91) == '\0'))
    {
      in_ECX[1] = 0;
      goto LAB_00981881;
    }
    if (*(char *)(DAT_00c7169c + 0x20d91) != '\0') goto LAB_00981881;
    if ((in_ECX[0x56] == 0) || ((char)in_ECX[0x5a] != '\0')) {
LAB_00981912:
      pbVar9 = (byte *)in_ECX[0x56];
      if ((pbVar9 == (byte *)0x0) || ((char)in_ECX[0x5a] != '\0')) goto LAB_00981a25;
      if (0xf < *(uint *)(pbVar9 + 0x14)) {
        pbVar9 = *(byte **)pbVar9;
      }
      pcVar12 = "Dissapear";
      do {
        bVar1 = *pbVar9;
        bVar13 = bVar1 < (byte)*pcVar12;
        if (bVar1 != *pcVar12) {
LAB_00981960:
          uVar7 = -(uint)bVar13 | 1;
          goto LAB_00981965;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar13 = bVar1 < (byte)pcVar12[1];
        if (bVar1 != pcVar12[1]) goto LAB_00981960;
        pbVar9 = pbVar9 + 2;
        pcVar12 = pcVar12 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_00981965:
      if (uVar7 != 0) goto LAB_00981a25;
      FUN_00982100();
      FUN_0040a380("Appear",0);
      local_d4 = 0x11b;
      goto LAB_009819e5;
    }
    pbVar9 = (byte *)in_ECX[0x56];
    if (0xf < *(uint *)(pbVar9 + 0x14)) {
      pbVar9 = *(byte **)pbVar9;
    }
    pcVar12 = "Appear";
    do {
      bVar1 = *pbVar9;
      bVar13 = bVar1 < (byte)*pcVar12;
      if (bVar1 != *pcVar12) {
LAB_009818f3:
        uVar7 = -(uint)bVar13 | 1;
        goto LAB_009818f8;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar9[1];
      bVar13 = bVar1 < (byte)pcVar12[1];
      if (bVar1 != pcVar12[1]) goto LAB_009818f3;
      pbVar9 = pbVar9 + 2;
      pcVar12 = pcVar12 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_009818f8:
    if (uVar7 != 0) goto LAB_00981912;
    FUN_0040a380(&DAT_00b1bc54,0);
  }
  else {
LAB_00981881:
    pbVar9 = (byte *)in_ECX[0x56];
    if (pbVar9 == (byte *)0x0) {
      pbVar9 = &DAT_00b1a4ec;
    }
    else if (0xf < *(uint *)(pbVar9 + 0x14)) {
      pbVar9 = *(byte **)pbVar9;
    }
    pcVar12 = "Dissapear";
    do {
      bVar1 = *pbVar9;
      bVar13 = bVar1 < (byte)*pcVar12;
      if (bVar1 != *pcVar12) {
LAB_009819c0:
        uVar7 = -(uint)bVar13 | 1;
        goto LAB_009819c5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar9[1];
      bVar13 = bVar1 < (byte)pcVar12[1];
      if (bVar1 != pcVar12[1]) goto LAB_009819c0;
      pbVar9 = pbVar9 + 2;
      pcVar12 = pcVar12 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_009819c5:
    if (uVar7 != 0) {
      FUN_0040a380("Dissapear",0);
      local_d4 = 0x11c;
LAB_009819e5:
      FUN_00956780();
      FUN_0092dc30(local_d4,0x3f800000,2,0,0x3f800000,0);
    }
  }
LAB_00981a25:
  local_e0 = (undefined1 *)in_ECX[1];
  if ((in_ECX[0x11] != 0) &&
     ((6 < *(int *)(in_ECX[0x10] + 0x80) ||
      (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 6 < *(int *)(in_ECX[0x10] + 0x80))))) {
    iVar10 = in_ECX[0x11];
    local_d4 = *(int *)(iVar10 + 0x50);
    if ((iVar10 == 0) || ((local_d4 < 0 || (*(int *)(iVar10 + 0x1c) <= local_d4)))) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(in_ECX[0x12] + local_d4 * 4) = 0;
    FUN_00408b90(local_d4);
  }
  if (*(char *)(DAT_00c7169c + 0x20d90) == '\0') {
    if (in_ECX[0x11] == 0) goto LAB_00981c09;
    if (*(char *)(DAT_00c7169c + 0x20d91) == '\0') {
      if ((*(int *)(in_ECX[0x10] + 0x80) < 3) &&
         (FUN_00a112c0(0x10,"LayerId out of bounds\n"), *(int *)(in_ECX[0x10] + 0x80) < 3))
      goto LAB_00981c09;
      iVar10 = in_ECX[0x11];
      local_e0 = *(undefined1 **)(iVar10 + 0x40);
      if ((iVar10 == 0) || (((int)local_e0 < 0 || (*(int *)(iVar10 + 0x1c) <= (int)local_e0)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
    }
    else {
      if ((*(int *)(in_ECX[0x10] + 0x80) < 3) &&
         (FUN_00a112c0(0x10,"LayerId out of bounds\n"), *(int *)(in_ECX[0x10] + 0x80) < 3))
      goto LAB_00981c09;
      iVar10 = in_ECX[0x11];
      local_e0 = *(undefined1 **)(iVar10 + 0x40);
      if ((iVar10 == 0) || (((int)local_e0 < 0 || (*(int *)(iVar10 + 0x1c) <= (int)local_e0)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
    }
  }
  else {
    if ((in_ECX[0x11] == 0) ||
       ((*(int *)(in_ECX[0x10] + 0x80) < 3 &&
        (FUN_00a112c0(0x10,"LayerId out of bounds\n"), *(int *)(in_ECX[0x10] + 0x80) < 3))))
    goto LAB_00981c09;
    iVar10 = in_ECX[0x11];
    local_e0 = *(undefined1 **)(iVar10 + 0x40);
    if ((iVar10 == 0) || (((int)local_e0 < 0 || (*(int *)(iVar10 + 0x1c) <= (int)local_e0)))) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
  }
  *(undefined4 *)(in_ECX[0x12] + (int)local_e0 * 4) = 0;
  FUN_00408b90(local_e0);
LAB_00981c09:
  if ((DAT_00bf9444 == 0) || (local_d5 = 0, DAT_00bf9444 == -1)) {
    local_d5 = 1;
  }
  iVar10 = FUN_0040b430("ModsKey");
  if (iVar10 != 0) {
    *(undefined1 *)(iVar10 + 0x74) = local_d5;
  }
  ExceptionList = local_1c;
  return;
}

