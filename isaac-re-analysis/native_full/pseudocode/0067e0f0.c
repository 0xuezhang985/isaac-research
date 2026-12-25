/* Static decompiler output; not original source. Address 0x0067e0f0 */

float * FUN_0067e0f0(void)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  int in_ECX;
  byte *pbVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float *local_4c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined1 local_28 [8];
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  float *local_c;
  
  switch(*(undefined4 *)(in_ECX + 0xc)) {
  case 0:
    FUN_0040a380("FireStage00",0);
    break;
  case 1:
    FUN_0040a380("FireStage01",0);
    break;
  case 2:
    FUN_0040a380("FireStage02",0);
    break;
  case 3:
    FUN_0040a380("FireStage03",0);
    break;
  case 4:
    if (*(int *)(in_ECX + 0x188) != 0) {
      *(undefined1 *)(in_ECX + 0x198) = 0;
    }
    iVar8 = FUN_0040b220(0);
    *(undefined1 *)(iVar8 + 0x74) = 0;
  }
  if (*(int *)(in_ECX + 0xc) < 4) {
    pbVar2 = (&PTR_s_Flickering_00b64fd0)[*(int *)(in_ECX + 0x26c)];
    pbVar5 = *(byte **)(in_ECX + 0x74);
    if (pbVar5 == (byte *)0x0) {
LAB_0067e1fb:
      cVar4 = FUN_0040a5d0(pbVar2,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x84) = 1;
      }
    }
    else {
      pbVar10 = pbVar2;
      if (0xf < *(uint *)(pbVar5 + 0x14)) {
        pbVar5 = *(byte **)pbVar5;
      }
      do {
        bVar1 = *pbVar5;
        bVar14 = bVar1 < *pbVar10;
        if (bVar1 != *pbVar10) {
LAB_0067e1e0:
          uVar6 = -(uint)bVar14 | 1;
          goto LAB_0067e1e5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar14 = bVar1 < pbVar10[1];
        if (bVar1 != pbVar10[1]) goto LAB_0067e1e0;
        pbVar5 = pbVar5 + 2;
        pbVar10 = pbVar10 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_0067e1e5:
      if ((uVar6 != 0) ||
         ((*(char *)(*(int *)(in_ECX + 0x74) + 0x34) != '\0' && (*(char *)(in_ECX + 0x84) == '\0')))
         ) goto LAB_0067e1fb;
    }
    FUN_0070b170(1,2,0,1);
    uVar7 = 2;
  }
  else {
    pbVar2 = (&PTR_s_NoFire_00b64fdc)[*(int *)(in_ECX + 0x26c)];
    pbVar5 = *(byte **)(in_ECX + 0x74);
    if (pbVar5 == (byte *)0x0) {
LAB_0067e2a3:
      cVar4 = FUN_0040a5d0(pbVar2,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x84) = 1;
      }
    }
    else {
      pbVar10 = pbVar2;
      if (0xf < *(uint *)(pbVar5 + 0x14)) {
        pbVar5 = *(byte **)pbVar5;
      }
      do {
        bVar1 = *pbVar5;
        bVar14 = bVar1 < *pbVar10;
        if (bVar1 != *pbVar10) {
LAB_0067e288:
          uVar6 = -(uint)bVar14 | 1;
          goto LAB_0067e28d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar14 = bVar1 < pbVar10[1];
        if (bVar1 != pbVar10[1]) goto LAB_0067e288;
        pbVar5 = pbVar5 + 2;
        pbVar10 = pbVar10 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_0067e28d:
      if ((uVar6 != 0) ||
         ((*(char *)(*(int *)(in_ECX + 0x74) + 0x34) != '\0' && (*(char *)(in_ECX + 0x84) == '\0')))
         ) goto LAB_0067e2a3;
    }
    uVar7 = 0;
  }
  *(undefined4 *)(in_ECX + 0x3c) = uVar7;
  if (*(char *)(in_ECX + 0x25d) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  if (*(char *)(in_ECX + 0x149) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  if (((*(int *)(in_ECX + 8) == 1) && (*(int *)(in_ECX + 0x268) < 1)) &&
     (*(int *)(in_ECX + 0xc) < 4)) {
    uVar6 = FUN_006eef60();
    if ((((int)((ulonglong)uVar6 % 5) == 0) &&
        (pcVar3 = *(char **)(DAT_00c71678 + 0x18300), *pcVar3 != (char)((ulonglong)uVar6 % 5))) &&
       (0x3c < *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(pcVar3 + 0x11f0))) {
      local_38 = (float)(*(int *)(in_ECX + 0x24) % *(int *)(pcVar3 + 0xc)) * 40.0 + 40.0;
      local_34 = (float)(*(int *)(in_ECX + 0x24) / *(int *)(pcVar3 + 0xc)) * 40.0 + 120.0;
      iVar8 = FUN_00703950(&local_38);
      local_30 = *(float *)(iVar8 + 0x33c);
      local_2c = *(float *)(iVar8 + 0x340);
      fVar16 = local_30 - local_38;
      fVar15 = local_2c - local_34;
      pfVar9 = (float *)FUN_00a10030(local_28);
      local_38 = *pfVar9 * 25.0 + local_38;
      local_34 = pfVar9[1] * 25.0 + local_34;
      fVar15 = fVar15 * fVar15 + fVar16 * fVar16;
      FUN_00435a50();
      if (((fVar15 < 160.0) && (cVar4 = FUN_007f0df0(&local_38,&local_30,3,0,0,0,0), cVar4 != '\0'))
         && (uVar6 = FUN_006eef60(), uVar6 % 0xf == 0)) {
        uVar7 = FUN_006eef60();
        pfVar9 = (float *)FUN_00a10030(local_28);
        local_30 = *pfVar9 * 5.0;
        local_2c = pfVar9[1] * 5.0;
        uVar7 = FUN_006fe410(9,0,&local_38,&local_30,0,0,uVar7,0);
        iVar8 = __RTDynamicCast(uVar7,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_Projectile::RTTI_Type_Descriptor,0);
        *(uint *)(iVar8 + 0x438) = *(uint *)(iVar8 + 0x438) | 0x8000;
        *(undefined4 *)(iVar8 + 0x43c) = *(undefined4 *)(iVar8 + 0x43c);
        *(undefined4 *)(in_ECX + 0x268) = 0x54;
      }
      goto LAB_0067e54b;
    }
  }
  if (0 < *(int *)(in_ECX + 0x268)) {
    *(int *)(in_ECX + 0x268) = *(int *)(in_ECX + 0x268) + -1;
  }
LAB_0067e54b:
  uVar6 = FUN_006eef60();
  pfVar9 = (float *)(uVar6 / 7);
  if ((uVar6 % 7 == 0) &&
     (pfVar9 = (float *)((*(int *)(in_ECX + 0x274) - *(int *)(in_ECX + 0x270)) / 0x18),
     pfVar9 < &DAT_00000005)) {
    uVar6 = FUN_006eef60();
    pfVar9 = (float *)(uVar6 % 0x1e);
    iVar8 = FUN_006eef60();
    local_38 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
               -1.6 - 0.8;
    iVar8 = FUN_006eef60();
    fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
             0.4 - 0.2;
    iVar8 = FUN_006eef60();
    fVar16 = -15.0 - (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                     2.3283064e-10 * 15.0;
    iVar8 = FUN_006eef60();
    pfVar12 = *(float **)(in_ECX + 0x274);
    local_14 = local_38;
    local_10 = 0;
    local_20 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
               16.0 - 8.0;
    local_1c = fVar16;
    local_18 = fVar15;
    local_c = pfVar9;
    if (pfVar12 == *(float **)(in_ECX + 0x278)) {
      pfVar9 = (float *)FUN_0067ed90(pfVar12,&local_20);
    }
    else {
      *pfVar12 = local_20;
      pfVar12[1] = fVar16;
      pfVar12[2] = fVar15;
      pfVar12[3] = local_38;
      pfVar12[4] = 0.0;
      pfVar12[5] = (float)pfVar9;
      *(int *)(in_ECX + 0x274) = *(int *)(in_ECX + 0x274) + 0x18;
    }
  }
  pfVar12 = *(float **)(in_ECX + 0x270);
  if (pfVar12 != *(float **)(in_ECX + 0x274)) {
    local_4c = pfVar12 + 3;
    do {
      pfVar13 = local_4c + -2;
      *pfVar12 = local_4c[-1] + *pfVar12;
      *pfVar13 = *pfVar13 + *local_4c;
      iVar8 = FUN_006eef60();
      local_38 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 0.1 - 0.05;
      iVar8 = FUN_006eef60();
      local_4c[1] = (float)((int)local_4c[1] + 1);
      local_4c[-1] = (((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                       2.3283064e-10 * 0.4 - 0.2) + local_4c[-1]) * 0.98;
      *local_4c = (local_38 + *local_4c) * 0.97;
      if ((int)local_4c[1] < (int)local_4c[2]) {
        pfVar12 = pfVar12 + 6;
        local_4c = local_4c + 6;
        pfVar9 = *(float **)(in_ECX + 0x274);
      }
      else {
        pfVar11 = local_4c + 3;
        pfVar9 = *(float **)(in_ECX + 0x274);
        if (pfVar11 != pfVar9) {
          do {
            pfVar13[-1] = *pfVar11;
            pfVar11 = pfVar11 + 6;
            *pfVar13 = pfVar13[6];
            pfVar13[1] = pfVar13[7];
            pfVar13[2] = pfVar13[8];
            pfVar13[3] = pfVar13[9];
            pfVar13[4] = pfVar13[10];
            pfVar13 = pfVar13 + 6;
          } while (pfVar11 != pfVar9);
          pfVar9 = *(float **)(in_ECX + 0x274);
        }
        pfVar9 = pfVar9 + -6;
        *(float **)(in_ECX + 0x274) = pfVar9;
      }
    } while (pfVar12 != pfVar9);
  }
  return pfVar9;
}

