/* Static decompiler output; not original source. Address 0x004d48b0 */

void FUN_004d48b0(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  int *in_ECX;
  int iVar13;
  code *pcVar14;
  char *pcVar15;
  uint *puVar16;
  bool bVar17;
  code *pcVar18;
  float fVar19;
  undefined1 local_ac [8];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  uint local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  float local_4c;
  code *local_48;
  float local_44;
  float local_40;
  char local_3c [4];
  int local_38;
  float local_34;
  code *local_30;
  int local_2c;
  int *local_28;
  float local_24;
  code *local_20;
  float local_1c;
  code *local_18;
  code *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af3880;
  local_10 = ExceptionList;
  if (in_ECX[0xb] == 10) {
    if (in_ECX[0x2d9] == 0) {
      in_ECX[0x61] = 0;
      in_ECX[0x62] = 0;
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x40011;
      in_ECX[0x5b] = in_ECX[0x5b];
      in_ECX[0x2d9] = 3;
      return;
    }
    local_7c = in_ECX[0xef];
    if (local_7c != 0) {
      ExceptionList = &local_10;
      in_ECX[0xd0] = 0x437f0000;
      iVar3 = __RTDynamicCast(local_7c,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                              &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
      switch(*(undefined4 *)(iVar3 + 0xbc0)) {
      case 1:
        FUN_0040a380("Heartbeat1",0);
        ExceptionList = local_10;
        return;
      case 2:
        FUN_0040a380("Heartbeat2",0);
        ExceptionList = local_10;
        return;
      case 3:
        FUN_0040a380("Heartbeat3",0);
        ExceptionList = local_10;
        return;
      case 4:
        FUN_0040a380("HeartSummon",0);
        ExceptionList = local_10;
        return;
      case 5:
        FUN_0040a380("HeartRetracted",0);
        ExceptionList = local_10;
        return;
      default:
        ExceptionList = local_10;
        return;
      }
    }
    local_6c = DAT_00c7b640;
    local_64 = DAT_00c7b640;
    local_68 = DAT_00c7b644;
    local_60 = DAT_00c7b644;
    local_5c = 0;
    local_58 = 0;
    ExceptionList = &local_10;
    local_78 = local_7c;
    local_74 = local_7c;
    local_70 = local_7c;
    (**(code **)(*in_ECX + 0x24))(&local_7c);
    ExceptionList = local_10;
    return;
  }
  local_2c = in_ECX[0xc];
  local_54 = (int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8];
  ExceptionList = &local_10;
  local_28 = in_ECX;
  uVar4 = FUN_006eef60(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_50 = 0x3f800000;
  if ((float)(uVar4 % 0x14 + 10) + 0.0 < (float)in_ECX[5]) {
    uVar4 = FUN_006eef60();
    FUN_006d6ba0(0x57,0x3f800000,uVar4 % 0x1e + 0x19,0,0x3f800000);
  }
  if (in_ECX[0x2d9] == 0) {
    if (-1 < in_ECX[0xcb]) {
      uVar4 = 0;
      local_40 = (float)in_ECX[0xcf];
      local_30 = (code *)0x43b90000;
      local_34 = local_40;
      if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
        do {
          if (uVar4 == 0) {
            FUN_00417870(0);
            pfVar9 = &local_34;
          }
          else {
            FUN_00417870(uVar4);
            iVar3 = FUN_006eef60();
            fVar19 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            pcVar18 = (code *)(fVar19 + fVar19);
            local_14 = pcVar18;
            FUN_0041d520();
            pcVar14 = local_14;
            local_20 = pcVar18;
            FUN_0041d540();
            pfVar9 = &local_4c;
            local_4c = (float)pcVar14 * 20.0 + local_40;
            local_48 = (code *)((float)local_20 * 20.0 + 370.0);
          }
          FUN_007cd950(pfVar9,0,0);
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                               >> 2));
      }
      uVar4 = 0;
      iVar3 = *(int *)(DAT_00c71678 + 0x18300);
      if (*(int *)(iVar3 + 0x1264) != 0) {
        do {
          iVar13 = *(int *)(*(int *)(iVar3 + 0x125c) + uVar4 * 4);
          if ((iVar13 != 0) && (*(int *)(iVar13 + 0x28) == 3)) {
            puVar5 = (undefined4 *)FUN_0063b4a0(local_ac,0);
            *(undefined4 *)(iVar13 + 0x33c) = *puVar5;
            *(undefined4 *)(iVar13 + 0x340) = puVar5[1];
          }
          uVar4 = uVar4 + 1;
          in_ECX = local_28;
        } while (uVar4 < *(uint *)(iVar3 + 0x1264));
      }
    }
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    in_ECX[0x2f1] = -1;
    in_ECX[0x2db] = 4;
    in_ECX[0x2f0] = 1;
    in_ECX[0x2e9] = 0;
    in_ECX[0x2ec] = 0x42c80000;
    in_ECX[0x2e8] = 0;
    in_ECX[0x104] = 0;
    in_ECX[0x2d9] = 3;
    if (local_2c == 1) {
      fVar19 = (float)in_ECX[0xe1];
      in_ECX[0xe1] = (int)(fVar19 * 1.4);
      in_ECX[0xe0] = (int)(fVar19 * 1.4);
    }
    if (in_ECX[0xb] != 10) {
      uVar6 = FUN_006eef60();
      local_34 = (float)in_ECX[0xcf] - 0.0;
      local_30 = (code *)((float)in_ECX[0xd0] - -1.0);
      uVar6 = FUN_006fe410(in_ECX[10],10,&local_34,&DAT_00c7b640,in_ECX,0,uVar6,0);
      piVar7 = (int *)__RTDynamicCast(uVar6,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
      pcVar14 = (code *)(piVar7 + 0xef);
      if (piVar7[0xef] != 0) {
        local_14 = pcVar14;
        FUN_004cf210(&local_14);
      }
      *(int **)pcVar14 = in_ECX;
      FUN_004cdcf0(pcVar14);
      pcVar14 = (code *)(in_ECX + 0xf0);
      if (in_ECX[0xf0] != 0) {
        local_14 = pcVar14;
        FUN_004cf210(&local_14);
      }
      *(int **)pcVar14 = piVar7;
      FUN_004cdcf0(pcVar14);
      (**(code **)(*piVar7 + 0xc))();
    }
  }
  pfVar9 = (float *)(in_ECX + 0xcf);
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
  in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - *pfVar9);
  if (0.0 < (float)in_ECX[5]) {
    in_ECX[0x2ec] = (int)((float)in_ECX[0x2ec] - 3.0);
  }
  if (in_ECX[0x2db] == 3) {
    iVar3 = FUN_006eef60();
    local_14 = (code *)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                        2.3283064e-10 * 0.5 + 0.2);
    uVar6 = FUN_006eef60();
    uVar6 = FUN_006fe410(1000,7,pfVar9,&DAT_00c7b640,in_ECX,0,uVar6,0);
    piVar7 = (int *)__RTDynamicCast(uVar6,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
    piVar7[0x39] = (int)local_14;
    piVar7[0x3a] = (int)local_14;
    (**(code **)(*piVar7 + 0xc))();
  }
  iVar13 = 4 - (int)(((float)in_ECX[0xe0] / (float)in_ECX[0xe1]) * 3.0 + 0.95);
  iVar3 = 3;
  if (iVar13 < 3) {
    iVar3 = iVar13;
  }
  in_ECX[0x2db] = iVar3;
  if (in_ECX[0x2f1] != iVar3) {
    in_ECX[0x2e9] = 0;
  }
  local_28 = (int *)0x3c23d70a;
  if ((in_ECX[0x1f] != 0) && (cVar2 = FUN_0040add0("Heartbeat"), cVar2 != '\0')) {
    iVar3 = in_ECX[0x2db];
    local_1c = 0.1;
    local_48 = (code *)*pfVar9;
    local_30 = (code *)in_ECX[0xd0];
    local_40 = 7.00649e-45;
    if (in_ECX[0x2f0] == 5) {
LAB_004d51d1:
      local_20 = (code *)0x3dcccccd;
      if (in_ECX[0x319] == 0x12) {
        local_20 = (code *)0x3f19999a;
      }
      else if (in_ECX[0x319] == 0x13) {
        local_20 = (code *)0x3d4ccccd;
      }
      local_14 = (code *)0x48;
      FUN_00956780();
      FUN_0092dc30(local_14,0x3f000000,2,0,local_20,0);
      local_20 = (code *)0x3f800000;
      if (in_ECX[0x319] == 0x12) {
        local_20 = (code *)0x3fc00000;
      }
      else if (in_ECX[0x319] == 0x13) {
        local_20 = (code *)0x3f000000;
      }
      local_14 = (code *)0x141;
LAB_004d5284:
      FUN_00956780();
      FUN_0092dc30(local_14,0x3f800000,2,0,local_20,0);
    }
    else {
      if ((in_ECX[0x2f0] == 4) || (iVar3 == 1)) {
        FUN_00703670(3);
        local_1c = 0.02;
        local_40 = 6.72623e-44;
        local_28 = (int *)0x3c03126f;
        goto LAB_004d51d1;
      }
      if (iVar3 == 2) {
        FUN_00703670(3);
        local_1c = 0.025;
        local_28 = (int *)0x3c03126f;
        local_40 = 4.2039e-44;
        local_20 = (code *)0x3e19999a;
        if (in_ECX[0x319] == 0x12) {
          local_20 = (code *)0x3f266666;
        }
        else if (in_ECX[0x319] == 0x13) {
          local_20 = (code *)0x3d99999a;
        }
        local_14 = (code *)0x48;
        FUN_00956780();
        FUN_0092dc30(local_14,0x3f000000,2,0,local_20,0);
        local_20 = (code *)0x3f800000;
        if (in_ECX[0x319] == 0x12) {
          local_20 = (code *)0x3fc00000;
          local_14 = (code *)0x142;
        }
        else {
          if (in_ECX[0x319] == 0x13) {
            local_20 = (code *)0x3f000000;
          }
          local_14 = (code *)0x142;
        }
        goto LAB_004d5284;
      }
      if (iVar3 == 3) {
        FUN_00703670(4);
        local_1c = 0.03;
        local_28 = (int *)0x3c03126f;
        local_40 = 1.68156e-44;
        local_20 = (code *)0x3e4ccccd;
        if (in_ECX[0x319] == 0x12) {
          local_20 = (code *)0x3f333333;
        }
        else if (in_ECX[0x319] == 0x13) {
          local_20 = (code *)0x3dcccccd;
        }
        local_14 = (code *)0x48;
        FUN_00956780();
        FUN_0092dc30(local_14,0x3f000000,2,0,local_20,0);
        local_20 = (code *)0x3f800000;
        if (in_ECX[0x319] == 0x12) {
          local_20 = (code *)0x3fc00000;
          local_14 = (code *)0x143;
        }
        else {
          if (in_ECX[0x319] == 0x13) {
            local_20 = (code *)0x3f000000;
          }
          local_14 = (code *)0x143;
        }
        goto LAB_004d5284;
      }
    }
    iVar3 = *(int *)(DAT_00c71678 + 0x18300);
    *(int *)(iVar3 + 0x70fc) = *(int *)(iVar3 + 0x70fc) + 1;
    uVar4 = *(uint *)(iVar3 + 0x70fc) & 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
    }
    if (1 < uVar4) {
      FUN_00a112c0(0x10,"Shockwave id is too large!");
    }
    iVar13 = uVar4 + 0x407;
    *(code **)(iVar3 + iVar13 * 0x1c) = local_48;
    *(code **)(iVar3 + 4 + iVar13 * 0x1c) = local_30;
    *(int **)(iVar3 + 0xc + iVar13 * 0x1c) = local_28;
    *(undefined4 *)(iVar3 + 8 + iVar13 * 0x1c) = 0;
    *(float *)(iVar3 + 0x10 + iVar13 * 0x1c) = local_1c;
    *(undefined4 *)(iVar3 + 0x14 + iVar13 * 0x1c) = 0;
    *(float *)(iVar3 + 0x18 + iVar13 * 0x1c) = local_40;
  }
  iVar3 = in_ECX[0x2db];
  local_28 = (int *)&DAT_00b1f100;
  if (iVar3 - 1U < 3) {
    if (local_2c == 1) {
      local_28 = (int *)(&DAT_00b1eea0 + iVar3 * 8);
    }
    else {
      local_28 = (int *)(&DAT_00b1efc0 + iVar3 * 8);
      if (in_ECX[0xb] != 1) {
        local_28 = (int *)(&DAT_00b1eee8 + iVar3 * 8);
      }
    }
  }
  iVar13 = in_ECX[0x2e9];
  puVar16 = (uint *)(iVar13 * 0x10 + local_28[1]);
  if (in_ECX[0x2d9] == 3) {
    iVar8 = in_ECX[0x2f0];
    if (iVar8 == 5) {
LAB_004d53cf:
      if ((in_ECX[0x2e8] < 0x28) || (((iVar3 == 3 && (in_ECX[0x2f1] == 2)) && (iVar8 == 5)))) {
        local_20 = (code *)0x3f800000;
        if (in_ECX[0x319] == 0x12) {
          local_20 = (code *)0x3fc00000;
        }
        else if (in_ECX[0x319] == 0x13) {
          local_20 = (code *)0x3f000000;
        }
        local_14 = (code *)0xd5;
        FUN_00956780();
        FUN_0092dc30(local_14,0x3f800000,2,0,local_20,0);
        local_20 = (code *)0x3f800000;
        if (in_ECX[0x319] == 0x12) {
          local_20 = (code *)0x3fc00000;
        }
        else if (in_ECX[0x319] == 0x13) {
          local_20 = (code *)0x3f000000;
        }
        local_14 = (code *)0x5a;
        FUN_00956780();
        FUN_0092dc30(local_14,0x3f800000,0x2d,0,local_20,0);
        in_ECX[0x2ec] = 0x42c80000;
        in_ECX[0x2f0] = 4;
        in_ECX[0x104] = 0;
        FUN_00703670(0xf);
        local_30 = (code *)in_ECX[0xcf];
        local_48 = (code *)in_ECX[0xd0];
        iVar3 = *(int *)(DAT_00c71678 + 0x18300);
        *(int *)(iVar3 + 0x70fc) = *(int *)(iVar3 + 0x70fc) + 1;
        local_14 = (code *)(*(uint *)(iVar3 + 0x70fc) & 0x80000001);
        if ((int)local_14 < 0) {
          local_14 = (code *)(((uint)(local_14 + -1) | 0xfffffffe) + 1);
        }
        if ((code *)0x1 < local_14) {
          FUN_00a112c0(0x10,"Shockwave id is too large!");
        }
        pcVar14 = local_14 + 0x407;
        *(code **)(iVar3 + (int)pcVar14 * 0x1c) = local_30;
        *(code **)(iVar3 + 4 + (int)pcVar14 * 0x1c) = local_48;
        *(undefined4 *)(iVar3 + 8 + (int)pcVar14 * 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0xc + (int)pcVar14 * 0x1c) = 0x3c23d70a;
        *(undefined4 *)(iVar3 + 0x10 + (int)pcVar14 * 0x1c) = 0x3c75c28f;
        *(undefined4 *)(iVar3 + 0x14 + (int)pcVar14 * 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x18 + (int)pcVar14 * 0x1c) = 100;
        iVar3 = in_ECX[0x2e9];
        in_ECX[0x2e9] = iVar3 + 1;
        if (*local_28 <= iVar3 + 1) {
          iVar3 = *local_28 + -1;
          if (local_2c != 1) {
            iVar3 = 0;
          }
LAB_004d5684:
          in_ECX[0x2e9] = iVar3;
        }
      }
    }
    else if (iVar8 == 4) {
      if (in_ECX[0x104] < 0x1f) {
        if (iVar3 == 3) goto LAB_004d53cf;
      }
      else {
        FUN_004d4610();
      }
    }
    else {
      in_ECX[0x2f0] = iVar3;
      in_ECX[0x104] = 0;
      fVar19 = (float)in_ECX[0x2ec];
      in_ECX[0x2ec] = (int)(fVar19 - 1.0);
      if ((fVar19 - 1.0 < 0.0) && (iVar3 != 3)) {
        if ((local_2c == 1) && ((iVar3 != 1 || (iVar13 != 0)))) {
          in_ECX[0x2e9] = iVar13 + 1;
          if (*local_28 <= iVar13 + 1) {
            iVar3 = *local_28 + -1;
            goto LAB_004d5684;
          }
        }
        else {
          FUN_006d6ba0(0xd4,0x3f800000,2,0,0x3f800000);
          in_ECX[0x2f0] = 5;
          in_ECX[0x104] = 0;
          FUN_004d4610();
        }
      }
    }
  }
  if (in_ECX[0x2f0] == 5) {
    in_ECX[0x62] = 0;
    in_ECX[0x57] = 0;
    FUN_004d33d0((int)(float)in_ECX[0x2ed],in_ECX[0x104]);
    if ((*puVar16 & 0xffffff) != 0) {
      iVar13 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0) +
               *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4);
      iVar3 = 0;
      if (0 < iVar13) {
        iVar3 = iVar13;
      }
      if (((int)puVar16[2] <= iVar3 + -2) ||
         ((float)(int)puVar16[3] < (float)in_ECX[0x2ee] ||
          (float)(int)puVar16[3] == (float)in_ECX[0x2ee])) goto LAB_004d56cb;
      iVar3 = FUN_006eef60();
      uVar4 = 0;
      local_44 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x14) + 30.0;
      local_44 = ((*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1c) - 30.0) - local_44) *
                 (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10
                 + local_44;
      do {
        if ((local_44 < (float)in_ECX[0xcf] - (float)in_ECX[0xdc]) ||
           ((float)in_ECX[0xcf] + (float)in_ECX[0xdc] < local_44)) break;
        iVar3 = FUN_006eef60();
        uVar4 = uVar4 + 1;
        local_44 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x14) + 30.0;
        local_44 = ((*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1c) - 30.0) - local_44) *
                   (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                   2.3283064e-10 + local_44;
      } while (uVar4 < 0x14);
      local_40 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x18) + 30.0;
      pfVar9 = (float *)FUN_00813520(&local_34,&local_44,0,0,0,0);
      local_44 = *pfVar9;
      local_40 = pfVar9[1];
      uVar6 = FUN_006eef60();
      FUN_006fe410(*puVar16 & 0xffffff,(int)*puVar16 >> 0x18,&local_44,&DAT_00c7b640,in_ECX,0,uVar6,
                   0);
    }
    in_ECX[0x2ee] = (int)((float)in_ECX[0x2ee] + 1.0);
  }
  else if ((in_ECX[0x2f0] == 4) && (in_ECX[0x104] < 6)) {
    in_ECX[0x62] = 0;
    in_ECX[0x57] = 0;
  }
  else {
    in_ECX[0x62] = 4;
    in_ECX[0x57] = *(int *)(in_ECX[0xcc] + 0x24);
  }
LAB_004d56cb:
  iVar3 = DAT_00c71678;
  iVar8 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0) +
          *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4);
  iVar13 = 0;
  if (0 < iVar8) {
    iVar13 = iVar8;
  }
  if (((iVar13 < 3) && (in_ECX[0x2d9] != 8)) ||
     ((in_ECX[0x2db] == 3 && ((*puVar16 & 0xffffff) == 0)))) {
    in_ECX[0x2e8] = in_ECX[0x2e8] - local_54;
  }
  if (in_ECX[0x2d9] == 3) {
    if (in_ECX[0x2e8] < 0) {
      uVar4 = *puVar16 & 0xffffff;
      if ((uVar4 == 0) || ((float)in_ECX[0xe0] / (float)in_ECX[0xe1] <= 0.2)) {
        if (local_2c == 1) {
          iVar3 = *(int *)(iVar3 + 0x18300);
          fVar19 = 0.0;
          uVar4 = 0;
          local_1c = 0.0;
          if (*(int *)(iVar3 + 0x1264) != 0) {
            do {
              iVar8 = *(int *)(iVar3 + 0x125c);
              iVar13 = *(int *)(iVar8 + uVar4 * 4);
              if (*(int *)(iVar13 + 0x28) == 9) {
                local_30 = *(code **)(iVar13 + 0x33c);
                local_48 = *(code **)(iVar13 + 0x340);
                iVar13 = *(int *)(DAT_00c71678 + 0x18300);
                local_18 = local_30;
                local_14 = local_48;
                if (*(int *)(*(int *)(*(int *)(iVar13 + 4) + 0x10) + 0x48) - 9U < 4) {
                  FUN_00812f50(&local_24,&local_18,0x41a00000,0x41a00000,0x41a00000);
                  fVar19 = local_1c;
                  if ((local_24 == (float)local_30) && ((float)local_20 == (float)local_48)) {
                    iVar8 = *(int *)(iVar3 + 0x125c);
LAB_004d5dc1:
                    fVar19 = local_1c;
                    if (*(int *)(*(int *)(iVar8 + uVar4 * 4) + 0x34) == in_ECX[10]) {
                      local_1c = (float)((int)local_1c + 1);
                      fVar19 = local_1c;
                    }
                  }
                }
                else {
                  fVar19 = local_1c;
                  if ((((*(float *)(iVar13 + 0x14) + 20.0 <= (float)local_30) &&
                       ((float)local_30 <= *(float *)(iVar13 + 0x1c) - 20.0)) &&
                      (*(float *)(iVar13 + 0x18) + 20.0 <= (float)local_48)) &&
                     ((float)local_48 <= *(float *)(iVar13 + 0x20) - 20.0)) goto LAB_004d5dc1;
                }
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < *(uint *)(iVar3 + 0x1264));
          }
          if (0x11 < (int)fVar19) {
            in_ECX[0x2e8] = 0xf;
            goto LAB_004d5f35;
          }
        }
        iVar13 = local_2c;
        FUN_004d4610();
        in_ECX[0x2e8] = 0x4b;
        iVar3 = in_ECX[0x2e9];
        in_ECX[0x2e9] = iVar3 + 1;
        if (*local_28 <= iVar3 + 1) {
          iVar3 = *local_28 + -1;
          if (iVar13 != 1) {
            iVar3 = 0;
          }
          in_ECX[0x2e9] = iVar3;
        }
        in_ECX[0x2f1] = in_ECX[0x2db];
      }
      else {
        if (uVar4 == 0x3c) {
          pcVar15 = *(char **)(iVar3 + 0x18300);
          if ((*pcVar15 == '\0') ||
             (*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(pcVar15 + 0x11f0) < 100))
          goto LAB_004d59fd;
LAB_004d5790:
          local_1c = 40.0;
        }
        else {
          if (uVar4 != 0xe7) goto LAB_004d5790;
LAB_004d59fd:
          local_1c = 180.0;
        }
        local_20 = (code *)0x3f800000;
        local_30 = (code *)((float)in_ECX[0x2db] * 0.1 + 1.0);
        if (in_ECX[0x319] == 0x12) {
          local_20 = (code *)0x3fc00000;
        }
        else if (in_ECX[0x319] == 0x13) {
          local_20 = (code *)0x3f000000;
        }
        local_14 = (code *)0x109;
        FUN_00956780();
        FUN_0092dc30(local_14,local_30,2,0,local_20,0);
        if ((*puVar16 & 0xffffff) == 0x1c) {
          uVar6 = FUN_006eef60();
          local_1c = local_1c + local_1c;
          local_34 = (float)in_ECX[0xcf] + 0.0;
          local_30 = (code *)(local_1c + (float)in_ECX[0xd0]);
          FUN_006fe410(*puVar16 & 0xffffff,(int)*puVar16 >> 0x18,&local_34,&DAT_00c7b640,in_ECX,0,
                       uVar6,0);
          uVar6 = FUN_006eef60();
          local_34 = (float)in_ECX[0xcf] + 0.0;
          local_30 = (code *)(local_1c + (float)in_ECX[0xd0]);
          FUN_006fe410(*puVar16 & 0xffffff,(int)*puVar16 >> 0x18,&local_34,&DAT_00c7b640,in_ECX,0,
                       uVar6,0);
          uVar6 = FUN_006eef60();
          local_34 = (float)in_ECX[0xcf] + 0.0;
          local_30 = (code *)(local_1c + (float)in_ECX[0xd0]);
          FUN_006fe410(*puVar16 & 0xffffff,(int)*puVar16 >> 0x18,&local_34,&DAT_00c7b640,in_ECX,0,
                       uVar6,0);
        }
        else {
          in_ECX[0x2ee] = 0;
          iVar3 = 0;
          uVar4 = puVar16[1];
          if (0 < (int)uVar4) {
            do {
              if (uVar4 == 1) {
                fVar19 = 1.0;
                pcVar14 = (code *)0x0;
              }
              else {
                pcVar18 = (code *)(((float)iVar3 / (float)(int)(uVar4 - 1)) * 3.1415927);
                local_30 = pcVar18;
                FUN_0041d540();
                pcVar14 = local_30;
                local_48 = pcVar18;
                FUN_0041d520();
                fVar19 = (float)pcVar14 * 0.8;
                pcVar14 = local_48;
              }
              local_24 = (float)pcVar14 * local_1c + (float)in_ECX[0xcf];
              local_20 = (code *)(fVar19 * local_1c + (float)in_ECX[0xd0]);
              uVar6 = FUN_006eef60();
              FUN_006fe410(*puVar16 & 0xffffff,(int)*puVar16 >> 0x18,&local_24,&DAT_00c7b640,in_ECX,
                           0,uVar6,0);
              iVar3 = iVar3 + 1;
              in_ECX[0x2ee] = (int)((float)in_ECX[0x2ee] + 1.0);
              uVar4 = puVar16[1];
            } while (iVar3 < (int)uVar4);
          }
        }
        in_ECX[0x2e8] = 0x4b;
        if (in_ECX[0x2db] == 3) {
          iVar3 = in_ECX[0x2e9];
          in_ECX[0x2e9] = iVar3 + 1;
          if (*local_28 <= iVar3 + 1) {
            iVar3 = *local_28 + -1;
            if (local_2c != 1) {
              iVar3 = 0;
            }
            in_ECX[0x2e9] = iVar3;
          }
        }
        in_ECX[0x2f1] = in_ECX[0x2db];
      }
    }
  }
  else if (in_ECX[0x2d9] == 8) {
    FUN_004d33d0((int)(float)in_ECX[0x2ed],in_ECX[0x104]);
    bVar17 = false;
    in_ECX[0x2f0] = in_ECX[0x2db];
    if (((float)in_ECX[0x2ed] == 9.0) || ((float)in_ECX[0x2ed] == 18.0)) {
      FUN_0041af60(local_3c,7,1,0xffffffff,0,0);
      pcVar14 = (code *)0x0;
      bVar17 = false;
      if (local_30 != (code *)0x0) {
        do {
          if (*(int *)(*(int *)(local_38 + (int)pcVar14 * 4) + 0x34) == 0x4e) {
            bVar17 = true;
            break;
          }
          pcVar14 = pcVar14 + 1;
        } while (pcVar14 < local_30);
      }
      if (local_3c[0] == '\0') {
        if (DAT_00c7de78 == 0) {
          puVar16 = &DAT_00c7f618;
        }
        else {
          puVar16 = (uint *)(DAT_00c7de78 + 0x30);
        }
        if (local_38 != 0) {
          uVar12 = *(uint *)(local_38 + -4);
          uVar4 = *puVar16;
          *puVar16 = *puVar16 - uVar12;
          puVar16[1] = puVar16[1] - (uint)(uVar4 < uVar12);
          free((void *)(local_38 + -4));
        }
        local_8 = 0xffffffff;
      }
    }
    if ((0xb4 < in_ECX[0x104]) && (!bVar17)) {
      in_ECX[0x2d9] = 3;
      in_ECX[0x104] = 0;
    }
  }
LAB_004d5f35:
  switch(in_ECX[0x2f0]) {
  case 1:
    pbVar10 = (byte *)in_ECX[0x1f];
    if (pbVar10 != (byte *)0x0) {
      pbVar11 = pbVar10;
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar11 = *(byte **)pbVar10;
      }
      pcVar15 = "Heartbeat1";
      do {
        bVar1 = *pbVar11;
        bVar17 = bVar1 < (byte)*pcVar15;
        if (bVar1 != *pcVar15) {
LAB_004d5f82:
          uVar4 = -(uint)bVar17 | 1;
          goto LAB_004d5f87;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar11[1];
        bVar17 = bVar1 < (byte)pcVar15[1];
        if (bVar1 != pcVar15[1]) goto LAB_004d5f82;
        pbVar11 = pbVar11 + 2;
        pcVar15 = pcVar15 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_004d5f87:
      if ((uVar4 == 0) && ((pbVar10[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_004d6218;
    }
    pcVar15 = "Heartbeat1";
    break;
  case 2:
    pbVar10 = (byte *)in_ECX[0x1f];
    if (pbVar10 != (byte *)0x0) {
      pbVar11 = pbVar10;
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar11 = *(byte **)pbVar10;
      }
      pcVar15 = "Heartbeat2";
      do {
        bVar1 = *pbVar11;
        bVar17 = bVar1 < (byte)*pcVar15;
        if (bVar1 != *pcVar15) {
LAB_004d5fe2:
          uVar4 = -(uint)bVar17 | 1;
          goto LAB_004d5fe7;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar11[1];
        bVar17 = bVar1 < (byte)pcVar15[1];
        if (bVar1 != pcVar15[1]) goto LAB_004d5fe2;
        pbVar11 = pbVar11 + 2;
        pcVar15 = pcVar15 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_004d5fe7:
      if ((uVar4 == 0) && ((pbVar10[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_004d6218;
    }
    pcVar15 = "Heartbeat2";
    break;
  case 3:
    pbVar10 = (byte *)in_ECX[0x1f];
    if (pbVar10 != (byte *)0x0) {
      pbVar11 = pbVar10;
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar11 = *(byte **)pbVar10;
      }
      pcVar15 = "Heartbeat3";
      do {
        bVar1 = *pbVar11;
        bVar17 = bVar1 < (byte)*pcVar15;
        if (bVar1 != *pcVar15) {
LAB_004d6042:
          uVar4 = -(uint)bVar17 | 1;
          goto LAB_004d6047;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar11[1];
        bVar17 = bVar1 < (byte)pcVar15[1];
        if (bVar1 != pcVar15[1]) goto LAB_004d6042;
        pbVar11 = pbVar11 + 2;
        pcVar15 = pcVar15 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_004d6047:
      if ((uVar4 == 0) && ((pbVar10[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_004d6218;
    }
    pcVar15 = "Heartbeat3";
    break;
  case 4:
    pbVar10 = (byte *)in_ECX[0x1f];
    if (pbVar10 != (byte *)0x0) {
      pbVar11 = pbVar10;
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar11 = *(byte **)pbVar10;
      }
      pcVar15 = "HeartComedown";
      do {
        bVar1 = *pbVar11;
        bVar17 = bVar1 < (byte)*pcVar15;
        if (bVar1 != *pcVar15) {
LAB_004d60a2:
          uVar4 = -(uint)bVar17 | 1;
          goto LAB_004d60a7;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar11[1];
        bVar17 = bVar1 < (byte)pcVar15[1];
        if (bVar1 != pcVar15[1]) goto LAB_004d60a2;
        pbVar11 = pbVar11 + 2;
        pcVar15 = pcVar15 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_004d60a7:
      if ((uVar4 == 0) && ((pbVar10[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_004d6218;
    }
    pcVar15 = "HeartComedown";
    break;
  case 5:
    if (in_ECX[0x1f] != 0) {
      pbVar10 = (byte *)in_ECX[0x1f];
      if ((char)in_ECX[0x23] == '\0') {
        if (0xf < *(uint *)(pbVar10 + 0x14)) {
          pbVar10 = *(byte **)pbVar10;
        }
        pcVar15 = "HeartRetracted";
        do {
          bVar1 = *pbVar10;
          bVar17 = bVar1 < (byte)*pcVar15;
          if (bVar1 != *pcVar15) goto LAB_004d6140;
          if (bVar1 == 0) goto LAB_004d613c;
          bVar1 = pbVar10[1];
          bVar17 = bVar1 < (byte)pcVar15[1];
          if (bVar1 != pcVar15[1]) goto LAB_004d6140;
          pbVar10 = pbVar10 + 2;
          pcVar15 = pcVar15 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
      }
      else {
        if (0xf < *(uint *)(pbVar10 + 0x14)) {
          pbVar10 = *(byte **)pbVar10;
        }
        pcVar15 = "HeartHidingHeartbeat";
        do {
          bVar1 = *pbVar10;
          bVar17 = bVar1 < (byte)*pcVar15;
          if (bVar1 != *pcVar15) goto LAB_004d6140;
          if (bVar1 == 0) break;
          bVar1 = pbVar10[1];
          bVar17 = bVar1 < (byte)pcVar15[1];
          if (bVar1 != pcVar15[1]) goto LAB_004d6140;
          pbVar10 = pbVar10 + 2;
          pcVar15 = pcVar15 + 2;
        } while (bVar1 != 0);
LAB_004d613c:
        uVar4 = 0;
      }
      goto LAB_004d6145;
    }
    goto LAB_004d61a3;
  default:
    goto LAB_004d6218;
  }
LAB_004d61fd:
  cVar2 = FUN_0040a5d0(pcVar15,1);
  if (cVar2 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x23) = 1;
  }
LAB_004d6218:
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    if (in_ECX[0x319] == 0x12) {
      local_50 = 0x3fc00000;
    }
    else if (in_ECX[0x319] == 0x13) {
      local_50 = 0x3f000000;
    }
    local_14 = (code *)0x55;
    FUN_00956780();
    FUN_0092dc30(local_14,0x3f800000,2,0,local_50,0);
    local_14 = (code *)0x0;
    local_48 = *(code **)(DAT_00c71678 + 0x18300);
    if (*(int *)((int)local_48 + 0x1264) != 0) {
      do {
        piVar7 = *(int **)(*(int *)((int)local_48 + 0x125c) + (int)local_14 * 4);
        if ((((*(int *)(DAT_00c71678 + 0x26614) < 2) || (piVar7[10] != 1)) &&
            (0x3dd < piVar7[10] - 10U)) ||
           (((cVar2 = (**(code **)(*piVar7 + 0x48))(), cVar2 == '\0' || (piVar7[10] == 0x362)) ||
            ((piVar7[0x5a] & 0x20000000U) != 0)))) {
          bVar17 = false;
        }
        else {
          bVar17 = true;
        }
        if (bVar17) {
          local_6c = in_ECX[0xcf];
          local_68 = in_ECX[0xd0];
          local_30 = *(code **)(*piVar7 + 0x24);
          local_7c = in_ECX[10];
          local_78 = in_ECX[0xb];
          local_74 = in_ECX[0xd];
          local_70 = in_ECX[0xe];
          local_64 = in_ECX[0xd8];
          local_60 = in_ECX[0xd9];
          if ((in_ECX[0x5a] & 0x20000000U) == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = 2;
          }
          if ((in_ECX[0x5b] & 0x400000U) == 0) {
            uVar12 = 0;
          }
          else {
            uVar12 = 4;
          }
          local_5c = uVar12 | uVar4 | (uint)((in_ECX[0x5a] & 0x100U) != 0);
          (*local_30)(&local_7c);
        }
        local_14 = local_14 + 1;
      } while (local_14 < *(code **)((int)local_48 + 0x1264));
    }
    if ((int *)in_ECX[0xf0] != (int *)0x0) {
      local_a4 = 0;
      local_a0 = 0;
      local_90 = DAT_00c7b644;
      local_88 = DAT_00c7b644;
      local_9c = 0;
      local_98 = 0;
      local_94 = DAT_00c7b640;
      local_8c = DAT_00c7b640;
      local_84 = 0;
      local_80 = 0;
      (**(code **)(*(int *)in_ECX[0xf0] + 0x24))(&local_a4);
    }
    iVar13 = DAT_00c71678;
    iVar3 = *(int *)(DAT_00c71678 + 0x18300);
    *(undefined4 *)(iVar3 + 0x7214) = 0x1e;
    *(undefined4 *)(iVar3 + 0x7218) = 7;
    if (((*(int *)(iVar13 + 4) == 4) || (*(int *)(iVar13 + 4) == 5)) &&
       (((in_ECX[0x5a] & 0x20000000U) == 0 && (*(int *)(DAT_00c71678 + 0x18304) == -10)))) {
      FUN_004d64f0();
    }
  }
  in_ECX[0x104] = in_ECX[0x104] + local_54;
  ExceptionList = local_10;
  return;
LAB_004d6140:
  uVar4 = -(uint)bVar17 | 1;
LAB_004d6145:
  if (uVar4 == 0) {
    pbVar10 = (byte *)in_ECX[0x1f];
    if (pbVar10 != (byte *)0x0) {
      pbVar11 = pbVar10;
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar11 = *(byte **)pbVar10;
      }
      pcVar15 = "HeartHidingHeartbeat";
      do {
        bVar1 = *pbVar11;
        bVar17 = bVar1 < (byte)*pcVar15;
        if (bVar1 != *pcVar15) {
LAB_004d6180:
          uVar4 = -(uint)bVar17 | 1;
          goto LAB_004d6185;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar11[1];
        bVar17 = bVar1 < (byte)pcVar15[1];
        if (bVar1 != pcVar15[1]) goto LAB_004d6180;
        pbVar11 = pbVar11 + 2;
        pcVar15 = pcVar15 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_004d6185:
      if ((uVar4 == 0) && ((pbVar10[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_004d6218;
    }
    pcVar15 = "HeartHidingHeartbeat";
  }
  else {
LAB_004d61a3:
    pbVar10 = (byte *)in_ECX[0x1f];
    if (pbVar10 != (byte *)0x0) {
      pbVar11 = pbVar10;
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar11 = *(byte **)pbVar10;
      }
      pcVar15 = "HeartRetracted";
      do {
        bVar1 = *pbVar11;
        bVar17 = bVar1 < (byte)*pcVar15;
        if (bVar1 != *pcVar15) {
LAB_004d61e0:
          uVar4 = -(uint)bVar17 | 1;
          goto LAB_004d61e5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar11[1];
        bVar17 = bVar1 < (byte)pcVar15[1];
        if (bVar1 != pcVar15[1]) goto LAB_004d61e0;
        pbVar11 = pbVar11 + 2;
        pcVar15 = pcVar15 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_004d61e5:
      if ((uVar4 == 0) && ((pbVar10[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_004d6218;
    }
    pcVar15 = "HeartRetracted";
  }
  goto LAB_004d61fd;
}

