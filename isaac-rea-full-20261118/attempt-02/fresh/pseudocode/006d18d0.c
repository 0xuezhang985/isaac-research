/* Static decompiler output; not original source. Address 0x006d18d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_006d18d0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  int *piVar6;
  float *pfVar7;
  int *in_ECX;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  float fVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  int local_fc [3];
  int local_f0;
  int local_ec;
  float local_e8;
  float local_e4;
  float *local_e0;
  int *local_dc;
  int local_d8;
  undefined8 local_d4;
  float local_cc;
  int local_c8;
  float *local_c4;
  float local_c0;
  int *local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  char local_a9;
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
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afabb0;
  local_1c = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_24 = uVar2;
  ExceptionList = &local_1c;
  iVar3 = in_ECX[0xb];
  local_bc = in_ECX;
  if (((iVar3 == 2) || (iVar3 == 3)) || (iVar3 == 4)) {
    local_a9 = '\x01';
  }
  else {
    local_a9 = '\0';
    if ((0.2 < *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7240)) &&
       (cVar1 = FUN_006ac710(5,in_ECX[8]), cVar1 != '\0')) {
      uVar12 = FUN_00435c70();
      (*(code *)((ulonglong)uVar12 >> 0x20))(0x3f800000,0,0,(int)uVar12,0x1e);
      iVar3 = in_ECX[0xb];
    }
  }
  if (iVar3 == 0xb) {
    uVar2 = FUN_004f9ad0();
    ExceptionList = local_1c;
    return uVar2;
  }
  if (((iVar3 == 10) || (iVar3 == 0xc)) || (iVar3 == 0xd)) {
    uVar2 = FUN_006d0ec0(uVar2);
    ExceptionList = local_1c;
    return uVar2;
  }
  local_c8 = in_ECX[0xf5];
  iVar9 = in_ECX[0x2d9];
  if (iVar9 == 0) {
    in_ECX[0x5a] = in_ECX[0x5a] | 0x40000;
    in_ECX[0x5b] = in_ECX[0x5b];
    local_d8 = in_ECX[0xfb];
    local_cc = 9.80909e-45;
    local_d4 = 0x900000005;
    if ((**(char **)(DAT_00c71678 + 0x18300) != '\0') &&
       (*(int *)(DAT_00c71678 + 0x264f8) == *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0)))
    {
      if ((iVar3 == 2) && (iVar3 = FUN_007e9020(100), iVar3 == 0)) {
        FUN_006c0f30(in_ECX[10],3,in_ECX[0xc],0xffffffff);
      }
      iVar3 = FUN_007e9020(3);
      in_ECX[0xc] = iVar3;
    }
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    uVar2 = FUN_006eef60();
    in_ECX[0x5b] = in_ECX[0x5b];
    in_ECX[0x2e8] = uVar2 % 0x1e + 0x3c;
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x42050011;
    if ((1.5 < (float)in_ECX[0xe0]) &&
       ((((0.0 < *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7240) && (local_a9 == '\0')) &&
         (local_c8 == 0)) || (cVar1 = FUN_0074e9b0(), cVar1 != '\0')))) {
      in_ECX[0xe0] = 0x3f800000;
    }
    if (1.5 < (float)in_ECX[0xe0]) {
      if (local_c8 == 0) {
        uVar4 = FUN_00812c90(in_ECX + 0xcf);
        FUN_004565e0(uVar4,0x3b6);
      }
      in_ECX[0x2d9] = 8;
      uVar8 = -(uint)(in_ECX[0xc] != 0) & in_ECX[0xc];
      uVar2 = 2;
      if (uVar8 < 2) {
        uVar2 = uVar8;
      }
      FUN_0040a380((&PTR_s_Flickering_00b64fd0)[uVar2],0);
      if ((in_ECX[0x1f] != 0) && (0 < *(int *)(in_ECX[0x1f] + 0x30))) {
        FUN_00408e00();
      }
      local_b8 = ((float)in_ECX[0xe0] / (float)in_ECX[0xe1]) * DAT_00c37940;
      local_b0 = ((float)in_ECX[0xe0] / (float)in_ECX[0xe1]) * DAT_00c3793c;
      iVar3 = FUN_0040b220(1);
      *(float *)(iVar3 + 0x34) = local_b0;
      *(float *)(iVar3 + 0x38) = local_b8;
      uVar2 = FUN_006da530();
      ExceptionList = local_1c;
      return uVar2;
    }
    if (local_c8 == 0) {
      uVar4 = FUN_00812c90(in_ECX + 0xcf);
      FUN_004565e0(uVar4,900);
    }
    in_ECX[0x2d9] = 3;
    in_ECX[0x62] = 0;
    in_ECX[0x61] = 0;
    uVar8 = -(uint)(in_ECX[0xc] != 0) & in_ECX[0xc];
    uVar2 = 2;
    if (uVar8 < 2) {
      uVar2 = uVar8;
    }
    FUN_0040a380((&PTR_s_NoFire_00b64fdc)[uVar2],0);
    in_ECX[0xd5] = -1000;
    uVar2 = FUN_006da530();
    ExceptionList = local_1c;
    return uVar2;
  }
  if (iVar9 == 9) {
    in_ECX[0xe0] = in_ECX[0xe1];
    in_ECX[0x2d9] = 8;
    uVar8 = -(uint)(in_ECX[0xc] != 0) & in_ECX[0xc];
    uVar2 = 2;
    if (uVar8 < 2) {
      uVar2 = uVar8;
    }
    FUN_0040a380((&PTR_s_Flickering_00b64fd0)[uVar2],0);
    if ((in_ECX[0x1f] != 0) && (0 < *(int *)(in_ECX[0x1f] + 0x30))) {
      FUN_00408e00();
    }
    local_b8 = ((float)in_ECX[0xe0] / (float)in_ECX[0xe1]) * DAT_00c37940;
    local_b0 = ((float)in_ECX[0xe0] / (float)in_ECX[0xe1]) * DAT_00c3793c;
    iVar3 = FUN_0040b220(1);
    *(float *)(iVar3 + 0x34) = local_b0;
    *(float *)(iVar3 + 0x38) = local_b8;
    in_ECX[0x62] = 4;
    in_ECX[0xd5] = 0;
    if (local_c8 == 0) {
      uVar4 = FUN_00812c90(in_ECX + 0xcf);
      FUN_004565e0(uVar4,0x3b6);
    }
    uVar4 = FUN_006eef60();
    iVar3 = FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar4);
    *(undefined4 *)(iVar3 + 0x34c) = 0;
    *(undefined4 *)(iVar3 + 0x350) = 0xc0c00000;
    if (in_ECX[0xb] == 1) {
      uVar13 = 0x3f19999a;
      uVar4 = 0;
    }
    else {
      uVar4 = 0x3f000000;
      uVar13 = 0x3eb33333;
    }
    *(undefined4 *)(iVar3 + 0x110) = uVar13;
    *(undefined4 *)(iVar3 + 0x114) = 0;
    *(undefined4 *)(iVar3 + 0x118) = uVar4;
    FUN_006d6ba0(0x1d7,0x3f800000,2,0,0x3f800000);
    uVar2 = FUN_006eef60();
    iVar9 = in_ECX[0x2d9];
    in_ECX[0x2e8] = uVar2 % 0x3c + 0x5a;
  }
  if ((iVar9 == 8) && ((in_ECX[0x1f] == 0 || ((char)in_ECX[0x23] == '\0')))) {
    uVar8 = -(uint)(in_ECX[0xc] != 0) & in_ECX[0xc];
    uVar2 = 2;
    if (uVar8 < 2) {
      uVar2 = uVar8;
    }
    FUN_0040a380((&PTR_s_Flickering_00b64fd0)[uVar2],0);
  }
  pfVar7 = (float *)(in_ECX + 0xcf);
  in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - *pfVar7);
  in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
  local_c4 = pfVar7;
  if ((0.0 < (float)in_ECX[5]) || (*(char *)((int)in_ECX + 0x173) != '\0')) {
    iVar3 = in_ECX[0xb];
    if ((iVar3 == 0) || (iVar3 == 1)) {
      local_a9 = '\0';
      if (((*(char *)((int)in_ECX + 0x173) != '\0') || ((in_ECX[6] & 4U) != 0)) ||
         (1000.0 <= (float)in_ECX[5])) {
        local_a9 = '\x01';
      }
      if (in_ECX[0x2d9] == 8) {
        iVar3 = in_ECX[2];
        local_b8 = 0.0;
        iVar9 = in_ECX[3] - iVar3 >> 0x1f;
        if ((in_ECX[3] - iVar3) / 0x38 + iVar9 != iVar9) {
          local_b0 = 0.0;
          do {
            if (*(float *)(iVar3 + (int)local_b0) <= 10.0) {
              if (0.0 < *(float *)(iVar3 + (int)local_b0)) {
                uVar2 = FUN_006eef60();
                if (uVar2 % 3 == 0) goto LAB_006d20d1;
                fVar11 = 1.0;
                goto LAB_006d20e3;
              }
            }
            else {
              uVar2 = FUN_006eef60();
              if (uVar2 % 3 == 0) {
                fVar11 = 3.0;
              }
              else {
LAB_006d20d1:
                fVar11 = 2.0;
              }
LAB_006d20e3:
              in_ECX[0xe0] = (int)((float)in_ECX[0xe0] - fVar11);
            }
            iVar3 = in_ECX[2];
            local_b0 = (float)((int)local_b0 + 0x38);
            local_b8 = (float)((int)local_b8 + 1);
          } while ((uint)local_b8 < (uint)((in_ECX[3] - iVar3) / 0x38));
        }
        pfVar7 = (float *)(in_ECX + 0xe0);
        local_b0 = 1.0;
        pfVar5 = &local_b0;
        if (1.0 < (float)in_ECX[0xe0]) {
          pfVar5 = pfVar7;
        }
        local_b0 = *pfVar5;
        *pfVar7 = local_b0;
        local_b0 = local_b0 / (float)in_ECX[0xe1];
        local_b8 = local_b0 * DAT_00c37940;
        local_b0 = local_b0 * DAT_00c3793c;
        iVar3 = FUN_0040b220(1);
        *(float *)(iVar3 + 0x34) = local_b0;
        *(float *)(iVar3 + 0x38) = local_b8;
        if ((*pfVar7 <= 1.5 && *pfVar7 != 1.5) || (local_a9 != '\0')) {
          if (local_c8 == 0) {
            uVar4 = FUN_00812c90(in_ECX + 0xcf);
            FUN_004565e0(uVar4,900);
          }
          in_ECX[0xe0] = 0x3f800000;
          in_ECX[0x2d9] = 3;
          uVar8 = -(uint)(in_ECX[0xc] != 0) & in_ECX[0xc];
          in_ECX[0x62] = 0;
          in_ECX[0x61] = 0;
          uVar2 = 2;
          if (uVar8 < 2) {
            uVar2 = uVar8;
          }
          FUN_0040a380((&PTR_s_NoFire_00b64fdc)[uVar2],0);
          in_ECX[0xd5] = -1000;
          FUN_006d6ba0(0x105,0x3f59999a,2,0,0x3f800000);
          uVar8 = -(uint)(in_ECX[0xc] != 0) & in_ECX[0xc];
          uVar2 = 2;
          if (uVar8 < 2) {
            uVar2 = uVar8;
          }
          FUN_0040a380((&PTR_s_Dissapear_00b67374)[uVar2],0);
          iVar9 = in_ECX[3] - in_ECX[2];
          iVar3 = iVar9 >> 0x1f;
          if (((iVar9 / 0x38 + iVar3 != iVar3) && (*(int *)(in_ECX[3] + -4) != 0)) &&
             (iVar3 = FUN_006a9140(), iVar3 != 0)) {
            FUN_00425ac0(0xe,iVar3);
            cVar1 = FUN_007706e0(0x1a4,0);
            if (cVar1 != '\0') {
              uVar4 = FUN_00407170();
              FUN_00700060(in_ECX + 0xcf,0x41a00000,0,0,0,0,uVar4,iVar3,0x3f800000,1,4,0,0);
            }
          }
          goto LAB_006d236b;
        }
LAB_006d2424:
        pfVar7 = (float *)(in_ECX + 0xcf);
      }
    }
    else if (((local_a9 != '\0') && (iVar3 != 4)) && (in_ECX[0x2d9] == 8)) {
      if (((in_ECX[6] & 4U) != 0) || (*(char *)((int)in_ECX + 0x173) != '\0')) {
        in_ECX[0xe0] = 0x3f800000;
        in_ECX[0x2d9] = 3;
        in_ECX[0x62] = 0;
        uVar8 = -(uint)(in_ECX[0xc] != 0) & in_ECX[0xc];
        in_ECX[0x61] = 0;
        uVar2 = 2;
        if (uVar8 < 2) {
          uVar2 = uVar8;
        }
        FUN_0040a380((&PTR_s_NoFire_00b64fdc)[uVar2],0);
        in_ECX[0xd5] = -1000;
        FUN_006d6ba0(0x105,0x3f59999a,2,0,0x3f800000);
        uVar4 = FUN_006eef60();
        FUN_00428b20(1000,0xf,pfVar7,&DAT_00c7b640,0,0,uVar4);
        iVar9 = in_ECX[3] - in_ECX[2];
        iVar3 = iVar9 >> 0x1f;
        if (((iVar9 / 0x38 + iVar3 != iVar3) && (*(int *)(in_ECX[3] + -4) != 0)) &&
           (iVar3 = FUN_006a9140(), iVar3 != 0)) {
          FUN_00425ac0(0xe,iVar3);
        }
LAB_006d236b:
        FUN_006d1580(local_fc,1);
        local_14 = 0;
        for (iVar3 = local_f0; in_ECX = local_bc, iVar3 != local_f0 + local_ec; iVar3 = iVar3 + 1) {
          piVar6 = (int *)FUN_0085bed0(local_c4,&DAT_00c7b640,0);
          (**(code **)(*piVar6 + 0xc))();
        }
        if (local_ec != 0) {
          *(undefined1 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7894) = 1;
        }
        FUN_006da530();
        local_14 = 0xffffffff;
        FUN_006da850();
        iVar3 = local_fc[0];
        local_fc[0] = 0;
        FUN_00aef15c(iVar3,8);
        goto LAB_006d2424;
      }
      goto LAB_006d2444;
    }
    if (*(char *)((int)in_ECX + 0x173) != '\0') {
      in_ECX[0xe0] = 0x3f800000;
      *(undefined1 *)((int)in_ECX + 0x173) = 0;
    }
  }
LAB_006d2444:
  in_ECX[3] = in_ECX[2];
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  if ((((((in_ECX[0xb] == 1) || (in_ECX[0xb] == 3)) && (in_ECX[0xd] != 0x389)) &&
       ((in_ECX[0xd] != 0x397 && (in_ECX[0x2e8] < 1)))) && (in_ECX[0x2d9] == 8)) &&
     (uVar2 = FUN_006eef60(), uVar2 % 5 == 0)) {
    local_b0 = *pfVar7 + 0.0;
    local_b8 = pfVar7[1] - 15.0;
    iVar3 = FUN_00703950(pfVar7);
    local_cc = *(float *)(iVar3 + 0x340);
    local_d4 = CONCAT44(*(float *)(iVar3 + 0x33c),(undefined4)local_d4);
    local_e0 = (float *)(*(float *)(iVar3 + 0x33c) - local_b0);
    local_dc = (int *)(local_cc - local_b8);
    local_c4 = local_e0;
    local_bc = local_dc;
    pfVar7 = (float *)FUN_00a10030(&local_e8);
    local_e0 = (float *)(*pfVar7 * 25.0 + local_b0);
    local_dc = (int *)(pfVar7[1] * 25.0 + local_b8);
    fVar11 = (float)local_bc * (float)local_bc + (float)local_c4 * (float)local_c4;
    uVar2 = FUN_00435a50();
    if ((fVar11 < 160.0) &&
       (uVar2 = FUN_007f0df0(&local_e0,(int)&local_d4 + 4,3,0,0,0,0), (char)uVar2 != '\0')) {
      uVar8 = FUN_006eef60();
      uVar2 = uVar8 / 0xf;
      if (uVar8 % 0xf == 0) {
        uVar2 = FUN_0040a940("Shoot",0);
        in_ECX[0x2e8] = 0x54;
      }
    }
  }
  else {
    uVar2 = in_ECX[0x2e8];
    if (0 < (int)uVar2) {
      uVar2 = uVar2 - 1;
      in_ECX[0x2e8] = uVar2;
    }
  }
  if ((char)in_ECX[0x2b] != '\0') {
    local_bc = (int *)FUN_0040ac70(0);
    if (local_bc != (int *)0x0) {
      iVar3 = FUN_0040b220(1);
      *(int *)(iVar3 + 0x40) = *local_bc;
      *(int *)(iVar3 + 0x44) = local_bc[1];
      local_c4 = (float *)((float)in_ECX[0xe0] / (float)in_ECX[0xe1]);
      local_b0 = (float)local_bc[5];
      local_bc = (int *)local_bc[4];
      iVar3 = FUN_0040b220(1);
      *(float *)(iVar3 + 0x34) = (float)local_bc * (float)local_c4;
      *(float *)(iVar3 + 0x38) = (float)local_c4 * local_b0;
    }
    uVar2 = FUN_0040add0("Shoot");
    if ((((char)uVar2 != '\0') && (uVar2 = in_ECX[0xd], uVar2 != 0x389)) && (uVar2 != 0x397)) {
      local_b4 = (float)in_ECX[0xcf] + 0.0;
      local_b0 = (float)in_ECX[0xd0] - 15.0;
      iVar3 = FUN_00703950(in_ECX + 0xcf);
      local_c0 = *(float *)(iVar3 + 0x33c) - local_b4;
      local_bc = (int *)(*(float *)(iVar3 + 0x340) - local_b0);
      pfVar7 = (float *)FUN_00a10030((int)&local_d4 + 4);
      local_b4 = *pfVar7 * 25.0 + local_b4;
      local_b0 = pfVar7[1] * 25.0 + local_b0;
      uVar4 = FUN_006eef60();
      pfVar7 = (float *)FUN_00a10030(&local_e0);
      uVar16 = 0;
      pTVar15 = &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor;
      pTVar14 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar13 = 0;
      local_d4 = CONCAT44(*pfVar7 * 5.0,(undefined4)local_d4);
      local_cc = pfVar7[1] * 5.0;
      uVar4 = FUN_00428b20(9,0,&local_b4,(int)&local_d4 + 4,in_ECX,0,uVar4);
      uVar2 = __RTDynamicCast(uVar4,uVar13,pTVar14,pTVar15,uVar16);
      if (in_ECX[0xb] == 3) {
        *(uint *)(uVar2 + 0x438) = *(uint *)(uVar2 + 0x438) | 1;
        *(undefined4 *)(uVar2 + 0x43c) = *(undefined4 *)(uVar2 + 0x43c);
        *(undefined4 *)(uVar2 + 0x420) = 0x3fc00000;
      }
    }
  }
  if (in_ECX[0x2d9] != 8) goto LAB_006d2ac3;
  uVar8 = FUN_006eef60();
  uVar2 = uVar8 / 7;
  if (uVar8 % 7 != 0) goto LAB_006d2ac3;
  iVar3 = FUN_006eef60();
  local_c4 = (float *)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                      2.3283064e-10);
  local_bc = (int *)in_ECX[0xe0];
  iVar3 = FUN_006eef60();
  local_e8 = ((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
              16.0 - 8.0) + (float)in_ECX[0xcf];
  local_e4 = ((-15.0 - ((float)local_bc * 15.0) / 6.0) - (float)local_c4 * 15.0) +
             (float)in_ECX[0xd0];
  iVar3 = FUN_006eef60();
  local_bc = (int *)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                     2.3283064e-10 * -1.6 - 0.8);
  iVar3 = FUN_006eef60();
  local_d4 = CONCAT44((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                      2.3283064e-10 * 0.4 - 0.2,(undefined4)local_d4);
  local_cc = (float)local_bc;
  uVar4 = FUN_006eef60();
  piVar6 = (int *)FUN_00428b20(1000,0x42,&local_e8,(int)&local_d4 + 4,in_ECX,0,uVar4);
  uVar2 = in_ECX[0xb];
  if (uVar2 == 1) {
    uVar4 = FUN_00435a80();
    uVar2 = (**(code **)(*piVar6 + 0x3c))(uVar4,0xffffffff,0xff,0,1);
    goto LAB_006d2ac3;
  }
  if (uVar2 == 2) {
    local_40 = 0x3e4ccccd;
    uStack_3c = 0x3f800000;
    uStack_38 = 0x3fc00000;
LAB_006d2a46:
    uStack_44 = 0x3f800000;
    uStack_48 = 0x3f800000;
    uStack_4c = 0x3f800000;
    local_50 = 0x3f800000;
    uStack_34 = 0x3f800000;
    local_30 = 0;
    puVar10 = &local_50;
    local_2c = 0;
    local_28 = 0;
  }
  else {
    if (uVar2 == 3) {
      local_40 = 0x3f800000;
      uStack_3c = 0x3e4ccccd;
      uStack_38 = 0x3f800000;
      goto LAB_006d2a46;
    }
    if (uVar2 != 4) goto LAB_006d2ac3;
    puVar10 = &local_7c;
    local_7c = 0x3f800000;
    uStack_78 = 0x3f800000;
    uStack_74 = 0x3f800000;
    uStack_70 = 0x3f800000;
    local_5c = 0;
    local_6c = 0x3fc00000;
    uStack_68 = 0x3fc00000;
    uStack_64 = 0x3fc00000;
    uStack_60 = 0x3f800000;
    local_58 = 0;
    local_54 = 0;
  }
  uVar2 = (**(code **)(*piVar6 + 0x3c))(puVar10,0xffffffff,0xff,0,1);
LAB_006d2ac3:
  if (in_ECX[0x2d9] == 3) {
    local_c0 = (float)in_ECX[0xcf];
    local_bc = (int *)in_ECX[0xd0];
    uVar2 = FUN_007f0780(local_c0,local_bc);
    if ((uVar2 != 0) && (local_c8 == 0)) {
      uVar2 = (**(code **)(*in_ECX + 0x28))();
    }
  }
  ExceptionList = local_1c;
  return uVar2;
}

