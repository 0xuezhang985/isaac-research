/* Static decompiler output; not original source. Address 0x00977cc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00977cc0(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  byte *pbVar11;
  int *in_ECX;
  undefined4 uVar12;
  int *piVar13;
  byte *pbVar14;
  char *pcVar15;
  uint extraout_EDX;
  bool bVar16;
  float fVar17;
  int *local_4c;
  int *local_48;
  byte *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float local_30;
  char *local_2c;
  float local_28;
  float local_24;
  float fStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0cb35;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar7;
  piVar8 = (int *)FUN_00417170(&DAT_00c34b40,uVar7);
  if ((((*piVar8 != 0 || piVar8[1] != 0) || (piVar8[2] != 0 || piVar8[3] != 0)) &&
      (iVar10 = in_ECX[0xc], iVar10 != 1)) &&
     (((iVar10 != 2 && (iVar10 != 3)) && (0 < in_ECX[0x116])))) {
    puVar9 = (uint *)FUN_00592200(&local_24);
    local_44 = (byte *)in_ECX[0x138];
    in_ECX[0x10a] = in_ECX[0x10a] & *puVar9;
    in_ECX[0x10b] = in_ECX[0x10b] & puVar9[1];
    in_ECX[0x10c] = in_ECX[0x10c] & puVar9[2];
    in_ECX[0x10d] = in_ECX[0x10d] & puVar9[3];
    in_ECX[0x112] = in_ECX[0x112] | DAT_00c34b40;
    in_ECX[0x113] = in_ECX[0x113] | DAT_00c34b44;
    in_ECX[0x114] = in_ECX[0x114] | DAT_00c34b48;
    in_ECX[0x115] = in_ECX[0x115] | DAT_00c34b4c;
    iVar10 = in_ECX[0xb];
    if ((iVar10 == 0xb) || (iVar10 == 0xe)) {
      local_44 = (byte *)((float)local_44 + (float)local_44);
    }
    else if ((iVar10 == 6) || (iVar10 == 0xf)) {
      local_44 = (byte *)((float)local_44 * 3.0);
    }
    else if (iVar10 == 0xd) {
      local_44 = (byte *)((float)local_44 * 5.0);
    }
    cVar6 = FUN_0096ce30();
    uVar12 = 0x47;
    if (cVar6 == '\0') {
      uVar12 = 0x7e;
    }
    local_4c = (int *)FUN_00428b20(1000,uVar12,in_ECX + 0xcf,&DAT_00c7b640,in_ECX[0xf2],0,
                                   in_ECX[0xfb]);
    piVar13 = (int *)in_ECX[0x14f];
    piVar8 = in_ECX + 0x14f;
    if (piVar13 != local_4c) {
      if (piVar13 != (int *)0x0) {
        local_48 = piVar8;
        FUN_004cf210(&local_48);
      }
      *piVar8 = (int)local_4c;
      piVar13 = (int *)0x0;
      if (local_4c != (int *)0x0) {
        FUN_004cdcf0(piVar8);
        piVar13 = (int *)in_ECX[0x14f];
      }
    }
    local_48 = piVar13 + 0xf0;
    if (*local_48 != 0) {
      local_4c = local_48;
      FUN_004cf210(&local_4c);
    }
    *local_48 = (int)in_ECX;
    FUN_004cdcf0(local_48);
    iVar10 = *piVar8;
    *(int *)(iVar10 + 0x34c) = in_ECX[0xd3];
    *(int *)(iVar10 + 0x350) = in_ECX[0xd4];
    iVar10 = *piVar8;
    fVar17 = (float)local_44 * DAT_00c37940;
    *(float *)(iVar10 + 0xe4) = (float)local_44 * DAT_00c3793c;
    *(float *)(iVar10 + 0xe8) = fVar17;
    (**(code **)(*(int *)*piVar8 + 0x3c))(in_ECX + 0x6e,0xffffffff,0xff,0,1);
    (**(code **)(*(int *)*piVar8 + 0x40))(in_ECX[0xe2]);
    iVar10 = *piVar8;
    iVar3 = in_ECX[0x10b];
    iVar4 = in_ECX[0x10c];
    iVar5 = in_ECX[0x10d];
    *(int *)(iVar10 + 0x420) = in_ECX[0x10a];
    *(int *)(iVar10 + 0x424) = iVar3;
    *(int *)(iVar10 + 0x428) = iVar4;
    *(int *)(iVar10 + 0x42c) = iVar5;
    if ((in_ECX[0xef] != 0) && (*(int *)(in_ECX[0xef] + 0x28) == 7)) {
      *(undefined1 *)(*piVar8 + 0x171) = 0;
    }
    (**(code **)(*(int *)*piVar8 + 0xc))();
    local_48 = (int *)*piVar8;
    piVar8 = in_ECX + 0xef;
    if (*piVar8 != 0) {
      local_4c = piVar8;
      FUN_004cf210(&local_4c);
    }
    *piVar8 = (int)local_48;
    if (local_48 != (int *)0x0) {
      FUN_004cdcf0(piVar8);
    }
    in_ECX[0x150] = 2;
    *(undefined1 *)((int)in_ECX + 0x171) = 0;
    *(undefined1 *)(in_ECX + 0x139) = 1;
  }
  if (((in_ECX[0x14f] != 0) && (*(int *)(in_ECX[0x14f] + 0x450) == 0)) && (in_ECX[0x150] < 2)) {
    in_ECX[0x150] = 2;
  }
  for (iVar10 = in_ECX[0x14b]; iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x52c)) {
  }
  piVar8 = (int *)FUN_00417170(&DAT_00c347f0,uVar7);
  if ((*piVar8 == 0 && piVar8[1] == 0) && (piVar8[2] == 0 && piVar8[3] == 0)) {
    piVar8 = (int *)FUN_00417170(&DAT_00c348d0,uVar7);
    if ((*piVar8 != 0 || piVar8[1] != 0) || (piVar8[2] != 0 || piVar8[3] != 0)) {
      FUN_00407170();
      uVar7 = extraout_EDX & 0x80000007;
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
      }
      switch(uVar7) {
      case 0:
        local_30 = 2.5;
        local_2c = (char *)0x0;
        local_28 = 2.5;
        local_24 = 1.0;
        break;
      case 1:
      case 7:
        local_30 = 2.5;
        local_2c = (char *)0x3f200000;
        local_28 = 2.5;
        local_24 = 1.0;
        break;
      case 2:
      case 6:
        local_30 = 2.5;
        local_2c = (char *)0x3fa00000;
        local_28 = 2.5;
        local_24 = 1.0;
        break;
      case 3:
      case 5:
        local_30 = 2.5;
        local_2c = (char *)0x3ff00000;
        local_28 = 2.5;
        local_24 = 1.0;
        break;
      case 4:
        local_30 = 2.5;
        local_2c = (char *)0x40200000;
        local_28 = 2.5;
        local_24 = 1.0;
      }
      goto LAB_00978138;
    }
  }
  else {
    FUN_00684b90(0x3f800000);
    local_30 = local_28 * 4.0;
    local_2c = (char *)(local_24 * 4.0);
    local_28 = fStack_20 * 4.0;
    local_40 = 0x3f800000;
    uStack_3c = 0x3f800000;
    uStack_38 = 0x3f800000;
    uStack_34 = 0x3f800000;
    local_24 = 1.0;
    fStack_20 = 0.0;
    uStack_1c = 0;
    uStack_18 = 0;
LAB_00978138:
    (**(code **)(*in_ECX + 0x3c))(&local_40,0xffffffff,0xff,0,1);
    if ((int *)in_ECX[0xf0] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[0xf0] + 0x3c))(&local_40,0xffffffff,0xff,0,1);
    }
    if ((int *)in_ECX[0x14f] != (int *)0x0) {
      (**(code **)(*(int *)in_ECX[0x14f] + 0x3c))(&local_40,0xffffffff,0xff,0,1);
    }
  }
  if (0 < in_ECX[0x150]) {
    iVar10 = in_ECX[0x150] + -1;
    in_ECX[0x150] = iVar10;
    if (0 < iVar10) {
      ExceptionList = local_10;
      return;
    }
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
  }
  if ((char)in_ECX[0x117] == '\0') {
    iVar10 = in_ECX[0xc];
    if (((iVar10 == 1) || (iVar10 == 2)) || (iVar10 == 3)) {
      FUN_0097baa0();
    }
    else {
      FUN_00973c60();
    }
    if (((in_ECX[0xb] == 1) && (in_ECX[0xf2] != 0)) && (*(int *)(in_ECX[0xf2] + 0x28) == 0x193)) {
      if (*(char *)((int)in_ECX + 0x173) == '\0') {
        cVar6 = FUN_0092e560(0x3cb);
        if (cVar6 == '\0') {
          local_44 = (byte *)0x3cb;
          FUN_00956780();
          FUN_0092dc30(local_44,0x3f800000,2,1,0x3f800000,0);
        }
      }
      else {
        FUN_0092e230(0x3cb);
      }
    }
    FUN_006ae820();
    FUN_008616c0(in_ECX);
    ExceptionList = local_10;
    return;
  }
  iVar10 = in_ECX[0xd];
  if (iVar10 == 0x27) {
    if (in_ECX[0xef] == 0) goto LAB_009784c5;
    if (*(int *)(in_ECX[0xef] + 0x34) != 0x109) {
      FUN_009704a0();
      *(undefined1 *)(in_ECX + 0x117) = 0;
      ExceptionList = local_10;
      return;
    }
  }
  else {
    if (iVar10 != 0x44) {
      if ((iVar10 != 0x3b6) || (in_ECX[0xb] != 1)) goto LAB_009784c5;
      uStack_1c = 0;
      uStack_18 = 0xf;
      local_2c = (char *)0x0;
      local_2c = (char *)FUN_0040cf00();
      uStack_1c = 0x1d;
      uStack_18 = 0x1f;
      builtin_strncpy(local_2c,"gfx/007.001_Static Laser.anm2",0x1e);
      local_8 = 1;
      FUN_0040bd50(&local_2c,1);
      local_8 = 0xffffffff;
      if (0xf < uStack_18) {
        uVar7 = uStack_18 + 1;
        pcVar15 = local_2c;
        if (0xfff < uVar7) {
          pcVar15 = *(char **)(local_2c + -4);
          uVar7 = uStack_18 + 0x24;
          if ((char *)0x1f < local_2c + (-4 - (int)pcVar15)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar15,uVar7);
      }
      local_44 = (byte *)(in_ECX + 0x18);
      if (0xf < (uint)in_ECX[0x1d]) {
        local_44 = *(byte **)local_44;
      }
      pbVar2 = (byte *)in_ECX[0x1f];
      if (pbVar2 == (byte *)0x0) {
LAB_009784a4:
        cVar6 = FUN_0040a5d0(local_44,1);
        if (cVar6 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
      else {
        pbVar11 = pbVar2;
        pbVar14 = local_44;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar11 = *(byte **)pbVar2;
        }
        do {
          bVar1 = *pbVar11;
          bVar16 = bVar1 < *pbVar14;
          if (bVar1 != *pbVar14) {
LAB_00978480:
            uVar7 = -(uint)bVar16 | 1;
            goto LAB_00978485;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar11[1];
          bVar16 = bVar1 < pbVar14[1];
          if (bVar1 != pbVar14[1]) goto LAB_00978480;
          pbVar11 = pbVar11 + 2;
          pbVar14 = pbVar14 + 2;
        } while (bVar1 != 0);
        uVar7 = 0;
LAB_00978485:
        if ((uVar7 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x23] == '\0'))))
        goto LAB_009784a4;
      }
      in_ECX[0x56] = in_ECX[0x56] | 0x20;
      goto LAB_009784c5;
    }
    iVar10 = in_ECX[0xef];
    if ((((iVar10 == 0) || (*(int *)(iVar10 + 0x28) != 0x44)) || (*(int *)(iVar10 + 0x2c) != 1)) ||
       (*(int *)(iVar10 + 0x30) != 1)) goto LAB_009784c5;
  }
  uStack_1c = 0;
  uStack_18 = 0xf;
  local_2c = (char *)0x0;
  local_2c = (char *)FUN_0040cf00();
  uStack_1c = 0x1d;
  uStack_18 = 0x1f;
  builtin_strncpy(local_2c,"gfx/007.006_CageVisLaser.anm2",0x1e);
  local_8 = 0;
  FUN_0040bd50(&local_2c,1);
  local_8 = 0xffffffff;
  if (0xf < uStack_18) {
    uVar7 = uStack_18 + 1;
    pcVar15 = local_2c;
    if (0xfff < uVar7) {
      pcVar15 = *(char **)(local_2c + -4);
      uVar7 = uStack_18 + 0x24;
      if ((char *)0x1f < local_2c + (-4 - (int)pcVar15)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pcVar15,uVar7);
  }
  local_44 = (byte *)(in_ECX + 0x18);
  if (0xf < (uint)in_ECX[0x1d]) {
    local_44 = *(byte **)local_44;
  }
  pbVar2 = (byte *)in_ECX[0x1f];
  if (pbVar2 != (byte *)0x0) {
    pbVar11 = pbVar2;
    pbVar14 = local_44;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar11 = *(byte **)pbVar2;
    }
    do {
      bVar1 = *pbVar11;
      bVar16 = bVar1 < *pbVar14;
      if (bVar1 != *pbVar14) {
LAB_00978314:
        uVar7 = -(uint)bVar16 | 1;
        goto LAB_00978319;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar11[1];
      bVar16 = bVar1 < pbVar14[1];
      if (bVar1 != pbVar14[1]) goto LAB_00978314;
      pbVar11 = pbVar11 + 2;
      pbVar14 = pbVar14 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_00978319:
    if ((uVar7 == 0) && ((pbVar2[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_009784c5;
  }
  cVar6 = FUN_0040a5d0(local_44,1);
  if (cVar6 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x23) = 1;
    FUN_009704a0();
    *(undefined1 *)(in_ECX + 0x117) = 0;
    ExceptionList = local_10;
    return;
  }
LAB_009784c5:
  FUN_009704a0();
  *(undefined1 *)(in_ECX + 0x117) = 0;
  ExceptionList = local_10;
  return;
}

