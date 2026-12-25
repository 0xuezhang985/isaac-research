/* Static decompiler output; not original source. Address 0x0059e730 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0059e730(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  char local_b0 [4];
  int local_ac;
  undefined4 local_a8;
  uint local_a4;
  int local_a0;
  undefined4 *local_9c;
  undefined4 *local_98;
  int local_94;
  uint local_90;
  undefined8 uStack_8c;
  float fStack_84;
  uint local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af580b;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar3;
  FUN_0059e4c0(0x1e);
  local_80 = 0x8a;
  FUN_00956780(uVar3);
  FUN_0092dc30(local_80,0x3f800000,2,0,0x3f800000,0);
  iVar4 = FUN_006eef60();
  local_80 = 0x30;
  fStack_84 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
              0.2 + 0.9;
  FUN_00956780();
  FUN_0092dc30(local_80,0x3f800000,2,0,fStack_84,0);
  fStack_84 = (float)param_1;
  iVar4 = *(int *)(DAT_00c71678 + 0x18300);
  local_80 = param_2;
  *(int *)(iVar4 + 0x70fc) = *(int *)(iVar4 + 0x70fc) + 1;
  uVar3 = *(uint *)(iVar4 + 0x70fc) & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  if (1 < uVar3) {
    FUN_00a112c0(0x10,"Shockwave id is too large!");
  }
  iVar2 = local_94;
  iVar5 = uVar3 + 0x407;
  *(float *)(iVar4 + iVar5 * 0x1c) = fStack_84;
  *(uint *)(iVar4 + 4 + iVar5 * 0x1c) = local_80;
  *(undefined4 *)(iVar4 + 8 + iVar5 * 0x1c) = 0;
  *(undefined4 *)(iVar4 + 0xc + iVar5 * 0x1c) = 0x3ccccccd;
  *(undefined4 *)(iVar4 + 0x10 + iVar5 * 0x1c) = 0x3ccccccd;
  *(undefined4 *)(iVar4 + 0x14 + iVar5 * 0x1c) = 0;
  *(undefined4 *)(iVar4 + 0x18 + iVar5 * 0x1c) = 0x19;
  local_30 = 0x3f000000;
  local_2c = 0x3e800000;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_28 = 0;
  local_50 = 0x3f800000;
  uStack_4c = 0x3f800000;
  uStack_48 = 0x3f800000;
  uStack_44 = 0x3f800000;
  FUN_00700060(&param_1,0x42700000,0,0,0,0,&local_50,local_94,0x3fe66666,1,4,0,0);
  local_7c = 0x3f800000;
  uStack_78 = 0x3f800000;
  uStack_74 = 0x3f800000;
  uStack_70 = 0x3f800000;
  local_5c = 0;
  local_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_54 = 0;
  FUN_00703330(&param_1,0x5f,0xf,0x40a00000,&local_7c,0x47c35000,0);
  FUN_0041af60(local_b0,0x126,0xffffffff,0xffffffff,1,0);
  local_14 = 0;
  if ((*(int *)(iVar2 + 0xb64) == 700) || (*(int *)(iVar2 + 0xb64) == 0x10)) {
    local_a0 = 0;
    local_9c = (undefined4 *)0x0;
    local_98 = (undefined4 *)0x0;
    local_14 = 1;
    uStack_8c = uStack_8c & 0xffffffff;
    fStack_84 = 1.4013e-43;
    FUN_004a11c0(0,(int)&uStack_8c + 4);
    uVar3 = 0;
    uVar6 = (int)local_9c - local_a0 >> 3;
    if (uVar6 != 0) {
      do {
        if (*(int *)(local_a0 + uVar3 * 8) == 1) {
          piVar1 = (int *)(local_a0 + 4 + uVar3 * 8);
          *piVar1 = *piVar1 + 0x46;
          if (*piVar1 < 0) {
            *(undefined4 *)(local_a0 + 4 + uVar3 * 8) = 0;
          }
          goto LAB_0059eaaa;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar6);
    }
    uStack_8c = CONCAT44(1,(undefined4)uStack_8c);
    fStack_84 = 9.80909e-44;
    if (local_9c == local_98) {
      FUN_004a11c0(local_9c,(int)&uStack_8c + 4);
    }
    else {
      *local_9c = 1;
      local_9c[1] = 0x46;
      local_9c = local_9c + 2;
    }
LAB_0059eaaa:
    local_90 = FUN_006eef60();
    local_90 = local_90 | 1;
    uStack_8c = 0x900000005;
    fStack_84 = 9.80909e-45;
    iVar4 = FUN_0049cbf0(local_90,5,9,7);
    if ((iVar4 == 0) || (*(int *)(local_94 + 0xb64) == 0x10)) {
      FUN_00703670(0xd);
      if (local_a4 != 0) {
        uVar3 = FUN_006eef60();
        local_80 = uVar3 % local_a4 + 1;
        if (0 < (int)local_80) {
          do {
            uVar3 = FUN_006eef60();
            iVar4 = __RTDynamicCast(*(undefined4 *)(local_ac + (uVar3 % local_a4) * 4),0,
                                    &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
            iVar5 = FUN_0059e630(iVar4,1,local_ac,local_a8,local_a4);
            if ((iVar4 != 0) && (*(int *)(iVar4 + 0xb64) == 3)) {
              *(undefined4 *)(iVar4 + 0xb64) = 8;
            }
            if ((iVar5 != 0) && (*(int *)(iVar5 + 0xb64) == 3)) {
              *(undefined4 *)(iVar5 + 0xb64) = 9;
            }
            local_80 = local_80 + -1;
          } while (local_80 != 0);
        }
      }
    }
    else if ((iVar4 == 1) && (FUN_00703670(0x12), local_a4 != 0)) {
      local_80 = local_a4;
      do {
        if (local_a4 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_006eef60();
          uVar3 = uVar3 % local_a4;
        }
        iVar4 = __RTDynamicCast(*(undefined4 *)(local_ac + uVar3 * 4),0,
                                &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        iVar5 = FUN_0059e630(iVar4,1,local_ac,local_a8,local_a4);
        if ((iVar4 != 0) && (*(int *)(iVar4 + 0xb64) == 3)) {
          *(undefined4 *)(iVar4 + 0xb64) = 8;
        }
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0xb64) == 3)) {
          *(undefined4 *)(iVar5 + 0xb64) = 9;
        }
        local_80 = local_80 - 1;
      } while (local_80 != 0);
      local_80 = 0;
    }
    local_14 = local_14 & 0xffffff00;
    if (local_a0 != 0) {
      uVar3 = ((int)local_98 - local_a0 >> 3) * 8;
      iVar4 = local_a0;
      if (0xfff < uVar3) {
        iVar4 = *(int *)(local_a0 + -4);
        uVar3 = uVar3 + 0x23;
        if (0x1f < (local_a0 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar4,uVar3);
    }
  }
  if ((*(int *)(local_94 + 0xb64) == 0x2c6) && (FUN_00703670(10), local_a4 != 0)) {
    uVar3 = FUN_006eef60();
    iVar4 = __RTDynamicCast(*(undefined4 *)(local_ac + (uVar3 % local_a4) * 4),0,
                            &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
    fStack_84 = (float)iVar4;
    iVar5 = FUN_0059e630(iVar4,1,local_ac,local_a8,local_a4);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0xb64) = 8;
      *(undefined4 *)(iVar4 + 0x410) = 0;
    }
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 0xb64) = 9;
      *(undefined4 *)(iVar5 + 0x410) = 0;
    }
  }
  if (local_b0[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar7 = &DAT_00c7f618;
    }
    else {
      puVar7 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_ac != 0) {
      uVar6 = *(uint *)(local_ac + -4);
      uVar3 = *puVar7;
      *puVar7 = *puVar7 - uVar6;
      puVar7[1] = puVar7[1] - (uint)(uVar3 < uVar6);
      free((void *)(local_ac + -4));
    }
  }
  ExceptionList = local_1c;
  return;
}

