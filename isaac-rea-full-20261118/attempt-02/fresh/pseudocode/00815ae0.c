/* Static decompiler output; not original source. Address 0x00815ae0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00815ae0(void)

{
  code *pcVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int in_ECX;
  short *psVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  char local_6c [4];
  int local_68;
  uint local_60;
  char local_5c [4];
  int local_58;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01635;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(int *)(in_ECX + 8) == 2) || (*(int *)(in_ECX + 8) == 0x16)) {
    *(undefined4 *)(in_ECX + 0x706c) = 0xffffffff;
    local_34 = in_ECX;
    FUN_00499380(local_14);
    FUN_00813d90();
    local_30 = *(uint *)(*(int *)(in_ECX + 4) + 0x5c);
    local_3c = 7;
    FUN_00a112c0();
    FUN_0041af60(local_6c,5,0xffffffff,0xffffffff,0,0);
    iVar6 = local_68;
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    uVar10 = 0;
    if (local_60 != 0) {
      do {
        piVar2 = (int *)__RTDynamicCast(*(undefined4 *)(iVar6 + uVar10 * 4),0,
                                        &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                        &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor);
        if (piVar2[0x14d] != 0) {
          (**(code **)(*piVar2 + 0x28))();
        }
        uVar10 = uVar10 + 1;
        in_ECX = local_34;
      } while (uVar10 < local_60);
    }
    iVar6 = *(int *)(in_ECX + 4);
    local_38 = 0;
    if (*(short *)(*(int *)(iVar6 + 0x10) + 0x44) != 0) {
      local_24 = 0;
      uVar10 = local_30;
      do {
        if (uVar10 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar10 = uVar10 >> 2 ^ uVar10;
        uVar10 = uVar10 << 7 ^ uVar10;
        uVar10 = uVar10 >> ((byte)local_3c & 0x1f) ^ uVar10;
        psVar8 = (short *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x40) + local_24);
        uVar11 = *psVar8 + 1 + (psVar8[1] + 1) * *(int *)(in_ECX + 0xc);
        local_40 = uVar11;
        local_30 = uVar10;
        if ((char)psVar8[4] != '\0') {
          puVar3 = (undefined8 *)FUN_0082d290();
          local_20 = *puVar3;
          local_18 = *(undefined4 *)(puVar3 + 1);
          local_44 = 7;
          FUN_007ec100();
          if (((int)local_20 == 5) && (local_20._4_2_ == 0x96)) {
            local_2c = (float)((int)uVar11 % *(int *)(in_ECX + 0xc)) * 40.0 + 40.0;
            local_28 = (float)((int)uVar11 / *(int *)(in_ECX + 0xc)) * 40.0 + 120.0;
            if ((uVar11 < 0x1c0) &&
               (piVar2 = *(int **)(in_ECX + 0x24 + uVar11 * 4), piVar2 != (int *)0x0)) {
              (**(code **)(*piVar2 + 0x14))(1);
            }
            FUN_0041af60(local_5c,5,0xffffffff,0xffffffff,1,0);
            iVar6 = local_58;
            local_8._0_1_ = 1;
            uVar10 = 0;
            if (local_50 != 0) {
              do {
                iVar4 = __RTDynamicCast(*(undefined4 *)(iVar6 + uVar10 * 4),0,
                                        &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                        &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor);
                if ((iVar4 != 0) &&
                   (fVar13 = local_2c - *(float *)(iVar4 + 0x33c),
                   fVar12 = local_28 - *(float *)(iVar4 + 0x340),
                   fVar12 * fVar12 + fVar13 * fVar13 < 900.0)) {
                  FUN_00813520(&local_4c,&local_2c,0x41200000,0,0,0);
                  *(undefined4 *)(iVar4 + 0x33c) = local_4c;
                  *(undefined4 *)(iVar4 + 0x340) = local_48;
                  *(undefined4 *)(iVar4 + 0x334) = local_4c;
                  *(undefined4 *)(iVar4 + 0x338) = local_48;
                  *(undefined4 *)(iVar4 + 0x544) = 0x14;
                }
                uVar10 = uVar10 + 1;
                uVar11 = local_40;
              } while (uVar10 < local_50);
            }
            local_8._0_1_ = 0;
            if (local_5c[0] == '\0') {
              if (DAT_00c7de78 == 0) {
                puVar9 = &DAT_00c7f618;
              }
              else {
                puVar9 = (uint *)(DAT_00c7de78 + 0x30);
              }
              if (iVar6 != 0) {
                uVar5 = *(uint *)(iVar6 + -4);
                uVar10 = *puVar9;
                *puVar9 = *puVar9 - uVar5;
                puVar9[1] = puVar9[1] - (uint)(uVar10 < uVar5);
                free((void *)(iVar6 + -4));
              }
            }
            uVar10 = local_30;
            local_8._0_1_ = 0;
            if (local_30 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar5 = local_30 >> 5 ^ local_30;
            uVar5 = uVar5 << 9 ^ uVar5;
            iVar6 = FUN_00428b20((int)local_20,local_20._4_2_,&local_2c,&DAT_00c7b640,0,
                                 local_20._6_2_,uVar5 >> ((byte)local_44 & 0x1f) ^ uVar5);
            *(uint *)(iVar6 + 0x32c) = uVar11;
            uVar7 = FUN_006eef60();
            FUN_00428b20(1000,0xf,&local_2c,&DAT_00c7b640,0,0,uVar7);
            FUN_00a112c0(1,"Spawn Entity with Type(%d), Variant(%d), Pos(%.2f,%.2f)\n",(int)local_20
                         ,local_20._4_2_,(double)local_2c,(double)local_28);
            in_ECX = local_34;
          }
        }
        iVar6 = *(int *)(in_ECX + 4);
        local_24 = local_24 + 0x10;
        local_38 = local_38 + 1;
      } while (local_38 < *(ushort *)(*(int *)(iVar6 + 0x10) + 0x44));
    }
    if (local_6c[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar9 = &DAT_00c7f618;
      }
      else {
        puVar9 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_68 != 0) {
        uVar11 = *(uint *)(local_68 + -4);
        uVar10 = *puVar9;
        *puVar9 = *puVar9 - uVar11;
        puVar9[1] = puVar9[1] - (uint)(uVar10 < uVar11);
        free((uint *)(local_68 + -4));
      }
    }
  }
  else {
    FUN_00417870();
    FUN_005b39d0((int)&local_24 + 2,0x69,1,0xffffffff,0);
  }
  ExceptionList = local_10;
  return;
}

