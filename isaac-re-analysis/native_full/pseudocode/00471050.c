/* Static decompiler output; not original source. Address 0x00471050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00471050(void)

{
  undefined1 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int **ppiVar6;
  int iVar7;
  int *piVar8;
  int in_ECX;
  undefined4 extraout_ECX;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  TypeDescriptor *pTVar15;
  TypeDescriptor *pTVar16;
  undefined4 uVar17;
  int *local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  int *local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  char acStack_50 [4];
  uint uStack_4c;
  int local_48;
  float local_44;
  int *local_40;
  int local_3c;
  char local_38 [8];
  int local_30;
  float local_2c;
  int *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af295d;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar3;
  puVar1 = &stack0xfffffffc;
  if ((*(int *)(in_ECX + 0x2c) == 2) &&
     (cVar2 = FUN_006ac710(7,0), puVar1 = puStack_20, cVar2 != '\0')) {
    uVar4 = FUN_006eef60();
    uVar17 = 0;
    pTVar16 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar15 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar4 = FUN_00428b20(1000,0x16,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar4);
    __RTDynamicCast(uVar4,uVar14,pTVar15,pTVar16,uVar17);
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  switch(*(undefined4 *)(in_ECX + 0xb64)) {
  case 0:
    uVar4 = FUN_006eef60(uVar3);
    local_2c = *(float *)(in_ECX + 0x33c) + 0.0;
    local_28 = (int *)(*(float *)(in_ECX + 0x340) - 8.0);
    uVar17 = 0;
    pTVar16 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
    pTVar15 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar14 = 0;
    uVar4 = FUN_00428b20(*(undefined4 *)(in_ECX + 0x28),*(int *)(in_ECX + 0x2c) + 10,&local_2c,
                         &DAT_00c7b640,in_ECX,0,uVar4);
    piVar11 = (int *)__RTDynamicCast(uVar4,uVar14,pTVar15,pTVar16,uVar17);
    if (piVar11[0xef] != 0) {
      local_6c = piVar11 + 0xef;
      FUN_004cf210(&local_6c);
    }
    piVar11[0xef] = in_ECX;
    FUN_004cdcf0(piVar11 + 0xef);
    if ((*(uint *)(in_ECX + 0x16c) & 0x10000000) != 0) {
      piVar11[0xe1] = *(int *)(in_ECX + 900);
      piVar11[0xe0] = *(int *)(in_ECX + 900);
    }
    if (*(int *)(in_ECX + 0x3c0) != 0) {
      local_6c = (int *)(in_ECX + 0x3c0);
      FUN_004cf210(&local_6c);
    }
    *(undefined4 *)(in_ECX + 0x3c0) = piVar11;
    FUN_004cdcf0((undefined4 *)(in_ECX + 0x3c0));
    (**(code **)(*piVar11 + 0xc))();
    iVar5 = *(int *)(in_ECX + 0x2c);
    if ((iVar5 == 0) && (*(int *)(in_ECX + 0x30) != 1)) {
      local_70 = 0.0;
      do {
        uVar4 = FUN_006eef60();
        uVar17 = 0;
        pTVar16 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
        pTVar15 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar14 = 0;
        uVar4 = FUN_00428b20(*(undefined4 *)(in_ECX + 0x28),0x14,in_ECX + 0x33c,&DAT_00c7b640,in_ECX
                             ,0,uVar4);
        iVar5 = __RTDynamicCast(uVar4,uVar14,pTVar15,pTVar16,uVar17);
        uVar4 = extraout_ECX;
        if (local_70 != 1.26117e-44) {
          uVar4 = *(undefined4 *)(iVar5 + 0x16c);
          *(uint *)(iVar5 + 0x168) = *(uint *)(iVar5 + 0x168) & 0xfffffffb;
          *(undefined4 *)(iVar5 + 0x16c) = uVar4;
        }
        FUN_006d0300(*(undefined4 *)(in_ECX + 0xc78),uVar4);
        if (*(int *)(iVar5 + 0x3bc) != 0) {
          local_6c = (int *)(iVar5 + 0x3bc);
          FUN_004cf210(&local_6c);
        }
        *(int *)(iVar5 + 0x3bc) = in_ECX;
        FUN_004cdcf0((int *)(iVar5 + 0x3bc));
        *(undefined4 *)(iVar5 + 0x188) = 0;
        *(undefined1 *)(iVar5 + 0x171) = 0;
        if ((*(uint *)(in_ECX + 0x16c) & 0x10000000) != 0) {
          *(undefined4 *)(iVar5 + 900) = *(undefined4 *)(in_ECX + 900);
          *(undefined4 *)(iVar5 + 0x380) = *(undefined4 *)(in_ECX + 900);
        }
        local_70 = (float)((int)local_70 + 1);
      } while ((int)local_70 < 0x12);
      iVar5 = *(int *)(in_ECX + 0x2c);
    }
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    if (iVar5 == 1) {
      local_48 = 0;
      local_58 = 0;
      uStack_54 = 0;
      acStack_50[0] = '\0';
      acStack_50[1] = '\0';
      acStack_50[2] = '\0';
      acStack_50[3] = '\0';
      uStack_4c = 0;
      local_44 = 0.0;
      local_40 = (int *)0x0;
      local_68 = 0x3dcccccd;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0x3f800000;
      FUN_004071f0(&local_68);
    }
    break;
  case 3:
    FUN_00408830(0);
    FUN_0040a380(&DAT_00b1e10c,0);
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
    *(undefined4 *)(in_ECX + 0xc34) = 0;
    if (100 < *(int *)(in_ECX + 0x410)) {
      *(undefined4 *)(in_ECX + 0xb64) = 4;
      FUN_0040a6e0("WalkVert",0);
      cVar2 = FUN_0040aaf0("IdleHead",1);
      if ((cVar2 != '\0') && (*(int *)(in_ECX + 0x9c) != 0)) {
        FUN_00408e00();
      }
    }
    break;
  case 4:
    local_28 = (int *)&DAT_0000000f;
    local_2c = 1.12104e-44;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    builtin_strncpy(local_38,"Vert",5);
    local_40 = (int *)0xf;
    local_44 = 1.12104e-44;
    uStack_54._0_1_ = 'W';
    uStack_54._1_1_ = 'a';
    uStack_54._2_1_ = 'l';
    uStack_54._3_1_ = 'k';
    builtin_strncpy(acStack_50,"Hori",4);
    uStack_4c = uStack_4c & 0xffffff00;
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    FUN_006c1330(&uStack_54,&local_3c,0x3dcccccd);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_40) {
      uVar9 = (int)local_40 + 1;
      uVar3 = uStack_54;
      if (0xfff < uVar9) {
        uVar3 = *(uint *)(uStack_54 - 4);
        uVar9 = (int)local_40 + 0x24;
        if (0x1f < (uStack_54 - uVar3) - 4) goto LAB_0047141e;
      }
      FUN_00aef15c(uVar3,uVar9);
    }
    local_14 = -1;
    local_44 = 0.0;
    local_40 = (int *)0xf;
    uStack_54 = uStack_54 & 0xffffff00;
    if (&DAT_0000000f < local_28) {
      piVar11 = (int *)((int)local_28 + 1);
      iVar5 = local_3c;
      if ((int *)0xfff < piVar11) {
        iVar5 = *(int *)(local_3c + -4);
        piVar11 = local_28 + 9;
        if (0x1f < (local_3c - iVar5) - 4U) {
LAB_0047141e:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar5,piVar11);
    }
    if (*(int *)(in_ECX + 0x2c) == 2) {
      fVar12 = 1.6;
    }
    else {
      fVar12 = 1.4;
    }
    *(float *)(in_ECX + 0xc34) = fVar12;
    local_6c = (int *)(fVar12 * 0.83);
    uVar4 = FUN_006bec40(&local_2c,0);
    FUN_007e33c0(uVar4,local_6c,900,1);
    cVar2 = FUN_0040aaf0("IdleHead",1);
    if ((cVar2 != '\0') && (*(int *)(in_ECX + 0x9c) != 0)) {
      FUN_00408e00();
    }
    if (((((*(uint *)(in_ECX + 0x16c) & 0x10000000) == 0) ||
         ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0)) &&
        (uVar3 = FUN_006eef60(), uVar3 % 0x3c == 0)) &&
       ((*(int *)(in_ECX + 0x2c) != 2 || (uVar3 = FUN_006eef60(), (uVar3 & 3) == 0)))) {
      FUN_006d6ba0(0x7a,0x3f800000,2,0,0x3f800000);
      *(undefined4 *)(in_ECX + 0x410) = 0;
      *(undefined4 *)(in_ECX + 0xb64) = 8;
    }
    break;
  case 8:
    fVar12 = (*(float *)(in_ECX + 0xc34) + 0.04) * 0.98;
    *(float *)(in_ECX + 0xc34) = fVar12;
    if (*(int *)(in_ECX + 0x2c) == 2) {
      fVar12 = fVar12 + 0.2;
    }
    fVar12 = fVar12 * 0.83;
    uVar17 = 1;
    uVar14 = 900;
    uVar4 = FUN_006bec40(&local_2c,0);
    FUN_007e33c0(uVar4,fVar12,uVar14,uVar17);
    local_28 = (int *)&DAT_0000000f;
    local_2c = 1.12104e-44;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    builtin_strncpy(local_38,"Vert",5);
    local_40 = (int *)0xf;
    local_44 = 1.12104e-44;
    uStack_54._0_1_ = 'W';
    uStack_54._1_1_ = 'a';
    uStack_54._2_1_ = 'l';
    uStack_54._3_1_ = 'k';
    builtin_strncpy(acStack_50,"Hori",4);
    uStack_4c = uStack_4c & 0xffffff00;
    local_14._0_1_ = 3;
    local_14._1_3_ = 0;
    FUN_006c1330(&uStack_54,&local_3c,0x3dcccccd);
    local_14 = CONCAT31(local_14._1_3_,2);
    if (0xf < local_40) {
      uVar9 = (int)local_40 + 1;
      uVar3 = uStack_54;
      if (0xfff < uVar9) {
        uVar3 = *(uint *)(uStack_54 - 4);
        uVar9 = (int)local_40 + 0x24;
        if (0x1f < (uStack_54 - uVar3) - 4) goto LAB_0047167f;
      }
      FUN_00aef15c(uVar3,uVar9);
    }
    local_14 = -1;
    local_44 = 0.0;
    local_40 = (int *)0xf;
    uStack_54 = uStack_54 & 0xffffff00;
    if (&DAT_0000000f < local_28) {
      piVar11 = (int *)((int)local_28 + 1);
      iVar5 = local_3c;
      if ((int *)0xfff < piVar11) {
        iVar5 = *(int *)(local_3c + -4);
        piVar11 = local_28 + 9;
        if (0x1f < (local_3c - iVar5) - 4U) {
LAB_0047167f:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar5,piVar11);
    }
    FUN_0040a940("RageBody",0);
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
    if (100 < *(int *)(in_ECX + 0x410)) {
      *(undefined4 *)(in_ECX + 0x410) = 0;
      *(uint *)(in_ECX + 0xb64) = (*(int *)(in_ECX + 0x2c) == 2) + 3;
    }
  }
  piVar11 = (int *)(in_ECX + 0x3c0);
  if (*(int *)(in_ECX + 0x3c0) != 0) {
    iVar5 = __RTDynamicCast(*(int *)(in_ECX + 0x3c0),0,
                            &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
    if (iVar5 == 0) {
      FUN_00a112c0(0x10,"m_Child invalid downcast\n");
    }
    if (*(int *)(*piVar11 + 0x3bc) == 0) {
      if (*piVar11 != 0) {
        local_6c = piVar11;
        FUN_004cf210(&local_6c);
      }
      *piVar11 = 0;
    }
  }
  if (*(int *)(in_ECX + 0x30) == 1) {
    ExceptionList = local_1c;
    return;
  }
  uStack_4c = uStack_4c & 0xffffff00;
  local_48 = 0;
  local_44 = 0.0;
  local_40 = (int *)0x0;
  local_14 = 4;
  if (*(int *)(in_ECX + 0x2c) == 0) {
    FUN_0041af60(local_38 + 4,0x4f,0xffffffff,0xffffffff,0,0);
    local_44 = local_2c;
    uStack_4c = CONCAT31(uStack_4c._1_3_,1);
    local_48 = local_30;
    local_40 = local_28;
    if (local_38[4] == '\0') {
      local_14._0_1_ = 5;
      FUN_00a648b0(0,0);
      local_14 = CONCAT31(local_14._1_3_,4);
    }
  }
  if ((*piVar11 == 0) || (*(char *)(in_ECX + 0x173) != '\0')) {
    if ((*(int *)(in_ECX + 0x2c) == 0) && (piVar11 = (int *)0x0, local_40 != (int *)0x0)) {
      do {
        piVar8 = (int *)__RTDynamicCast(*(undefined4 *)(local_48 + (int)piVar11 * 4),0,
                                        &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                        &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        if ((piVar8[0xb] == 0x14) && (piVar8[0xef] == in_ECX)) {
          (**(code **)(*piVar8 + 0x28))();
        }
        piVar11 = (int *)((int)piVar11 + 1);
      } while (piVar11 < local_40);
    }
    goto LAB_00471c39;
  }
  iVar5 = __RTDynamicCast(*piVar11,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                          &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
  if (iVar5 == 0) {
    FUN_00a112c0(0x10,"m_Child invalid downcast\n");
  }
  local_78 = *(float *)(in_ECX + 0x340) - *(float *)(*piVar11 + 0x340);
  local_74 = *(float *)(in_ECX + 0x33c) - *(float *)(*piVar11 + 0x33c);
  fVar12 = local_78 * local_78 + local_74 * local_74;
  FUN_00435a50();
  local_70 = fVar12;
  if (*(int *)(in_ECX + 0x2c) == 1) {
    if (0.0 < fVar12) {
      if ((*piVar11 != 0) &&
         (iVar5 = __RTDynamicCast(*piVar11,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
         iVar5 == 0)) {
        FUN_00a112c0(0x10,"m_Child invalid downcast\n");
      }
      iVar5 = *piVar11;
      if (*(int *)(iVar5 + 0x3bc) == in_ECX) {
        if ((iVar5 != 0) &&
           (iVar5 = __RTDynamicCast(iVar5,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
           iVar5 == 0)) {
          FUN_00a112c0(0x10,"m_Child invalid downcast\n");
        }
        iVar5 = *piVar11;
        fVar12 = *(float *)(iVar5 + 0x36c);
        if (fVar12 != 0.0) {
          fVar13 = (((local_70 - 26.0) * local_78 * 0.1) / local_70) * *(float *)(iVar5 + 0x39c);
          *(float *)(iVar5 + 0x360) =
               ((((local_70 - 26.0) * local_74 * 0.1) / local_70) * *(float *)(iVar5 + 0x39c)) /
               fVar12 + *(float *)(iVar5 + 0x360);
          goto LAB_00471a68;
        }
      }
    }
  }
  else if (76.0 < fVar12) {
    if ((*piVar11 != 0) &&
       (iVar5 = __RTDynamicCast(*piVar11,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
       iVar5 == 0)) {
      FUN_00a112c0(0x10,"m_Child invalid downcast\n");
    }
    iVar5 = *piVar11;
    fVar12 = *(float *)(iVar5 + 0x36c);
    if (fVar12 != 0.0) {
      fVar13 = *(float *)(iVar5 + 0x39c) * (((local_70 - 76.0) * local_78 * 0.01) / local_70);
      *(float *)(iVar5 + 0x360) =
           (*(float *)(iVar5 + 0x39c) * (((local_70 - 76.0) * local_74 * 0.01) / local_70)) / fVar12
           + *(float *)(iVar5 + 0x360);
LAB_00471a68:
      *(float *)(iVar5 + 0x364) = fVar13 / fVar12 + *(float *)(iVar5 + 0x364);
    }
  }
  if (*(int *)(in_ECX + 0x2c) == 0) {
    local_7c = 0.0;
    local_6c = (int *)0x0;
    if (local_40 != (int *)0x0) {
      do {
        iVar5 = __RTDynamicCast(*(undefined4 *)(local_48 + (int)local_6c * 4),0,
                                &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        if (((iVar5 != 0) && (*(int *)(iVar5 + 0x2c) == 0x14)) &&
           (*(int *)(iVar5 + 0x3bc) == in_ECX)) {
          local_28 = (int *)0x0;
          fVar12 = (16.0 - local_7c) / 18.0;
          ppiVar6 = &local_80;
          if (196.0 - local_70 <= 0.0) {
            ppiVar6 = &local_28;
          }
          local_80 = (int *)(196.0 - local_70);
          piVar11 = *ppiVar6;
          fVar13 = ABS(local_7c - 9.0) * 0.5;
          *(float *)(iVar5 + 0x33c) = (*(float *)(in_ECX + 0x33c) - fVar12 * local_74) - 6.0;
          *(float *)(iVar5 + 0x340) =
               ((*(float *)(in_ECX + 0x340) - fVar12 * local_78) - 20.0) +
               (16.0 - fVar13 * fVar13) * ((float)piVar11 / 196.0) * 1.5 + local_7c * 0.8;
          iVar7 = FUN_0040b220(0);
          local_7c = local_7c + 1.0;
          *(undefined4 *)(iVar7 + 0x40) = 0;
          *(undefined4 *)(iVar7 + 0x44) = 0xc1000000;
          *(undefined1 *)(iVar5 + 0x171) = 1;
        }
        local_6c = (int *)((int)local_6c + 1);
      } while (local_6c < local_40);
    }
  }
LAB_00471c39:
  if ((char)uStack_4c == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar10 = &DAT_00c7f618;
    }
    else {
      puVar10 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_48 != 0) {
      uVar9 = *(uint *)(local_48 + -4);
      uVar3 = *puVar10;
      *puVar10 = *puVar10 - uVar9;
      puVar10[1] = puVar10[1] - (uint)(uVar3 < uVar9);
      free((uint *)(local_48 + -4));
    }
  }
  ExceptionList = local_1c;
  return;
}

