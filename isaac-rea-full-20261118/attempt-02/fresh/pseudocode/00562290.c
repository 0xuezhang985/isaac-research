/* Static decompiler output; not original source. Address 0x00562290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

uint FUN_00562290(void)

{
  byte bVar1;
  undefined1 *puVar2;
  char cVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int *in_ECX;
  char *pcVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  char local_ac [4];
  int local_a8;
  uint local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 *local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  int local_50 [5];
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4ea0;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_84 = 0.0;
  local_80 = (undefined4 *)0x0;
  local_24 = uVar4;
  puVar2 = &stack0xfffffffc;
  if (in_ECX[0x3c7] != -1) {
    cVar3 = FUN_00956110(9,in_ECX[0x3c7],in_ECX,in_ECX);
    if (cVar3 != '\0') {
      local_50[1] = 0;
      local_50[2] = 0;
      local_50[3] = 0;
      local_50[4] = 0;
      local_3c = DAT_00c7b640;
      local_38 = DAT_00c7b644;
      local_34 = DAT_00c7b640;
      local_30 = DAT_00c7b644;
      uStack_2c = 0;
      local_28 = 0;
      (**(code **)(*in_ECX + 0x24))(local_50 + 1);
    }
    pfVar5 = (float *)FUN_006d82d0(&local_94);
    puVar2 = puStack_20;
    if ((((*pfVar5 != DAT_00c7b640) || (pfVar5[1] != DAT_00c7b644)) && ((float)in_ECX[5] <= 0.0)) &&
       (in_ECX[0x2d9] == 3)) {
      uVar16 = FUN_00435c70();
      (*(code *)((ulonglong)uVar16 >> 0x20))(0x40000000,0,0,(int)uVar16,0x1e);
      puVar2 = puStack_20;
    }
  }
  puStack_20 = puVar2;
  if (0.0 < (float)in_ECX[5]) {
    iVar6 = in_ECX[3];
    if (in_ECX[2] != iVar6) {
      local_80 = (undefined4 *)((float)in_ECX[0xcf] - *(float *)(iVar6 + -0x18));
      local_84 = (float)in_ECX[0xd0] - *(float *)(iVar6 + -0x14);
    }
    if (local_84 * local_84 + (float)local_80 * (float)local_80 < 1e-06) {
      iVar6 = FUN_006eef60(uVar4);
      fVar12 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      fVar12 = fVar12 + fVar12;
      local_80 = (undefined4 *)fVar12;
      FUN_0041d520();
      local_84 = fVar12;
      FUN_0041d540();
    }
    fVar12 = local_84 * local_84 + (float)local_80 * (float)local_80;
    FUN_00435a50();
    if (0.0 < fVar12) {
      local_80 = (undefined4 *)((1.0 / fVar12) * (float)local_80);
      local_84 = local_84 * (1.0 / fVar12);
    }
  }
  iVar6 = in_ECX[0x2d9];
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
  if (iVar6 != 0) {
    if (iVar6 != 3) {
      if (iVar6 == 8) {
        if ((in_ECX[0x3c7] != -1) &&
           ((pfVar5 = (float *)FUN_006d82d0(&local_94), *pfVar5 != DAT_00c7b640 ||
            (pfVar5[1] != DAT_00c7b644)))) {
          FUN_006d82d0(&local_94);
          piVar7 = (int *)FUN_00a10030(&local_9c);
          in_ECX[0xcd] = *piVar7;
          in_ECX[0xce] = piVar7[1];
        }
        cVar3 = FUN_0040add0("Shoot");
        if (cVar3 != '\0') {
          FUN_006d6ba0(0x25,0x3f800000,2,0,0x3f800000);
          uVar8 = FUN_006eef60();
          local_8c = (float)in_ECX[0xcd] * -2.0;
          local_88 = (float)in_ECX[0xce] * -2.0;
          piVar7 = (int *)FUN_00428b20(1000,0x8d,in_ECX + 0xcf,&local_8c,in_ECX,1,uVar8);
          piVar7[0x117] = -1;
          piVar7[0x118] = -1;
          (**(code **)(*piVar7 + 0xc))();
          local_8c = (float)in_ECX[0xcf] - (float)in_ECX[0xcd] * 40.0;
          local_88 = (float)in_ECX[0xd0] - (float)in_ECX[0xce] * 40.0;
          FUN_0041a790(local_ac,&local_8c,0xffffffff);
          local_14 = 0;
          uVar4 = 0;
          if (local_a0 != 0) {
            do {
              piVar7 = *(int **)(local_a8 + uVar4 * 4);
              if (piVar7 != in_ECX) {
                fVar12 = (float)in_ECX[0xce];
                piVar7[0xd8] = (int)((float)piVar7[0xd8] - (float)in_ECX[0xcd] * 10.0);
                piVar7[0xd9] = (int)((float)piVar7[0xd9] - fVar12 * 10.0);
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < local_a0);
          }
          local_84 = 8.40779e-45;
          do {
            uVar8 = FUN_006eef60();
            iVar6 = FUN_006eef60();
            fVar12 = ((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                      2.3283064e-10 * 40.0 - 20.0) * 0.017453292;
            local_88 = fVar12;
            FUN_0041d540();
            local_80 = (undefined4 *)fVar12;
            FUN_0041d520();
            fVar12 = local_88 * (float)in_ECX[0xcd];
            local_88 = -((float)local_80 * (float)in_ECX[0xcd] - local_88 * (float)in_ECX[0xce]);
            local_80 = (undefined4 *)-((float)local_80 * (float)in_ECX[0xce] + fVar12);
            iVar6 = FUN_006eef60();
            local_98 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                       2.3283064e-10 * 20.0 + 6.0;
            local_9c = local_88 * local_98;
            local_98 = (float)local_80 * local_98;
            local_94 = (float)in_ECX[0xcf] - (float)in_ECX[0xcd] * 4.0;
            local_90 = (float)in_ECX[0xd0] - (float)in_ECX[0xce] * 4.0;
            piVar7 = (int *)FUN_00428b20(1000,99,&local_94,&local_9c,0,1,uVar8);
            iVar6 = FUN_006eef60();
            fVar12 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                     2.3283064e-10 * 1.5 + 1.0;
            local_30 = 0.0;
            piVar7[0x39] = (int)(fVar12 * (float)piVar7[0x39]);
            uStack_2c = 0;
            piVar7[0x3a] = (int)(fVar12 * (float)piVar7[0x3a]);
            local_28 = 0;
            if (piVar7 + 0x3c != local_50) {
              piVar7[0x40] = 0;
              piVar7[0x41] = 0;
              piVar7[0x42] = 0;
              piVar7[0x43] = 0;
              piVar7[0x44] = 0;
              piVar7[0x45] = 0;
              piVar7[0x3c] = 0x3ecccccd;
              piVar7[0x3d] = 0x3ed70a3d;
              piVar7[0x3e] = 0x3e800000;
              piVar7[0x3f] = 0x3f800000;
              piVar7[0x46] = 0;
            }
            (**(code **)(*piVar7 + 0xc))();
            local_84 = (float)((int)local_84 + -1);
          } while (local_84 != 0.0);
          local_14 = 0xffffffff;
          if (local_ac[0] == '\0') {
            local_14 = 1;
            FUN_00a648b0(0,0);
            local_14 = 0xffffffff;
          }
        }
        cVar3 = FUN_0040ae70("Shoot");
        if (cVar3 != '\0') {
          if ((char)in_ECX[100] != '\0') {
            fVar12 = (float)in_ECX[0x66] * (float)in_ECX[0x68] +
                     (float)in_ECX[0x65] * (float)in_ECX[0x67];
            local_80 = (undefined4 *)((float)in_ECX[0x65] - (float)in_ECX[0x67] * 1.8 * fVar12);
            local_84 = (float)in_ECX[0x66] - (float)in_ECX[0x68] * 1.8 * fVar12;
            in_ECX[0xd8] = (int)local_80;
            in_ECX[0xd9] = (int)local_84;
            fVar13 = (float)local_80 * (float)local_80 + local_84 * local_84;
            FUN_00435a50();
            puVar15 = local_80;
            fVar12 = local_84;
            if (0.0 < fVar13) {
              puVar15 = (undefined4 *)((float)local_80 * (1.0 / fVar13));
              fVar12 = local_84 * (1.0 / fVar13);
            }
            in_ECX[0xcd] = (int)puVar15;
            in_ECX[0xce] = (int)fVar12;
          }
          fVar12 = (float)in_ECX[0xdb];
          fVar13 = (float)in_ECX[0x2ed];
          if (fVar12 != 0.0) {
            in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * fVar13 * (float)in_ECX[0xce]) / fVar12 +
                                (float)in_ECX[0xd9]);
            in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * fVar13 * (float)in_ECX[0xcd]) / fVar12 +
                                (float)in_ECX[0xd8]);
            fVar13 = (float)in_ECX[0x2ed];
          }
          fVar12 = (float)in_ECX[0xe7];
          fVar14 = 0.8;
          if (fVar12 != 1.0) {
            fVar14 = 0.8 / ((fVar12 + 0.8) - fVar12 * 0.8);
          }
          in_ECX[0x2ed] = (int)(fVar14 * fVar13);
        }
        if ((in_ECX[0x27] == 0) || ((char)in_ECX[0x2b] == '\0')) {
          in_ECX[0x2d9] = 3;
        }
      }
      goto LAB_00562d95;
    }
    pbVar9 = (byte *)in_ECX[0x27];
    if (pbVar9 == (byte *)0x0) {
LAB_00562b68:
      cVar3 = FUN_0040aaf0("IdleOverlay",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x2b) = 1;
      }
    }
    else {
      if (0xf < *(uint *)(pbVar9 + 0x14)) {
        pbVar9 = *(byte **)pbVar9;
      }
      pcVar10 = "IdleOverlay";
      do {
        bVar1 = *pbVar9;
        bVar11 = bVar1 < (byte)*pcVar10;
        if (bVar1 != *pcVar10) {
LAB_00562b50:
          uVar4 = -(uint)bVar11 | 1;
          goto LAB_00562b55;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar11 = bVar1 < (byte)pcVar10[1];
        if (bVar1 != pcVar10[1]) goto LAB_00562b50;
        pbVar9 = pbVar9 + 2;
        pcVar10 = pcVar10 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_00562b55:
      if ((uVar4 != 0) || ((*(char *)(in_ECX[0x27] + 0x34) != '\0' && ((char)in_ECX[0x2b] == '\0')))
         ) goto LAB_00562b68;
    }
    if (((float)local_80 == DAT_00c7b640) && (local_84 == DAT_00c7b644)) goto LAB_00562d95;
    in_ECX[0x2d9] = 8;
    pbVar9 = (byte *)in_ECX[0x27];
    if (pbVar9 == (byte *)0x0) {
LAB_00562c09:
      cVar3 = FUN_0040aaf0("PootOverlay",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x2b) = 1;
      }
    }
    else {
      if (0xf < *(uint *)(pbVar9 + 0x14)) {
        pbVar9 = *(byte **)pbVar9;
      }
      pcVar10 = "PootOverlay";
      do {
        bVar1 = *pbVar9;
        bVar11 = bVar1 < (byte)*pcVar10;
        if (bVar1 != *pcVar10) {
LAB_00562bf1:
          uVar4 = -(uint)bVar11 | 1;
          goto LAB_00562bf6;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar11 = bVar1 < (byte)pcVar10[1];
        if (bVar1 != pcVar10[1]) goto LAB_00562bf1;
        pbVar9 = pbVar9 + 2;
        pcVar10 = pcVar10 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_00562bf6:
      if ((uVar4 != 0) || ((*(char *)(in_ECX[0x27] + 0x34) != '\0' && ((char)in_ECX[0x2b] == '\0')))
         ) goto LAB_00562c09;
    }
    puVar15 = local_80;
    fVar12 = local_84;
    if ((in_ECX[0x3c7] != -1) &&
       ((pfVar5 = (float *)FUN_006d82d0(&local_94), *pfVar5 != DAT_00c7b640 ||
        (puVar15 = local_80, fVar12 = local_84, pfVar5[1] != DAT_00c7b644)))) {
      FUN_006d82d0(&local_94);
      pfVar5 = (float *)FUN_00a10030(&local_9c);
      puVar15 = (undefined4 *)*pfVar5;
      fVar12 = pfVar5[1];
    }
    in_ECX[0xce] = (int)fVar12;
    in_ECX[0xcd] = (int)puVar15;
    in_ECX[0x2ed] = 0x40800000;
    *(bool *)(in_ECX + 0x52) = (float)puVar15 < 0.0;
    goto LAB_00562d95;
  }
  in_ECX[0x2d9] = 3;
  cVar3 = FUN_0040a5d0("Reference",1);
  if (((cVar3 != '\0') && (in_ECX[0x1f] != 0)) && (FUN_00408e00(), in_ECX[0x1f] != 0)) {
    *(undefined1 *)(in_ECX + 0x23) = 0;
  }
  pbVar9 = (byte *)in_ECX[0x27];
  if (pbVar9 == (byte *)0x0) {
LAB_00562d66:
    cVar3 = FUN_0040aaf0("IdleOverlay",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x2b) = 1;
    }
  }
  else {
    if (0xf < *(uint *)(pbVar9 + 0x14)) {
      pbVar9 = *(byte **)pbVar9;
    }
    pcVar10 = "IdleOverlay";
    do {
      bVar1 = *pbVar9;
      bVar11 = bVar1 < (byte)*pcVar10;
      if (bVar1 != *pcVar10) {
LAB_00562d48:
        uVar4 = -(uint)bVar11 | 1;
        goto LAB_00562d4d;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar9[1];
      bVar11 = bVar1 < (byte)pcVar10[1];
      if (bVar1 != pcVar10[1]) goto LAB_00562d48;
      pbVar9 = pbVar9 + 2;
      pcVar10 = pcVar10 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_00562d4d:
    if ((uVar4 != 0) || ((*(char *)(in_ECX[0x27] + 0x34) != '\0' && ((char)in_ECX[0x2b] == '\0'))))
    goto LAB_00562d66;
  }
  in_ECX[0x61] = 6;
LAB_00562d95:
  local_80 = (undefined4 *)FUN_0040ac70(1);
  local_5c = 0;
  if (local_80 != (undefined4 *)0x0) {
    iVar6 = FUN_0040b220(0);
    *(undefined4 *)(iVar6 + 0x40) = *local_80;
    *(undefined4 *)(iVar6 + 0x44) = local_80[1];
    iVar6 = FUN_0040b220(0);
    *(undefined4 *)(iVar6 + 0x34) = local_80[4];
    *(undefined4 *)(iVar6 + 0x38) = local_80[5];
    local_88 = (float)local_80[0x11];
    iVar6 = FUN_0040b220(0);
    puVar15 = local_80;
    *(float *)(iVar6 + 0x3c) = local_88;
    uVar4 = FUN_00aefca0();
    local_5c = (uint)(0.0 < (float)puVar15[6]) + (uVar4 & 7) * 2;
    if (in_ECX[0x1f] != 0) {
      local_5c = FUN_00408e00();
    }
  }
  if ((*(char *)((int)in_ECX + 0x173) != '\0') &&
     (local_5c = in_ECX[0x5a] & 0x1000000, local_5c == 0)) {
    local_7c = 0x3f800000;
    uStack_78 = 0x3f800000;
    uStack_74 = 0x3f800000;
    uStack_70 = 0x3f800000;
    local_6c = 0x3f800000;
    uStack_68 = 0x3f800000;
    uStack_64 = 0;
    uStack_60 = 0x3f000000;
    local_58 = local_5c;
    local_54 = local_5c;
    local_5c = FUN_00700060(in_ECX + 0xcf,0x41c80000,0,0,0,0,&local_7c,in_ECX,0x3f800000,1,4,0,0);
  }
  ExceptionList = local_1c;
  return local_5c;
}

