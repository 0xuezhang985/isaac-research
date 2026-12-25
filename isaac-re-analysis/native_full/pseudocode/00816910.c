/* Static decompiler output; not original source. Address 0x00816910 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00816910(void)

{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  float fVar5;
  undefined4 uVar6;
  uint uVar7;
  float *pfVar8;
  undefined8 *puVar9;
  int *piVar10;
  byte bVar11;
  undefined1 *in_ECX;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int iVar12;
  float fVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  bool bVar20;
  undefined4 uVar21;
  TypeDescriptor *pTVar22;
  TypeDescriptor *pTVar23;
  undefined4 uVar24;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_b0 [8];
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  int local_98;
  uint *local_94;
  uint *local_90;
  undefined8 local_88;
  undefined4 local_80;
  uint local_7c;
  uint local_78;
  float local_74;
  int *local_70;
  undefined1 *local_6c;
  uint local_68;
  uint local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b016f0;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar12 = 8;
  local_5c = 3;
  iVar15 = *DAT_00c71678;
  if (DAT_00c71678[0x9a72] == 2) {
    if (iVar15 == 3) {
      iVar12 = 7;
    }
    else if (iVar15 == 4) {
      iVar12 = 6;
    }
    if ((*(char *)(DAT_00c7169c + 0x142) == '\0') &&
       ((*(int *)(DAT_00c7169c + 8) != 2 ||
        ((DAT_00c71678[0x998c] == 0 && (*(char *)((int)DAT_00c71678 + 0x26589) == '\0')))))) {
      bVar20 = false;
    }
    else {
      bVar20 = true;
    }
    local_58 = iVar12 + -1;
    if (!bVar20) {
      local_58 = iVar12;
    }
    local_68 = 0x19;
    if (!bVar20) {
      local_68 = 0x1c;
    }
  }
  else {
    if (iVar15 == 1) {
      local_58 = 9;
    }
    else if (iVar15 == 2) {
      local_58 = 7;
    }
    else if (iVar15 == 3) {
      local_58 = 5;
    }
    else {
      local_58 = (iVar15 == 4) + 3;
    }
    local_68 = 0xf;
    local_5c = 0;
  }
  piVar10 = (int *)(in_ECX + 0x724);
  *(uint *)(*(int *)(in_ECX + 4) + 0x44) = *(uint *)(*(int *)(in_ECX + 4) + 0x44) & 0xfffffffe;
  local_64 = 8;
  local_6c = in_ECX;
  local_18 = uVar4;
  do {
    iVar12 = *piVar10;
    if (iVar12 != 0) {
      if (*(int *)(iVar12 + 0xc) != 1) {
        *(undefined4 *)(iVar12 + 0xc) = 1;
        FUN_0070ee40(uVar4);
        iVar15 = *(int *)(iVar12 + 0x15c);
        if (((((iVar15 == 7) || (iVar12 = *(int *)(iVar12 + 0x160), iVar12 == 7)) || (iVar15 == 8))
            || ((iVar12 == 8 || (iVar15 == 0x1d)))) || (iVar12 == 0x1d)) {
          FUN_0040ccd0(&DAT_00b1d644,4);
        }
      }
      if (*(int *)(*piVar10 + 8) == 8) {
        FUN_00710d90();
      }
    }
    piVar2 = DAT_00c71678;
    piVar10 = piVar10 + 1;
    local_64 = local_64 + -1;
  } while (local_64 != 0);
  local_7c = FUN_0082d030(0xffffffff);
  iVar12 = piVar2[0x60cd];
  local_70 = piVar2 + 0x6244;
  local_60 = 1;
  fVar13 = (float)(iVar12 + 1);
  local_54 = 10;
  uVar4 = -(uint)(fVar13 != 0.0) & (uint)fVar13;
  if (uVar4 < 0xc) {
    piVar2[0x60cd] = uVar4;
    if (uVar4 - 1 < 0xc) goto LAB_00816b00;
    local_78 = 0;
  }
  else {
    piVar2[0x60cd] = 0xc;
    uVar4 = 0xc;
LAB_00816b00:
    local_78 = piVar2[uVar4 + 0x60cd];
  }
  local_64 = 0x1b;
  local_80 = 0x1b;
  local_88 = 0x1b00000001;
  local_9c = (float)((piVar2[0x9a72] == 3) + 9);
  local_a4 = (float)((-(uint)((uint)fVar13 < (uint)local_9c) & 6) + 5);
  if (piVar2[0x9a72] == 2) {
    switch(iVar12) {
    case 0:
    case 1:
    case 2:
    case 8:
switchD_00816b56_caseD_0:
      local_60 = 1;
      local_54 = 1;
      break;
    case 3:
    case 4:
    case 5:
    case 9:
switchD_00816b56_caseD_3:
      local_60 = 5;
      local_54 = 5;
      break;
    case 6:
    case 7:
    case 10:
switchD_00816b56_caseD_6:
      local_60 = 10;
      local_54 = 10;
    }
  }
  else {
    switch(iVar12) {
    case 0:
    case 1:
    case 2:
    case 9:
      goto switchD_00816b56_caseD_0;
    case 3:
    case 4:
    case 5:
    case 10:
      goto switchD_00816b56_caseD_3;
    case 6:
    case 7:
    case 8:
    case 0xb:
      goto switchD_00816b56_caseD_6;
    }
  }
  if ((uint)fVar13 < (uint)local_9c) {
    *(uint *)(local_6c + 0x723c) = (local_58 + iVar12) * 0x1e;
    local_5c = piVar2[0x9a72];
    local_58 = (local_5c == 2) + 1;
  }
  else {
    *(uint *)(local_6c + 0x723c) = ((iVar12 + -6) * local_5c + local_68) * 0x1e;
    local_5c = piVar2[0x9a72];
    local_58 = (local_5c == 2) + 3;
  }
  if (local_5c == 3) {
    if (fVar13 != 1.26117e-44) {
      if (fVar13 == 1.54143e-44) {
        local_58 = local_58 + 3;
      }
      goto LAB_00816c08;
    }
    local_58 = local_58 + 1;
LAB_00816c3e:
    *(undefined4 *)(local_6c + 0x723c) = 0xffffffff;
    local_5c = piVar2[0x9a72];
  }
  else {
LAB_00816c08:
    if (((fVar13 == (float)((local_5c == 3) + 8)) || (fVar13 == (float)((local_5c == 3) + 10))) ||
       ((local_5c == 3) + 0xb <= (uint)fVar13)) goto LAB_00816c3e;
  }
  fVar5 = (float)((local_5c == 3) + 0xb);
  local_68 = 0;
  if (fVar13 != fVar5) {
    local_68 = local_58;
  }
  local_a0 = fVar13;
  if ((uint)fVar13 < (uint)local_9c) {
    if (local_7c == 0x18) {
      FUN_007e1e70(0x26,0x3da3d70a);
    }
    else {
      FUN_007e2280(0,0);
    }
  }
  else if (fVar13 == fVar5) {
    FUN_007e1e70(0x17,0x3da3d70a);
  }
  else if ((piVar2[1] == 4) || (piVar2[1] == 5)) {
    FUN_007e1e70(0x29,0x3da3d70a);
  }
  else {
    uVar6 = 9;
    if ((*(uint *)(*(int *)(local_6c + 4) + 0x44) >> 6 & 1) != 0) {
      uVar6 = 0x1a;
    }
    FUN_007e1e70(uVar6,0x3da3d70a);
  }
  piVar10 = DAT_00c71678;
  local_58 = local_68;
  if (local_68 != 0) {
    if ((DAT_00c71678[0x60e7] & 0x800U) != 0) {
      local_58 = local_68 + -1;
      DAT_00c71678[0x60e7] = DAT_00c71678[0x60e7] & 0xfffff7ff;
    }
  }
  iVar12 = piVar10[0x60dd];
  if ((0 < iVar12) && (iVar12 == (iVar12 / 3) * 3)) {
    local_58 = local_58 + 1;
  }
  piVar10 = piVar10 + 0x60dd;
  *piVar10 = *piVar10 + 1;
  local_68 = 0x367;
  FUN_00956780();
  FUN_0092dc30(local_68,0x3f800000,3,0,0x3f800000,0);
  puVar19 = local_6c;
  local_9c = 0.0;
  local_5c = *(uint *)(*(int *)(*(int *)(local_6c + 4) + 0x10) + 0x48);
  if (local_78 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar4 = local_78 >> ((byte)local_88 & 0x1f) ^ local_78;
  uVar4 = uVar4 << ((byte)((ulonglong)local_88 >> 0x20) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)local_64 & 0x1f) ^ uVar4;
  local_60 = FUN_0082c7d0(uVar4,0,local_7c,local_a4,local_5c,0,0xffffffff,local_60,local_54,
                          &local_9c,0xffffffff,0xffffffff);
  if (local_60 == 0) {
    FUN_00a112c0(1,"Did not find wave level %d (greed mode).\n",fVar13);
    ExceptionList = local_10;
    return;
  }
  FUN_00a112c0(1,"Spawning greed mode wave from room variant %d.\n",*(undefined4 *)(local_60 + 0xc))
  ;
  if ((uint)DAT_00c71678[0x60db] < (uint)fVar13) {
    FUN_009bb840();
    uVar14 = local_64;
    local_70 = (int *)DAT_00c71678[0x60c0];
    iVar15 = local_70[3];
    iVar12 = iVar15 / 2;
    if (((iVar12 < 0) || (iVar15 <= iVar12)) || (local_70[4] < 5)) {
      iVar12 = -1;
    }
    else {
      iVar12 = iVar12 + iVar15 * 4;
    }
    local_a8 = (float)(iVar12 % iVar15) * 40.0 + 40.0;
    local_a4 = (float)(iVar12 / iVar15) * 40.0 + 120.0;
    uVar17 = local_58;
    if (0 < (int)local_58) {
      do {
        FUN_00813520(local_b0,&local_a8,0,0,0,0);
        if (uVar4 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar4 = uVar4 >> ((byte)local_88 & 0x1f) ^ uVar4;
        uVar24 = 0;
        pTVar23 = &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor;
        pTVar22 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar4 = uVar4 << ((byte)((ulonglong)local_88 >> 0x20) & 0x1f) ^ uVar4;
        uVar21 = 0;
        uVar4 = uVar4 >> ((byte)uVar14 & 0x1f) ^ uVar4;
        uVar6 = FUN_00428b20(5,0x14,local_b0,&DAT_00c7b640,0,1,uVar4);
        iVar12 = __RTDynamicCast(uVar6,uVar21,pTVar22,pTVar23,uVar24);
        if (iVar12 != 0) {
          FUN_006e3020();
        }
        local_44 = 0x3f800000;
        uStack_40 = 0x3f800000;
        uStack_3c = 0x3f800000;
        uStack_38 = 0x3f800000;
        local_24 = 0;
        local_20 = 0;
        local_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        local_1c = 0;
        iVar12 = FUN_006eef60();
        local_70 = (int *)((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                           2.3283064e-10 * 3.0 + 2.0);
        uVar7 = FUN_006eef60();
        FUN_00703330(local_b0,0x5f,uVar7 % 3 + 5,local_70,&local_44,0x47c35000,0);
        uVar17 = uVar17 + -1;
        fVar13 = local_a0;
        puVar19 = local_6c;
      } while (uVar17 != 0);
    }
    piVar2 = DAT_00c71678;
    local_5c = 0;
    DAT_00c71678[0x60db] = (int)fVar13;
    piVar10 = piVar2 + 0x6eaa;
    if (piVar2[0x6eab] - *piVar10 >> 2 != 0) {
      do {
        if (piVar10[1] - *piVar10 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        }
        FUN_007c8830();
        piVar10 = DAT_00c71678 + 0x6eaa;
        local_5c = local_5c + 1;
      } while (local_5c < (uint)(DAT_00c71678[0x6eab] - *piVar10 >> 2));
    }
  }
  iVar12 = local_60;
  *puVar19 = 0;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar4 = uVar4 >> ((byte)local_88 & 0x1f) ^ uVar4;
  uVar4 = uVar4 << ((byte)((ulonglong)local_88 >> 0x20) & 0x1f) ^ uVar4;
  uVar4 = uVar4 >> ((byte)local_64 & 0x1f) ^ uVar4;
  uVar14 = local_64;
  local_58 = uVar4;
  if (*(int *)(puVar19 + 0xc) != *(byte *)(local_60 + 0x46) + 2) {
    FUN_00a112c0(0x10,"Greed Mode wave does not match room size\n");
    uVar14 = extraout_ECX;
  }
  local_68 = 0;
  uVar17 = local_58;
  if (*(short *)(iVar12 + 0x44) != 0) {
    local_5c = 0;
    puVar18 = puVar19;
    do {
      puVar19 = local_6c;
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar4 = uVar4 >> ((byte)local_88 & 0x1f) ^ uVar4;
      iVar12 = *(int *)(puVar18 + 0xc);
      uVar4 = uVar4 << ((byte)((ulonglong)local_88 >> 0x20) & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> ((byte)local_64 & 0x1f) ^ uVar4;
      local_d8 = 0;
      local_d4 = 0;
      local_d0 = 0;
      local_cc = 0;
      local_b8 = 0;
      local_b4 = 0;
      local_a0 = (float)((double)(int)uVar4 + (double)(&DAT_00bacb00)[-((int)uVar4 >> 0x1f)]) *
                 2.3283062e-10;
      uVar14 = (int)*(short *)(local_5c + *(int *)(local_60 + 0x40)) +
               (*(short *)(local_5c + 2 + *(int *)(local_60 + 0x40)) + 1) * iVar12 + 1;
      local_c8 = DAT_00c7b640;
      local_c0 = DAT_00c7b640;
      local_c4 = DAT_00c7b644;
      local_bc = DAT_00c7b644;
      local_74 = (float)((int)uVar14 % iVar12) * 40.0 + 40.0;
      local_70 = (int *)((float)((int)uVar14 / iVar12) * 40.0 + 120.0);
      if ((uVar14 < 0x1c0) && (*(int **)(local_6c + uVar14 * 4 + 0x24) != (int *)0x0)) {
        (**(code **)(**(int **)(local_6c + uVar14 * 4 + 0x24) + 0x14))(1,&local_d8);
      }
      piVar10 = *(int **)(*(int *)(puVar19 + 4) + 0x10);
      if (((piVar10 != (int *)0x0) && (piVar10[2] == 0x10)) && (*piVar10 == 0x23))
      goto LAB_00817335;
      if ((int)uVar14 < 0) {
LAB_008172a7:
        pfVar8 = (float *)FUN_00813520(&local_a8,&local_74,0,0,0,0);
        local_74 = *pfVar8;
        local_70 = (int *)pfVar8[1];
        iVar12 = (int)((local_74 - 40.0) / 40.0 + 0.5);
        iVar15 = (int)(((float)local_70 - 120.0) / 40.0 + 0.5);
        if ((iVar12 < 0) ||
           (((*(int *)(puVar19 + 0xc) <= iVar12 || (iVar15 < 0)) ||
            (*(int *)(puVar19 + 0x10) <= iVar15)))) {
          uVar14 = 0xffffffff;
        }
        else {
          uVar14 = iVar15 * *(int *)(puVar19 + 0xc) + iVar12;
        }
      }
      else if (*(int *)(puVar19 + uVar14 * 4 + 0x24) == 0) {
        if ((*(int *)(puVar19 + uVar14 * 4 + 0x76c) - 3000U < 1000) ||
           (999 < *(int *)(puVar19 + uVar14 * 4 + 0x76c))) goto LAB_008172a7;
      }
      else if (*(int *)(*(int *)(puVar19 + uVar14 * 4 + 0x24) + 0x3c) != 0) goto LAB_008172a7;
LAB_00817335:
      if (*(char *)(local_5c + *(int *)(local_60 + 0x40) + 8) != '\0') {
        puVar9 = (undefined8 *)FUN_0082d290(local_a0);
        local_50 = *puVar9;
        local_48 = *(undefined4 *)(puVar9 + 1);
        if (uVar4 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar4 = uVar4 >> ((byte)local_88 & 0x1f) ^ uVar4;
        local_78 = uVar4 << ((byte)((ulonglong)local_88 >> 0x20) & 0x1f) ^ uVar4;
        local_7c = local_78 >> ((byte)local_64 & 0x1f);
        uVar4 = local_7c ^ local_78;
        FUN_007ec100(&local_50,uVar14,uVar4);
        if (0 < (int)local_50) {
          if ((int)local_50 < 1000) {
            bVar11 = (byte)((ulonglong)local_88 >> 0x20);
            if ((int)local_50 == 999) {
              local_50 = CONCAT44(local_50._4_4_,1000);
              if (local_7c == local_78) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              uVar4 = uVar4 >> ((byte)local_88 & 0x1f) ^ uVar4;
              uVar4 = uVar4 << (bVar11 & 0x1f) ^ uVar4;
              uVar4 = uVar4 >> ((byte)local_64 & 0x1f) ^ uVar4;
              piVar10 = (int *)FUN_00428b20(1000,local_50._4_4_ & 0xffff,&local_74,&DAT_00c7b640,0,
                                            local_50._4_4_ >> 0x10,uVar4);
              (**(code **)(*piVar10 + 0xc))();
              piVar10[0xcb] = uVar14;
              puVar19 = local_6c;
            }
            else {
              if (local_7c == local_78) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              uVar4 = uVar4 >> ((byte)local_88 & 0x1f) ^ uVar4;
              uVar4 = uVar4 << (bVar11 & 0x1f) ^ uVar4;
              uVar4 = uVar4 >> ((byte)local_64 & 0x1f) ^ uVar4;
              iVar12 = FUN_006fec30((int)local_50,local_50._4_2_,&local_74,local_64,0,local_50._6_2_
                                    ,uVar4,local_64,uVar14);
              piVar10 = DAT_00c71678;
              *(undefined4 *)(iVar12 + 0x354) = 0x3e9;
              if ((((piVar10 != (int *)0x0) && (1 < piVar10[0x9985])) && ((int)local_50 == 1)) ||
                 ((int)local_50 - 10U < 0x3de)) {
                *(uint *)(iVar12 + 0x16c) = *(uint *)(iVar12 + 0x16c) | 0x80;
                *(undefined4 *)(iVar12 + 0x168) = *(undefined4 *)(iVar12 + 0x168);
              }
            }
          }
          else {
            FUN_007ed310(uVar14,&local_50,uVar4,0,0);
          }
        }
      }
      uVar14 = local_68 + 1;
      local_5c = local_5c + 0x10;
      puVar18 = puVar19;
      local_68 = uVar14;
      uVar17 = uVar4;
    } while (uVar14 < *(ushort *)(local_60 + 0x44));
  }
  local_58 = uVar17;
  if (DAT_00c71678[0x9a72] != 3) goto LAB_008177a4;
  local_98 = 0;
  local_94 = (uint *)0x0;
  local_90 = (uint *)0x0;
  local_8 = 0;
  FUN_005cbed0(uVar14);
  uVar14 = extraout_ECX_00 & 0xffffff00;
  puVar16 = local_94;
  local_54 = uVar14;
  if (*(int *)(puVar19 + 0x1264) == 0) {
LAB_008176d1:
    if ((int)puVar16 - local_98 >> 2 != 0) {
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar4 = uVar4 >> ((byte)local_88 & 0x1f) ^ uVar4;
      bVar11 = (byte)((ulonglong)local_88 >> 0x20);
      uVar4 = uVar4 << (bVar11 & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> ((byte)local_64 & 0x1f) ^ uVar4;
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar4 = uVar4 >> ((byte)local_88 & 0x1f) ^ uVar4;
      uVar4 = uVar4 << (bVar11 & 0x1f) ^ uVar4;
      FUN_006d03e0(uVar4 >> ((byte)local_64 & 0x1f) ^ uVar4,0xffffffff,0);
    }
  }
  else {
    uVar4 = 0;
    do {
      piVar10 = *(int **)(*(int *)(puVar19 + 0x125c) + uVar4 * 4);
      if ((DAT_00c71678[0x9985] < 2) || (piVar10[10] != 1)) {
        iVar12 = piVar10[10];
        uVar14 = local_54;
        if ((iVar12 - 10U < 0x3de) && (((iVar12 != 0x21 && (iVar12 != 0x11)) && (iVar12 != 0x124))))
        {
          if (iVar12 == 0x375) {
            bVar20 = piVar10[0xb] == 10;
          }
          else {
            if ((iVar12 == 0x3c0) || (iVar12 == 0x3c5)) goto LAB_008176b9;
            bVar20 = iVar12 == 0xf5;
          }
          if (!bVar20) goto LAB_008175f1;
        }
      }
      else {
LAB_008175f1:
        if (((*(char *)((int)piVar10 + 0x173) == '\0') &&
            (cVar3 = (**(code **)(*piVar10 + 0x4c))(), uVar14 = local_54, cVar3 == '\0')) &&
           (iVar12 = *(int *)(*(int *)(puVar19 + 0x125c) + uVar4 * 4),
           DAT_00c71678[0x993e] == *(int *)(iVar12 + 0x328))) {
          local_5c = __RTDynamicCast(iVar12,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                     &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
          iVar12 = FUN_00694fb0(*(undefined4 *)(local_5c + 0x28),*(undefined4 *)(local_5c + 0x2c),
                                *(undefined4 *)(local_5c + 0x30));
          uVar14 = local_54;
          if ((iVar12 != 0) && (*(char *)(iVar12 + 0x34) != '\0')) {
            if (puVar16 == local_90) {
              FUN_0042c920(puVar16,&local_5c);
            }
            else {
              *puVar16 = local_5c;
              local_94 = puVar16 + 1;
            }
            local_54 = local_54 & 0xff;
            uVar14 = local_54;
            puVar16 = local_94;
            if (*(char *)(local_5c + 0xc63) != '\0') {
              local_54 = 1;
              uVar14 = local_54;
            }
          }
        }
      }
LAB_008176b9:
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(puVar19 + 0x1264));
    uVar4 = local_58;
    if ((char)uVar14 == '\0') goto LAB_008176d1;
  }
  if (local_98 != 0) {
    uVar4 = (int)local_90 - local_98 & 0xfffffffc;
    iVar12 = local_98;
    if (0xfff < uVar4) {
      iVar12 = *(int *)(local_98 + -4);
      uVar4 = uVar4 + 0x23;
      if (0x1f < (local_98 - iVar12) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar12,uVar4);
  }
LAB_008177a4:
  *puVar19 = 1;
  ExceptionList = local_10;
  return;
}

