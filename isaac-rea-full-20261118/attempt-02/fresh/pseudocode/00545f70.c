/* Static decompiler output; not original source. Address 0x00545f70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00545f70(void)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  float fVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  int *in_ECX;
  float extraout_ECX;
  float extraout_ECX_00;
  float extraout_ECX_01;
  float extraout_ECX_02;
  float extraout_ECX_03;
  float extraout_ECX_04;
  float extraout_ECX_05;
  float extraout_ECX_06;
  float extraout_ECX_07;
  float extraout_ECX_08;
  float extraout_ECX_09;
  float *extraout_ECX_10;
  float extraout_ECX_11;
  float extraout_ECX_12;
  float extraout_ECX_13;
  float extraout_ECX_14;
  float extraout_ECX_15;
  float extraout_ECX_16;
  float extraout_ECX_17;
  float extraout_ECX_18;
  float extraout_ECX_19;
  float extraout_ECX_20;
  uint uVar8;
  int iVar9;
  float fVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  TypeDescriptor *pTVar17;
  TypeDescriptor *pTVar18;
  undefined4 uVar19;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  undefined4 local_128;
  undefined4 local_124;
  char local_120 [4];
  undefined8 local_11c;
  uint local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined1 local_100 [4];
  float local_fc;
  char local_f8 [4];
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined1 local_e4 [4];
  float local_e0;
  float local_dc;
  float local_d8;
  char local_d1;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af48f0;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (((in_ECX[0xef] == 0) || (*(int **)(in_ECX[0xef] + 0x3c0) == in_ECX)) ||
     (local_d1 = '\x01', in_ECX[0x3c7] != -1)) {
    local_d1 = '\0';
  }
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2d9] = 4;
    in_ECX[0x2f0] = 0;
    return;
  }
  ExceptionList = &local_1c;
  fVar4 = (float)FUN_006be840(local_24);
  fVar10 = (float)in_ECX[0x2d9];
  local_fc = fVar4;
  if (fVar10 == 5.60519e-45) {
    FUN_0040a380(&DAT_00b1bc54,0);
    if (local_d1 == '\0') {
      local_dc = (float)in_ECX[0xfb];
      local_104 = 9.80909e-45;
      local_11c = 0x900000005;
      FUN_006bec40(&local_f0,0);
      iVar9 = in_ECX[0xef];
      if (iVar9 == 0) {
        local_e0 = local_ec;
        local_d8 = local_f0;
      }
      else {
        local_d8 = local_f0;
        local_e0 = local_ec;
        fVar10 = ((float)in_ECX[0xd0] - local_ec) * ((float)in_ECX[0xd0] - local_ec) +
                 ((float)in_ECX[0xcf] - local_f0) * ((float)in_ECX[0xcf] - local_f0);
        FUN_00435a50();
        if (240.0 < fVar10) {
          local_e0 = *(float *)(iVar9 + 0x340);
          local_d8 = *(float *)(iVar9 + 0x33c);
        }
      }
      if (local_dc == 0.0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      uVar8 = (uint)local_dc >> ((byte)local_11c & 0x1f) ^ (uint)local_dc;
      uVar8 = uVar8 << ((byte)((ulonglong)local_11c >> 0x20) & 0x1f) ^ uVar8;
      uVar8 = uVar8 >> (SUB41(local_104,0) & 0x1f) ^ uVar8;
      local_dc = (float)((double)(int)uVar8 + (double)(&DAT_00bacb00)[-((int)uVar8 >> 0x1f)]) *
                 2.3283062e-10;
      fVar10 = ((float)in_ECX[0xd0] - local_e0) * ((float)in_ECX[0xd0] - local_e0) +
               ((float)in_ECX[0xcf] - local_d8) * ((float)in_ECX[0xcf] - local_d8);
      FUN_00435a50();
      local_d8 = local_d8 - (float)in_ECX[0xcf];
      fVar10 = (fVar10 - 200.0) / 800.0;
      if (fVar10 <= 0.0) {
        fVar10 = 0.0;
      }
      if (1.0 <= fVar10) {
        fVar10 = 1.0;
      }
      local_e8 = 40.0 - fVar10 * 40.0;
      local_e0 = local_e0 - (float)in_ECX[0xd0];
      fVar10 = local_e0 * local_e0 + local_d8 * local_d8;
      FUN_00435a50();
      if (0.0 < fVar10) {
        local_d8 = (1.0 / fVar10) * local_d8;
        local_e0 = local_e0 * (1.0 / fVar10);
      }
      iVar9 = in_ECX[0x3c7];
      if (iVar9 != -1) {
        pfVar5 = (float *)FUN_006d82d0(&local_f0);
        iVar9 = in_ECX[0x3c7];
        local_d8 = *pfVar5;
        local_e0 = pfVar5[1];
        local_e8 = local_e8 * 0.5;
      }
      fVar10 = ((float)(*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca]) / 60.0 + local_dc) *
               6.2831855;
      FUN_0041d520();
      fVar4 = fVar10 * local_e8 * 0.017453292;
      local_dc = fVar4;
      FUN_0041d540();
      fVar10 = local_dc;
      local_104 = fVar4;
      FUN_0041d520();
      local_ec = fVar10 * local_d8 + local_104 * local_e0;
      local_10c = local_104 * local_d8 - fVar10 * local_e0;
      fVar10 = extraout_ECX_00;
      fVar4 = local_10c;
      fVar14 = local_ec;
      if (iVar9 == -1) {
        local_e8 = 0.0;
        local_dc = 0.0;
        local_104 = 0.0;
        FUN_006d0c60(local_120,in_ECX[10],in_ECX[0xb]);
        uVar8 = 0;
        fVar10 = extraout_ECX_01;
        if (local_114 != 0) {
          do {
            piVar7 = *(int **)((int)local_11c + uVar8 * 4);
            if (piVar7 != in_ECX) {
              local_d8 = (float)in_ECX[0xd0] - (float)piVar7[0xd0];
              local_e0 = (float)in_ECX[0xcf] - (float)piVar7[0xcf];
              fVar4 = local_d8 * local_d8 + local_e0 * local_e0;
              FUN_00435a50();
              fVar10 = extraout_ECX_02;
              if (0.0 < fVar4) {
                local_e8 = (float)((int)local_e8 + 1);
                fVar13 = fVar4 * 0.1 + 10.0;
                local_104 = ((local_e0 / fVar4) / fVar13) * 10.0 + local_104;
                local_dc = ((local_d8 / fVar4) / fVar13) * 10.0 + local_dc;
              }
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < local_114);
        }
        local_e0 = local_10c;
        local_d8 = local_ec;
        if (0 < (int)local_e8) {
          local_e0 = local_104 / (float)(int)local_e8 + local_10c;
          local_d8 = local_dc / (float)(int)local_e8 + local_ec;
          fVar4 = local_e0 * local_e0 + local_d8 * local_d8;
          FUN_00435a50();
          fVar10 = extraout_ECX_03;
          if (0.0 < fVar4) {
            local_e0 = local_e0 * (1.0 / fVar4);
            local_d8 = local_d8 * (1.0 / fVar4);
          }
        }
        fVar4 = local_e0;
        fVar14 = local_d8;
        if (local_120[0] == '\0') {
          local_14 = 0;
          FUN_00a648b0(0,0);
          local_14 = 0xffffffff;
          fVar10 = extraout_ECX_04;
          fVar4 = local_e0;
          fVar14 = local_d8;
        }
      }
      fVar13 = fVar4 * 0.7 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8];
      in_ECX[0xd8] = (int)fVar13;
      in_ECX[0xd9] = (int)(fVar14 * 0.7 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
      fVar4 = local_fc;
    }
    else {
      fVar13 = (float)in_ECX[0xd8];
      fVar10 = extraout_ECX;
    }
    *(bool *)(in_ECX + 0x52) = 0.0 < fVar13;
    if ((in_ECX[0x5a] & 0x1000a00U) == 0) {
      if (in_ECX[0x2f0] < 1) {
        if (in_ECX[0x3c7] == -1) {
          iVar9 = in_ECX[0xf2];
          if ((((iVar9 != 0) && (*(int *)(iVar9 + 0x28) == 0x19d)) && (*(int *)(iVar9 + 0xb64) == 9)
              ) || (fVar13 = (float)in_ECX[0xcf] - *(float *)((int)fVar4 + 0x33c),
                   fVar4 = (float)in_ECX[0xd0] - *(float *)((int)fVar4 + 0x340),
                   10000.0 <= fVar4 * fVar4 + fVar13 * fVar13)) goto LAB_00546aa6;
          uVar8 = FUN_006eef60();
          fVar10 = 7.00649e-45;
          if (uVar8 % 5 != 0) goto LAB_00546aa6;
        }
        else {
          cVar3 = FUN_006cae60(0,7);
          fVar10 = extraout_ECX_05;
          if (cVar3 == '\0') goto LAB_00546aa6;
        }
        pfVar5 = (float *)(in_ECX + 0x3c8);
        if (in_ECX[0x3c7] == -1) {
          *pfVar5 = DAT_00c7b640;
          fVar10 = DAT_00c7b644;
        }
        else {
          FUN_006d85a0(&local_f0);
          *pfVar5 = local_f0;
          fVar10 = local_ec;
        }
        in_ECX[0x3c9] = (int)fVar10;
        in_ECX[0x2d9] = 8;
        FUN_0040a380("Attack",0);
        fVar10 = extraout_ECX_06;
        if ((in_ECX[0x3c7] == -1) ||
           (cVar3 = FUN_00a10630(&DAT_00c7b640), fVar10 = extraout_ECX_07, cVar3 == '\0')) {
          *(bool *)(in_ECX + 0x52) = 0.0 < *pfVar5;
        }
        else {
          *(bool *)(in_ECX + 0x52) =
               (float)in_ECX[0xcf] <= *(float *)((int)local_fc + 0x33c) &&
               *(float *)((int)local_fc + 0x33c) != (float)in_ECX[0xcf];
        }
      }
      else {
        fVar10 = (float)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
        in_ECX[0x2f0] = in_ECX[0x2f0] - (int)fVar10;
      }
    }
    goto LAB_00546aa6;
  }
  if (fVar10 != 1.12104e-44) {
    if (fVar10 == 7.00649e-45) {
      in_ECX[0x62] = 0;
      in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
      in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.5);
      if ((in_ECX[0x1f] != 0) &&
         (cVar3 = FUN_0040add0("Shoot"), fVar10 = extraout_ECX_13, cVar3 != '\0')) {
        cVar3 = FUN_00417430(0x1000000,0);
        if (cVar3 == '\0') {
          uVar6 = FUN_006eef60();
          local_f0 = (float)in_ECX[0x2ec] * 12.0;
          local_ec = (float)in_ECX[0x2ed] * 12.0;
          uVar19 = 0;
          pTVar18 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
          pTVar17 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar16 = 0;
          uVar6 = FUN_00428b20(0x27,0x16,in_ECX + 0xcf,&local_f0,in_ECX,1,uVar6);
          piVar7 = (int *)__RTDynamicCast(uVar6,uVar16,pTVar17,pTVar18,uVar19);
          piVar7[0x2d9] = 0;
          (**(code **)(*piVar7 + 0xc))();
        }
        uVar15 = FUN_00435c70();
        (*(code *)((ulonglong)uVar15 >> 0x20))((int)uVar15);
        fVar10 = extraout_ECX_14;
      }
    }
    goto LAB_00546aa6;
  }
  FUN_006d9050(0);
  fVar10 = extraout_ECX_08;
  if ((in_ECX[0x1f] != 0) &&
     (cVar3 = FUN_0040add0("Shoot"), fVar10 = extraout_ECX_09, cVar3 != '\0')) {
    FUN_006d6ba0(0x13e,0x3f800000,2,0,0x3f800000);
    local_f0 = *(float *)((int)local_fc + 0x33c) - (float)in_ECX[0xcf];
    local_ec = *(float *)((int)local_fc + 0x340) - (float)in_ECX[0xd0];
    FUN_00a10030(&local_110);
    local_dc = local_10c;
    if ((in_ECX[0x3c7] != -1) &&
       (cVar3 = FUN_00a10630(&DAT_00c7b640), local_dc = local_10c, cVar3 != '\0')) {
      local_110 = *extraout_ECX_10;
      local_dc = extraout_ECX_10[1];
    }
    in_ECX[0x2ee] = (int)local_110;
    in_ECX[0x2ef] = (int)local_dc;
    local_fc = local_110;
    uVar6 = FUN_0043ef30();
    local_108 = local_fc * 10.0;
    local_104 = local_dc * 10.0;
    FUN_006cb2e0(in_ECX + 0xcf,&local_108,0,uVar6);
    *(bool *)(in_ECX + 0x52) = 0.0 < local_fc;
    fVar10 = extraout_ECX_11;
  }
  if (local_d1 == '\0') {
    if (in_ECX[0x1f] != 0) {
      cVar3 = FUN_0040ae70("Shoot");
      fVar10 = extraout_ECX_12;
      if (cVar3 != '\0') {
        in_ECX[0xd8] = (int)(-(float)in_ECX[0x2ee] * 1.2 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]
                            );
        in_ECX[0xd9] = (int)(-(float)in_ECX[0x2ef] * 1.2 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]
                            );
      }
      goto LAB_0054695e;
    }
  }
  else {
LAB_0054695e:
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) goto LAB_00546aa6;
  }
  in_ECX[0x2d9] = 4;
  in_ECX[0x2f0] = 0x1e;
LAB_00546aa6:
  iVar9 = DAT_00c7169c;
  if (local_d1 == '\0') {
    in_ECX[0x61] = 3;
    in_ECX[0xdb] = 0x3f666666;
  }
  else {
    iVar1 = in_ECX[0xef];
    in_ECX[0x61] = 0;
    uVar8 = *(uint *)(iVar9 + 0x4abbc) & 0x80000001;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
    }
    fVar10 = (float)in_ECX[0x2ec] -
             ((float)(int)uVar8 * 0.5 + (float)*(int *)(DAT_00c71678 + 0x264f8)) * 0.5 * 3.1415927 *
             0.035;
    local_ec = fVar10;
    FUN_0041d520();
    local_e0 = fVar10 * 90.0 * 0.84;
    FUN_0041d540();
    local_10c = *(float *)(iVar1 + 0x364);
    local_e0 = ((local_e0 + *(float *)(iVar1 + 0x340)) - (local_10c + (float)in_ECX[0xd0])) * 0.5;
    local_fc = ((local_ec * 90.0 + *(float *)(iVar1 + 0x33c)) -
               (*(float *)(iVar1 + 0x360) + (float)in_ECX[0xcf])) * 0.5;
    fVar13 = local_fc * local_fc + local_e0 * local_e0;
    local_ec = *(float *)(iVar1 + 0x360);
    FUN_00435a50();
    fVar4 = local_fc;
    fVar10 = local_e0;
    if ((10.0 < fVar13) && (0.0 < fVar13)) {
      fVar4 = local_fc * (10.0 / fVar13);
      fVar10 = local_e0 * (10.0 / fVar13);
    }
    in_ECX[0xd8] = (int)((local_ec + fVar4) / (float)in_ECX[0xdb]);
    in_ECX[0xd9] = (int)((local_10c + fVar10) / (float)in_ECX[0xdb]);
    fVar10 = extraout_ECX_15;
  }
  if ((((char)in_ECX[0x5d] != '\0') &&
      (cVar3 = FUN_006ac710(4,0), fVar10 = extraout_ECX_16, cVar3 != '\0')) &&
     (uVar8 = FUN_006eef60(), fVar10 = extraout_ECX_17, (uVar8 & 1) == 0)) {
    uVar15 = FUN_00435c70();
    (*(code *)((ulonglong)uVar15 >> 0x20))((float)in_ECX[0xe1] * 0.4,0,0,(int)uVar15,0x1e);
    fVar10 = extraout_ECX_18;
  }
  if (((*(char *)((int)in_ECX + 0x173) == '\0') && (iVar9 = in_ECX[0xef], iVar9 != 0)) &&
     ((*(int *)(iVar9 + 0x28) == 0x19d && (*(int **)(iVar9 + 0x3c0) == in_ECX)))) {
    FUN_0041a790(local_f8,in_ECX + 0xcf,2);
    local_14 = 1;
    fVar10 = 0.0;
    if (local_ec != 0.0) {
      do {
        iVar9 = *(int *)(local_f4 + (int)fVar10 * 4);
        if ((*(int *)(iVar9 + 0x34) == 0x19d) && ((*(uint *)(iVar9 + 0x438) & 0x100) != 0)) {
          pcVar2 = *(code **)(*in_ECX + 0x20);
          FUN_00431310(iVar9);
          (*pcVar2)(in_ECX[0xe1],0,0,&local_148,0x1e);
          fVar10 = extraout_ECX_19;
          break;
        }
        fVar10 = (float)((int)fVar10 + 1);
      } while ((uint)fVar10 < (uint)local_ec);
    }
    local_14 = 0xffffffff;
    if (local_f8[0] == '\0') {
      local_14 = 2;
      FUN_00a648b0(0,0);
      local_14 = 0xffffffff;
      fVar10 = extraout_ECX_20;
    }
  }
  if (((in_ECX[0x3c7] != -1) && (cVar3 = FUN_00956110(9,in_ECX[0x3c7],in_ECX,fVar10), cVar3 != '\0')
      ) && (in_ECX[0x2d9] != 5)) {
    local_148 = 0;
    local_144 = 0;
    local_140 = 0;
    local_13c = 0;
    local_138 = DAT_00c7b640;
    local_134 = DAT_00c7b644;
    local_130 = DAT_00c7b640;
    local_12c = DAT_00c7b644;
    local_128 = 0;
    local_124 = 0;
    (**(code **)(*in_ECX + 0x24))(&local_148);
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    if (local_d1 != '\0') {
      FUN_00547040();
    }
    iVar9 = in_ECX[0xef];
    if ((iVar9 != 0) && (*(int *)(iVar9 + 0x28) == 0x19d)) {
      *(int *)(iVar9 + 0xbc0) = *(int *)(iVar9 + 0xbc0) + 0x96;
    }
    if (((*(char *)((int)in_ECX + 0x173) != '\0') && (in_ECX[0x2d9] != 5)) &&
       (in_ECX[0x2d9] != 0x12)) {
      pfVar5 = (float *)FUN_006bec40(&local_110,0);
      local_ec = *pfVar5 - (float)in_ECX[0xcf];
      local_10c = pfVar5[1] - (float)in_ECX[0xd0];
      fVar10 = local_ec;
      fVar4 = local_10c;
      if (in_ECX[0x3c7] != -1) {
        FUN_006d82d0(local_100);
        cVar3 = FUN_00a10630(&DAT_00c7b640);
        fVar10 = local_ec;
        fVar4 = local_10c;
        if (cVar3 != '\0') {
          pfVar5 = (float *)FUN_006d82d0(local_e4);
          fVar10 = *pfVar5;
          fVar4 = pfVar5[1];
        }
      }
      puVar11 = (undefined1 *)0x0;
      if (ABS(fVar10) <= ABS(fVar4)) {
        puVar12 = (undefined1 *)0x0;
        if (fVar4 <= 0.0) {
          puVar11 = &DAT_bf800000;
        }
        else {
          puVar11 = (undefined1 *)0x3f800000;
        }
      }
      else if (fVar10 <= 0.0) {
        puVar12 = &DAT_bf800000;
      }
      else {
        puVar12 = (undefined1 *)0x3f800000;
      }
      in_ECX[0x2ec] = (int)puVar12;
      in_ECX[0x2ed] = (int)puVar11;
      in_ECX[0xcd] = in_ECX[0xcf];
      in_ECX[0xce] = in_ECX[0xd0];
      FUN_0040a380("Eject",0);
      in_ECX[0x2d9] = 5;
      FUN_006ae630();
      *(undefined1 *)(in_ECX + 0xec) = 1;
      *(undefined1 *)((int)in_ECX + 0x173) = 0;
      in_ECX[0xe0] = 0x3dcccccd;
      in_ECX[0x104] = -1;
    }
  }
  ExceptionList = local_1c;
  return;
}

