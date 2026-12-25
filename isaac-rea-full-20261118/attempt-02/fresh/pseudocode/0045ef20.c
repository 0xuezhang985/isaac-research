/* Static decompiler output; not original source. Address 0x0045ef20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_0045ef20(void)

{
  float *pfVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8 [4];
  undefined4 local_b4;
  undefined1 *local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  float fStack_a0;
  undefined4 uStack_98;
  uint local_60;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 local_24;
  undefined4 local_1c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_d4;
  local_c8 = (float)((uint)(*(int *)(in_ECX + 0x30) == 2) * 2 + 4);
  if ((*(uint *)(in_ECX + 0x16c) & 0x10000000) != 0) {
    local_c8 = 4.2039e-45;
  }
  fVar13 = local_c8;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    if (*(int *)(in_ECX + 0xbc8) == 0) {
      *(float *)(in_ECX + 0x340) = *(float *)(in_ECX + 0x340) - 60.0;
    }
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(uint *)(in_ECX + 0x338) = *(uint *)(in_ECX + 0x340);
    return *(uint *)(in_ECX + 0x340);
  }
  pfVar1 = (float *)(in_ECX + 0x33c);
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *pfVar1;
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
  uVar4 = *(uint *)(in_ECX + 0xb64);
  if (uVar4 == 3) {
    FUN_0040a380(&DAT_00b1bc54,0);
    iVar9 = 0x14;
    if (*(float *)(in_ECX + 0x380) / *(float *)(in_ECX + 900) < 0.3) {
      iVar9 = 10;
    }
    if (((*(uint *)(in_ECX + 0x16c) & 0x10000000) != 0) &&
       (uVar4 = *(uint *)(*(int *)(DAT_00c71678 + 0x18300) + 4), (*(byte *)(uVar4 + 0x44) & 1) != 0)
       ) {
      return uVar4;
    }
    if ((((*(int *)(in_ECX + 0x30) != 1) &&
         (iVar3 = FUN_006be840(), fVar11 = *(float *)(iVar3 + 0x340) - 40.0,
         *(float *)(in_ECX + 0x340) <= fVar11 && fVar11 != *(float *)(in_ECX + 0x340))) &&
        (cVar2 = FUN_006ac710(iVar9,0), cVar2 != '\0')) &&
       (uVar4 = FUN_006eef60(), (uVar4 & 3) == 0)) {
      *(undefined4 *)(in_ECX + 0xb64) = 8;
      goto LAB_0045fbb9;
    }
    uVar4 = 1;
    if (*(int *)(in_ECX + 0x30) == 1) {
LAB_0045f1f8:
      *(undefined4 *)(in_ECX + 0xb64) = 9;
    }
    else {
      if ((*(int *)(in_ECX + 0x30) != 2) && (cVar2 = FUN_006ac710(iVar9,0), cVar2 != '\0')) {
        uVar5 = FUN_006eef60();
        uVar4 = uVar5 / 3;
        if (uVar5 % 3 == 0) goto LAB_0045f1f8;
      }
      uVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
              *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0);
      uVar4 = 0;
      if (0 < (int)uVar5) {
        uVar4 = uVar5;
      }
      if ((int)fVar13 < (int)uVar4) {
        return uVar4;
      }
      uVar4 = FUN_006ac710(iVar9 * 2,0);
      if ((char)uVar4 == '\0') {
        return uVar4;
      }
      uVar4 = FUN_006eef60();
      if ((uVar4 & 1) != 0) {
        return uVar4;
      }
      iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
              *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0);
      iVar9 = 0;
      if (0 < iVar3) {
        iVar9 = iVar3;
      }
      bVar10 = iVar9 <= (int)fVar13;
      uVar4 = FUN_00417430(0,0x10000000);
      if ((char)uVar4 != '\0') {
        if (*(int *)(in_ECX + 0x30) == 2) {
          iVar9 = FUN_006ac7e0(0x32e,0,extraout_ECX,0);
          iVar3 = FUN_006ac7e0(0x5e,0,extraout_ECX_00,0);
          iVar6 = FUN_006ac7e0(0x55,0,extraout_ECX_01,0);
          uVar4 = iVar6 + iVar9 + iVar3;
          bVar10 = SBORROW4(uVar4,(int)local_c8);
          iVar9 = uVar4 - (int)local_c8;
        }
        else {
          uVar4 = FUN_006ac7e0(0x1d,0,extraout_ECX,0);
          bVar10 = SBORROW4(uVar4,(int)fVar13);
          iVar9 = uVar4 - (int)fVar13;
        }
        bVar10 = bVar10 != iVar9 < 0;
      }
      if (!bVar10) {
        return uVar4;
      }
      *(undefined4 *)(in_ECX + 0xb64) = 0xd;
    }
LAB_0045fbb9:
    *(undefined4 *)(in_ECX + 0xbc0) = 0;
    return uVar4;
  }
  if (uVar4 == 8) {
    FUN_0040a380(&DAT_00b1d47c,0);
    uVar4 = FUN_006d6ba0(0x136,0x3f800000,0x3c,0,0x3f800000);
    if (*(int *)(in_ECX + 0x7c) == 0) goto LAB_0045f862;
    uVar4 = FUN_0040add0("Shoot");
    if ((char)uVar4 != '\0') {
      iVar9 = FUN_006be840();
      local_d0 = *(float *)(iVar9 + 0x340);
      local_d4 = *(float *)(iVar9 + 0x33c);
      local_cc = local_d0 - *(float *)(in_ECX + 0x340);
      local_c8 = local_d4 - *pfVar1;
      fVar12 = local_cc * local_cc + local_c8 * local_c8;
      FUN_00435a50();
      fVar11 = local_c8;
      fVar13 = local_cc;
      if (0.0 < fVar12) {
        fVar11 = local_c8 * (1.0 / fVar12);
        fVar13 = local_cc * (1.0 / fVar12);
      }
      if (fVar11 * 0.0 + fVar13 < 0.3) {
        local_d0 = *(float *)(iVar9 + 0x340) + 100.0;
      }
      uVar7 = FUN_0043ef30();
      FUN_006ccdd0(0xf,&local_d4,0,uVar7);
      uVar4 = FUN_006d6ba0(0x72,0x3f800000,2,0,0x3f800000);
    }
    goto LAB_0045f84f;
  }
  if (uVar4 != 9) {
    if (uVar4 != 0xd) {
      return uVar4;
    }
    uVar4 = *(uint *)(in_ECX + 0xbc0);
    if (uVar4 == 0) {
      FUN_0040a380("SummonTell",0);
      uVar4 = FUN_006d6ba0(0x138,0x3f800000,0x3c,0,0x3f800000);
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
        return uVar4;
      }
      *(undefined4 *)(in_ECX + 0xbc0) = 1;
      return uVar4;
    }
    if (uVar4 != 1) {
      return uVar4;
    }
    FUN_0040a380("Summon",0);
    uVar4 = FUN_0040b030("Shoot");
    if ((char)uVar4 != '\0') {
      if (*(int *)(in_ECX + 0x30) == 2) {
        iVar9 = FUN_006be840();
        local_d4 = *(float *)(iVar9 + 0x33c);
        local_d0 = *(float *)(iVar9 + 0x340);
        FUN_00813520(&local_c0,&local_d4,0,0,0,0);
        FUN_006c2750(pfVar1);
        uVar4 = FUN_006eef60();
        if ((uVar4 & 1) == 0) {
          iVar9 = FUN_006be840();
          local_d4 = *(float *)(iVar9 + 0x33c);
          local_d0 = *(float *)(iVar9 + 0x340);
          FUN_00813520(&local_c0,&local_d4,0,0,0,0);
          FUN_006c2750(pfVar1);
        }
      }
      else {
        uVar7 = FUN_006eef60();
        local_d4 = *pfVar1 + 0.0;
        local_d0 = *(float *)(in_ECX + 0x340) + 0.0;
        uVar7 = FUN_006fe410(0x1d,0,&local_d4,&DAT_00c7b640,in_ECX,0,uVar7,0);
        iVar9 = __RTDynamicCast(uVar7,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        local_c8 = *pfVar1 + 0.0;
        local_c4 = *(float *)(in_ECX + 0x340) + 150.0;
        FUN_00813520(&local_c0,&local_c8,0x42200000,0,0,0);
        *(undefined4 *)(iVar9 + 0x334) = local_c0;
        *(undefined4 *)(iVar9 + 0x338) = local_bc;
        *(undefined4 *)(iVar9 + 0xb64) = 4;
        *(undefined4 *)(iVar9 + 0x410) = 5;
        cVar2 = FUN_0040a5d0(&DAT_00b1de1c,1);
        if (cVar2 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(iVar9 + 0x8c) = 1;
        }
        if (*(int *)(iVar9 + 0x7c) != 0) {
          FUN_00408e00();
        }
      }
      uVar4 = FUN_006d6ba0(0x72,0x3f800000,2,0,0x3f800000);
    }
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
      return uVar4;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    goto LAB_0045fbb9;
  }
  uVar4 = FUN_0040a380("FireRing",0);
  if (*(int *)(in_ECX + 0x7c) == 0) goto LAB_0045f862;
  uVar4 = FUN_0040add0("Shoot");
  if ((char)uVar4 != '\0') {
    puVar8 = (undefined4 *)(in_ECX + 0x33c);
    if (*(int *)(in_ECX + 0x30) == 1) {
      FUN_0043ef30();
      local_50 = *puVar8;
      local_4c = *(undefined4 *)(in_ECX + 0x340);
      local_a4 = local_a4 * 1.5;
      local_b0 = &DAT_bf800000;
      uVar4 = FUN_006eef60();
      switch(uVar4 & 3) {
      case 0:
        uVar4 = FUN_006eef60();
        uVar5 = 0x800;
        if ((uVar4 & 1) != 0) {
          uVar5 = 0x1000;
        }
        local_60 = local_60 | uVar5 | 0x2000;
        cVar2 = FUN_00417430(0,0x10000000);
        if (cVar2 != '\0') {
          local_1c = 0x40e00000;
        }
        local_d4 = 15.0;
        goto LAB_0045f833;
      case 1:
        local_60 = local_60 | 0x40;
        iVar9 = FUN_006eef60();
        fVar13 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                 * 360.0;
        FUN_00682740();
        fStack_a0 = fVar13;
        cVar2 = FUN_00417430(0,0x10000000);
        if (cVar2 != '\0') {
          local_1c = 0x40e00000;
        }
        local_d4 = 12.0;
        local_d0 = 10.0;
        FUN_006cb2e0(puVar8,&local_d4,9,local_b8);
        local_d4 = 10.0;
        local_d0 = 10.0;
        FUN_006cb2e0(puVar8,&local_d4,9,local_b8);
        local_d4 = 8.0;
        local_d0 = 10.0;
        FUN_006cb2e0(puVar8,&local_d4,9,local_b8);
        local_d4 = 6.0;
        local_d0 = 10.0;
        break;
      case 2:
        local_60 = local_60 | 0x402000;
        iVar9 = FUN_006be840();
        local_d4 = *(float *)(iVar9 + 0x33c) - *pfVar1;
        local_d0 = *(float *)(iVar9 + 0x340) - *(float *)(in_ECX + 0x340);
        puVar8 = (undefined4 *)FUN_00a10030(&local_c0);
        uStack_48 = *puVar8;
        uStack_44 = puVar8[1];
        uStack_40 = 0x3e99999a;
        cVar2 = FUN_00417430(0,0x10000000);
        if (cVar2 != '\0') {
          local_1c = 0x40e00000;
        }
        local_cc = 4.0;
        do {
          local_d0 = 10.0;
          local_d4 = local_cc;
          uVar4 = FUN_006cb2e0(pfVar1,&local_d4,9,local_b8);
          local_cc = local_cc + 1.0;
          iStack_3c = iStack_3c + 2;
        } while (local_cc <= 10.0);
        goto LAB_0045f84f;
      case 3:
        uVar4 = FUN_006eef60();
        uVar5 = 0x40000;
        if ((uVar4 & 1) != 0) {
          uVar5 = 0x80000;
        }
        local_60 = local_60 | uVar5 | 0x2000;
        iVar9 = FUN_006be840();
        local_d4 = *(float *)(iVar9 + 0x33c) - *pfVar1;
        local_d0 = *(float *)(iVar9 + 0x340) - *(float *)(in_ECX + 0x340);
        puVar8 = (undefined4 *)FUN_00a10030(&local_c0);
        uStack_48 = *puVar8;
        uStack_44 = puVar8[1];
        uStack_40 = 0x3e800000;
        uStack_98 = 0x3ba3d70a;
        local_ac = 0xbb449ba6;
        cVar2 = FUN_00417430(0,0x10000000);
        if (cVar2 != '\0') {
          local_1c = 0x40e00000;
        }
        local_d4 = 12.0;
        local_d0 = 10.0;
        FUN_006cb2e0(pfVar1,&local_d4,9,local_b8);
        local_d4 = 10.0;
        local_d0 = 10.0;
        FUN_006cb2e0(pfVar1,&local_d4,9,local_b8);
        local_d4 = 8.0;
        local_d0 = 10.0;
        FUN_006cb2e0(pfVar1,&local_d4,9,local_b8);
        local_d4 = 6.0;
        local_d0 = 10.0;
      }
    }
    else {
      FUN_006d6ba0(0x130,0x3f800000,2,0,0x3f800000);
      FUN_0043ef30();
      local_24 = 2;
      FUN_004071f0(&DAT_00c34e28);
      local_50 = *puVar8;
      local_60 = local_60 | 0x2080;
      local_4c = *(undefined4 *)(in_ECX + 0x340);
      local_b4 = 0x41940000;
      local_ac = 0xbd75c28f;
      local_b0 = (undefined1 *)0xc0000000;
      local_b8[0] = 0;
      local_a8 = 0x3f866666;
      cVar2 = FUN_00417430(0,0x10000000);
      if (cVar2 != '\0') {
        local_1c = 0x40e00000;
      }
      uVar4 = FUN_006eef60();
      switch(uVar4 & 3) {
      case 0:
        local_60 = local_60 | 0x800;
        break;
      case 1:
        local_60 = local_60 | 0x1000;
        break;
      case 2:
        local_60 = local_60 | 0x800;
        local_d4 = 10.0;
        local_d0 = 5.0;
        FUN_006cb2e0(puVar8,&local_d4,9,local_b8);
        local_60 = local_60 | 0x1000;
        local_d4 = 7.0;
        local_d0 = 5.0;
        goto LAB_0045f848;
      }
      local_d4 = 10.0;
LAB_0045f833:
      local_d0 = 9.0;
    }
LAB_0045f848:
    uVar4 = FUN_006cb2e0(in_ECX + 0x33c,&local_d4,9,local_b8);
  }
LAB_0045f84f:
  if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
    return uVar4;
  }
LAB_0045f862:
  *(undefined4 *)(in_ECX + 0xb64) = 3;
  return uVar4;
}

