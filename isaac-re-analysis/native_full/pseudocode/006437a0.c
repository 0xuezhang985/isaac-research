/* Static decompiler output; not original source. Address 0x006437a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006437a0(void)

{
  undefined4 *puVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  float in_ECX;
  char *pcVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 *puVar16;
  int *local_70;
  char cStack_69;
  float fStack_68;
  int *piStack_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  uint uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_70;
  *(undefined4 *)((int)in_ECX + 0x184) = 3;
  local_5c = in_ECX;
  switch(*(undefined4 *)((int)in_ECX + 0xd88)) {
  case 0:
    *(undefined4 *)((int)in_ECX + 0x34) = 1;
LAB_0064423d:
    *(undefined4 *)((int)in_ECX + 0xd88) = 3;
    break;
  case 1:
    uVar6 = FUN_006eef60();
    piVar7 = (int *)FUN_006fe410(1000,0xf,(int)in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar6,0);
    FUN_00407690((int)local_5c + 0x48);
    FUN_00407e90();
    FUN_0040a380("TeleportUp",0);
    (**(code **)(*piVar7 + 0xc))();
    in_ECX = local_5c;
    puVar1 = (undefined4 *)((int)local_5c + 0x33c);
    local_70 = *(int **)(*(int *)((int)local_5c + 0x410) + 0x33c);
    local_60 = *(float *)(*(int *)((int)local_5c + 0x410) + 0x340);
    FUN_007cd950(puVar1,1,0);
    iVar4 = DAT_00c7169c;
    *puVar1 = local_70;
    *(float *)((int)in_ECX + 0x340) = local_60;
    iVar8 = *(int *)(iVar4 + 0x2a404);
    if ((int)(*(int *)(iVar4 + 0x2a408) - iVar8 & 0xfffffffcU) < 0x9ed) {
      local_58 = 0.0;
    }
    else {
      local_58 = *(float *)(iVar8 + 0x9ec);
    }
    uStack_4c = 0;
    uStack_50 = 0xc;
    local_54 = 1.4013e-45;
    FUN_00930220(&local_58,0,1);
    fStack_68 = 30.0;
    local_70 = (int *)(*(float *)(*(int *)((int)in_ECX + 0x410) + 0x157c) * 3.0 + 40.0);
    cStack_69 = FUN_007706e0(0xf7,0);
    if (cStack_69 != '\0') {
      fStack_68 = 45.0;
    }
    uVar6 = FUN_006eef60();
    local_58 = *(float *)(*(int *)((int)in_ECX + 0x410) + 0x33c);
    local_54 = *(float *)(*(int *)((int)in_ECX + 0x410) + 0x340);
    piVar7 = (int *)FUN_006fe410(1000,0xf,&local_58,&DAT_00c7b640,0,0,uVar6,0);
    (**(code **)(*piVar7 + 0xc))();
    uVar6 = FUN_006eef60();
    puVar16 = puVar1;
    piVar7 = (int *)FUN_006fe410(1000,0xf,puVar1,&DAT_00c7b640,0,0,uVar6,0);
    (**(code **)(*piVar7 + 0xc))();
    local_58 = *(float *)(*(int *)((int)in_ECX + 0x410) + 0x33c);
    local_54 = *(float *)(*(int *)((int)in_ECX + 0x410) + 0x340);
    FUN_006fed60(&local_58,in_ECX,4,0,0,puVar16,0x42480000,DAT_00c79100,DAT_00c79104,DAT_00c79108,
                 DAT_00c7910c);
    FUN_006fed60(puVar1,in_ECX,4,0,0,puVar16,0x42480000,DAT_00c79100,DAT_00c79104,DAT_00c79108,
                 DAT_00c7910c);
    if (cStack_69 != '\0') {
      fStack_68 = 0.0;
      do {
        piStack_64 = (int *)(*(float *)(*(int *)((int)in_ECX + 0x410) + 0x1464) * 10.0);
        piVar7 = (int *)((float)((double)(int)fStack_68 +
                                (double)(&DAT_00bacb00)[-((int)fStack_68 >> 0x1f)]) * 360.0 * 0.125
                        * 0.017453292);
        local_70 = piVar7;
        FUN_0041d540();
        local_58 = (float)piVar7 * (float)piStack_64;
        piVar7 = local_70;
        FUN_0041d520();
        local_54 = (float)piVar7 * (float)piStack_64;
        FUN_00790af0((int)in_ECX + 0x33c,local_58,local_54,0,0,0x3f800000);
        fStack_68 = (float)((int)fStack_68 + 1);
      } while ((uint)fStack_68 < 8);
    }
    cVar5 = FUN_007706e0(0x3b,0);
    if (cVar5 != '\0') {
      fVar14 = *(float *)(*(int *)((int)in_ECX + 0x410) + 0x157c);
      fStack_3c = fVar14 + fVar14 + 3.0;
      uVar6 = FUN_006eef60();
      piStack_64 = (int *)FUN_006fe410(1000,0xa6,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar6,0)
      ;
      iVar8 = *(int *)((int)in_ECX + 0x410);
      piVar7 = piStack_64 + 0xef;
      if (piStack_64[0xef] != 0) {
        local_70 = piVar7;
        FUN_004cf210(&local_70);
      }
      *piVar7 = iVar8;
      if (iVar8 != 0) {
        FUN_004cdcf0(piVar7);
      }
      piVar7 = piStack_64;
      uStack_18 = 0;
      fStack_28 = 0.0;
      fStack_24 = 0.0;
      fStack_20 = 0.0;
      fStack_1c = 0.0;
      iStack_14 = 0;
      uStack_10 = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0x3f800000;
      FUN_004073d0(&uStack_38);
      uVar10 = DAT_00c798e4;
      iVar8 = FUN_0040b220(0);
      uVar6 = 1;
      if ((uVar10 & 4) == 0) {
        uVar6 = 6;
      }
      *(undefined4 *)(iVar8 + 0x7c) = uVar6;
      *(undefined4 *)(iVar8 + 0x78) = 0;
      *(undefined4 *)(iVar8 + 0x80) = 7;
      *(undefined4 *)(iVar8 + 0x84) = 1;
      *(undefined4 *)(iVar8 + 0x88) = 7;
      fVar14 = DAT_00c37940;
      piVar7[0x39] = (int)DAT_00c3793c;
      piVar7[0x3a] = (int)fVar14;
      piVar7[0x115] = 0x3da3d70a;
      piVar7[0x116] = 0x3da3d70a;
      (**(code **)(*piVar7 + 0xc))();
      in_ECX = local_5c;
      iVar8 = *(int *)(*(int *)((int)local_5c + 0x410) + 0x340);
      piVar7[0xcf] = *(int *)(*(int *)((int)local_5c + 0x410) + 0x33c);
      piVar7[0xd0] = iVar8;
      fVar14 = DAT_00c3793c;
      fVar13 = DAT_00c37940 * 2.0;
      piVar7[0x115] = 0x3d23d70a;
      piVar7[0x116] = 0x3d23d70a;
      piVar7[0x3a] = (int)fVar13;
      piVar7[0x39] = (int)(fVar14 * 2.0);
      (**(code **)(*piVar7 + 0xc))();
      fStack_68 = *(float *)(*(int *)((int)local_5c + 0x410) + 0x340) -
                  *(float *)((int)local_5c + 0x340);
      local_5c = *(float *)(*(int *)((int)local_5c + 0x410) + 0x33c) -
                 *(float *)((int)local_5c + 0x33c);
      fVar14 = fStack_68 * fStack_68 + local_5c * local_5c;
      FUN_00435a50();
      fStack_40 = fVar14;
      if (0.0 < fVar14) {
        fVar13 = local_5c / fVar14;
        local_70 = (int *)0x0;
        local_58 = *(float *)(DAT_00c71678 + 0x18300);
        fVar14 = fStack_68 / fVar14;
        iVar8 = DAT_00c71678;
        fStack_68 = fVar14;
        local_5c = fVar13;
        if (*(int *)((int)local_58 + 0x1264) != 0) {
          do {
            piVar7 = *(int **)(*(int *)((int)local_58 + 0x125c) + (int)local_70 * 4);
            if ((piVar7[0x62] != 0) &&
               ((((1 < *(int *)(iVar8 + 0x26614) && (piVar7[10] == 1)) || (piVar7[10] - 10U < 0x3de)
                 ) && ((piVar7[0x5a] & 0x20000000U) == 0)))) {
              piStack_64 = (int *)((float)piVar7[0xd0] - *(float *)((int)in_ECX + 0x340));
              fStack_44 = (float)piVar7[0xcf] - *(float *)((int)in_ECX + 0x33c);
              pcStack_48 = (code *)(fVar14 * (float)piStack_64 + fVar13 * fStack_44);
              fVar14 = 1.5707964;
              FUN_0041d540();
              fVar15 = 1.5707964;
              local_60 = fVar14;
              FUN_0041d520();
              iVar8 = DAT_00c71678;
              fVar13 = local_5c;
              fVar14 = fStack_68;
              if ((((fVar15 * local_5c + local_60 * fStack_68) * (float)piStack_64 +
                    (local_60 * local_5c - fVar15 * fStack_68) * fStack_44 <
                    (float)piVar7[0xdc] + 25.0) && (0.0 <= (float)pcStack_48)) &&
                 ((float)pcStack_48 <= fStack_40)) {
                iStack_14 = *(int *)((int)in_ECX + 0x410);
                pcStack_48 = *(code **)(*piVar7 + 0x20);
                if (iStack_14 == 0) {
                  uStack_38 = 0;
                  uStack_34 = 0;
                  uStack_30 = 0;
                  uStack_2c = 0;
                  fStack_28 = DAT_00c7b640;
                  fStack_24 = DAT_00c7b644;
                  fStack_20 = DAT_00c7b640;
                  fStack_1c = DAT_00c7b644;
LAB_00643fa1:
                  piStack_64 = (int *)0x0;
                  if (iStack_14 != 0) goto LAB_00643fad;
                  piStack_64 = (int *)0x0;
LAB_00643fcf:
                  local_60 = 0.0;
                  if (iStack_14 != 0) goto LAB_00643fdb;
LAB_00643ff4:
                  uVar10 = 0;
                }
                else {
                  uStack_38 = *(undefined4 *)(iStack_14 + 0x28);
                  uStack_34 = *(undefined4 *)(iStack_14 + 0x2c);
                  uStack_30 = *(undefined4 *)(iStack_14 + 0x34);
                  uStack_2c = *(undefined4 *)(iStack_14 + 0x38);
                  fStack_28 = *(float *)(iStack_14 + 0x33c);
                  fStack_24 = *(float *)(iStack_14 + 0x340);
                  fStack_20 = *(float *)(iStack_14 + 0x360);
                  fStack_1c = *(float *)(iStack_14 + 0x364);
                  if ((*(uint *)(iStack_14 + 0x168) & 0x100) == 0) goto LAB_00643fa1;
                  piStack_64 = (int *)0x1;
LAB_00643fad:
                  if ((*(uint *)(iStack_14 + 0x168) & 0x20000000) == 0) goto LAB_00643fcf;
                  local_60 = 2.8026e-45;
LAB_00643fdb:
                  if ((*(uint *)(iStack_14 + 0x16c) & 0x400000) == 0) goto LAB_00643ff4;
                  uVar10 = 4;
                }
                uStack_18 = uVar10 | (uint)local_60 | (uint)piStack_64;
                (*pcStack_48)(fStack_3c,0,0,&uStack_38,0x1e);
                iVar8 = DAT_00c71678;
                fVar13 = local_5c;
                fVar14 = fStack_68;
              }
            }
            local_70 = (int *)((int)local_70 + 1);
          } while (local_70 < *(int **)((int)local_58 + 0x1264));
        }
      }
      iVar8 = FUN_006eef60();
      local_70 = (int *)0x1fa;
      local_58 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 0.2 + 1.5;
      FUN_00956780();
      FUN_0092dc30(local_70,0x3f800000,1,0,local_58,0);
      FUN_00703670(6);
    }
    iVar8 = *(int *)(*(int *)((int)in_ECX + 0x410) + 0x13bc);
    if (iVar8 < 0x1e) {
      iVar8 = 0x1e;
    }
    *(int *)(*(int *)((int)in_ECX + 0x410) + 0x13bc) = iVar8;
    iVar8 = *(int *)((int)in_ECX + 0x410);
    *(uint *)(iVar8 + 0x16c) = *(uint *)(iVar8 + 0x16c) | 0x10;
    *(undefined4 *)(iVar8 + 0x168) = *(undefined4 *)(iVar8 + 0x168);
    *(float *)((int)in_ECX + 0x360) = DAT_00c7b640;
    *(float *)((int)in_ECX + 0x364) = DAT_00c7b644;
    pbVar3 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar3 == (byte *)0x0) {
LAB_0064418e:
      cVar5 = FUN_0040a5d0("TeleportDown",1);
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar9 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar9 = *(byte **)pbVar3;
      }
      pcVar11 = "TeleportDown";
      do {
        bVar2 = *pbVar9;
        bVar12 = bVar2 < (byte)*pcVar11;
        if (bVar2 != *pcVar11) {
LAB_00644170:
          uVar10 = -(uint)bVar12 | 1;
          goto LAB_00644175;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar9[1];
        bVar12 = bVar2 < (byte)pcVar11[1];
        if (bVar2 != pcVar11[1]) goto LAB_00644170;
        pbVar9 = pbVar9 + 2;
        pcVar11 = pcVar11 + 2;
      } while (bVar2 != 0);
      uVar10 = 0;
LAB_00644175:
      if ((uVar10 != 0) || ((pbVar3[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
      goto LAB_0064418e;
    }
    *(undefined4 *)((int)in_ECX + 0xd88) = 2;
    break;
  case 2:
    pbVar3 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar3 == (byte *)0x0) {
LAB_00644210:
      cVar5 = FUN_0040a5d0("TeleportDown",1);
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar9 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar9 = *(byte **)pbVar3;
      }
      pcVar11 = "TeleportDown";
      do {
        bVar2 = *pbVar9;
        bVar12 = bVar2 < (byte)*pcVar11;
        if (bVar2 != *pcVar11) {
LAB_006441f2:
          uVar10 = -(uint)bVar12 | 1;
          goto LAB_006441f7;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar9[1];
        bVar12 = bVar2 < (byte)pcVar11[1];
        if (bVar2 != pcVar11[1]) goto LAB_006441f2;
        pbVar9 = pbVar9 + 2;
        pcVar11 = pcVar11 + 2;
      } while (bVar2 != 0);
      uVar10 = 0;
LAB_006441f7:
      if ((uVar10 != 0) || ((pbVar3[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
      goto LAB_00644210;
    }
    if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0'))
    goto LAB_0064423d;
    break;
  case 3:
    FUN_0040a380(&DAT_00b1bc54,0);
  }
  FUN_00779620(&local_58);
  fVar14 = *(float *)((int)in_ECX + 0x360);
  if (*(char *)((int)in_ECX + 400) != '\0') {
    fVar14 = fVar14 * 0.88;
    *(float *)((int)in_ECX + 0x360) = fVar14;
    *(float *)((int)in_ECX + 0x364) = *(float *)((int)in_ECX + 0x364) * 0.88;
  }
  fVar13 = 0.0;
  if ((local_58 == 0.0) || (local_54 != 0.0)) {
    if ((local_54 == 0.0) || (local_58 != 0.0)) goto LAB_00644300;
    fVar13 = *(float *)((int)in_ECX + 0x364);
    fVar14 = fVar14 * 0.5;
  }
  else {
    *(float *)((int)in_ECX + 0x364) = *(float *)((int)in_ECX + 0x364) * 0.5;
    fVar13 = fVar14;
  }
  fVar13 = ABS(fVar13);
LAB_00644300:
  fVar15 = -(*(float *)((int)in_ECX + 0x364) * local_54 + fVar14 * local_58) * 0.2;
  if (fVar15 <= 0.0) {
    fVar15 = 0.0;
  }
  fVar13 = (fVar15 + fVar13 * 0.3 * 0.1 + 3.0) * 0.8;
  *(float *)((int)in_ECX + 0x364) = (fVar13 * local_54 + *(float *)((int)in_ECX + 0x364)) * 0.775;
  *(float *)((int)in_ECX + 0x360) = (fVar13 * local_58 + fVar14) * 0.775;
  FUN_00812f50(&local_58,(float *)((int)in_ECX + 0x33c),0,0,0);
  local_60 = local_58 - *(float *)((int)in_ECX + 0x33c);
  local_70 = (int *)(local_54 - *(float *)((int)in_ECX + 0x340));
  if ((local_60 != DAT_00c7b640) || ((float)local_70 != DAT_00c7b644)) {
    fVar14 = (float)local_70 * (float)local_70 + local_60 * local_60;
    FUN_00435a50();
    if (0.0 < fVar14) {
      local_70 = (int *)((float)local_70 * (1.0 / fVar14));
      local_60 = local_60 * (1.0 / fVar14);
    }
    fVar14 = -((float)local_70 * *(float *)((int)in_ECX + 0x364) +
              *(float *)((int)in_ECX + 0x360) * local_60);
    if (fVar14 <= 1.0) {
      fVar14 = 1.0;
    }
    if (10.0 <= fVar14) {
      fVar14 = 10.0;
    }
    *(float *)((int)in_ECX + 0x360) =
         local_60 * fVar14 * *(float *)((int)in_ECX + 0x39c) + *(float *)((int)in_ECX + 0x360);
    *(float *)((int)in_ECX + 0x364) =
         (float)local_70 * fVar14 * *(float *)((int)in_ECX + 0x39c) +
         *(float *)((int)in_ECX + 0x364);
  }
  return;
}

