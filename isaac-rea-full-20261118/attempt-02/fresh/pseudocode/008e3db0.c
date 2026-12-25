/* Static decompiler output; not original source. Address 0x008e3db0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008e3db0(void)

{
  byte bVar1;
  code *pcVar2;
  uint *puVar3;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  float *pfVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  uint *in_ECX;
  byte *pbVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  bool bVar18;
  float fVar19;
  undefined1 local_1b8 [20];
  undefined8 local_1a4;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  float fStack_140;
  float fStack_13c;
  uint *local_134;
  uint *local_130;
  int local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  undefined4 local_118;
  uint local_114;
  float local_110;
  float local_10c;
  byte *local_108;
  uint local_104;
  float local_100;
  float local_fc;
  char local_f8 [72];
  char local_b0 [72];
  byte local_68 [68];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b06981;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_134 = in_ECX + 4;
  pbVar7 = (byte *)in_ECX[0x11];
  local_120 = *(float *)(DAT_00c72a20 + 0x44) + (float)in_ECX[2] + 200.0;
  local_11c = *(float *)(DAT_00c72a20 + 0x48) + (float)in_ECX[3] + 0.0;
  local_130 = in_ECX;
  local_100 = local_11c;
  local_fc = local_120;
  local_24 = uVar6;
  if (pbVar7 == (byte *)0x0) {
LAB_008e3e98:
    cVar5 = FUN_0040a5d0(&DAT_00b6767c,1);
    puVar4 = puStack_20;
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x15) = 1;
      puVar4 = puStack_20;
    }
  }
  else {
    if (0xf < *(uint *)(pbVar7 + 0x14)) {
      pbVar7 = *(byte **)pbVar7;
    }
    pbVar13 = &DAT_00b6767c;
    do {
      bVar1 = *pbVar7;
      bVar18 = bVar1 < *pbVar13;
      if (bVar1 != *pbVar13) {
LAB_008e3e80:
        uVar8 = -(uint)bVar18 | 1;
        goto LAB_008e3e85;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar18 = bVar1 < pbVar13[1];
      if (bVar1 != pbVar13[1]) goto LAB_008e3e80;
      pbVar7 = pbVar7 + 2;
      pbVar13 = pbVar13 + 2;
    } while (bVar1 != 0);
    uVar8 = 0;
LAB_008e3e85:
    if ((uVar8 != 0) ||
       ((puVar4 = &stack0xfffffffc, *(char *)(in_ECX[0x11] + 0x34) != '\0' &&
        (puVar4 = &stack0xfffffffc, (char)in_ECX[0x15] == '\0')))) goto LAB_008e3e98;
  }
  puStack_20 = puVar4;
  if (*(char *)((int)in_ECX + 0x119) != '\0') {
    if ((char)in_ECX[0x20] == '\0') {
      FUN_0040a030(&local_120,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_120,&DAT_00c7b640,&DAT_00c7b640);
      local_100 = local_11c;
      local_fc = local_120;
    }
    else {
      FUN_0040a030(&local_120,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_120,&DAT_00c7b640,&DAT_00c7b640);
      local_100 = local_11c;
      local_fc = local_120;
    }
  }
  if (((DAT_00bf9444 != 0) && (in_ECX[0x11] != 0)) &&
     (pfVar9 = (float *)FUN_0040ace0("WidgetButton"), pfVar9 != (float *)0x0)) {
    local_124 = pfVar9[1] + local_100;
    local_128 = *pfVar9 + local_fc;
    FUN_0095adf0(DAT_00bf9444,0x1c,0,1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,0,0,0,
                 local_128,local_124);
  }
  local_108 = (byte *)0x7;
  local_12c = DAT_00c7169c;
  local_114 = 0x3039;
  local_1a4 = 0x900000005;
  local_110 = 0.0;
  local_104 = ((uint)((*(int *)(DAT_00c7169c + 0x2a6c4) - *(int *)(DAT_00c7169c + 0x2a6c0) >> 2) *
                     0x19) >> 5) + 1;
  if (local_104 != 0) {
    do {
      if (local_114 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      local_114 = local_114 >> ((byte)local_1a4 & 0x1f) ^ local_114;
      local_114 = local_114 << ((byte)((ulonglong)local_1a4 >> 0x20) & 0x1f) ^ local_114;
      local_114 = local_114 >> ((byte)local_108 & 0x1f) ^ local_114;
      FUN_0041e420(local_68,0x40,"Piece%d",local_114 % 5 + 1,uVar6);
      pbVar7 = (byte *)in_ECX[0x11];
      if (pbVar7 == (byte *)0x0) {
LAB_008e414c:
        cVar5 = FUN_0040a5d0(local_68,1);
        if (cVar5 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x15) = 1;
        }
      }
      else {
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar7 = *(byte **)pbVar7;
        }
        pbVar13 = local_68;
        do {
          bVar1 = *pbVar7;
          bVar18 = bVar1 < *pbVar13;
          if (bVar1 != *pbVar13) {
LAB_008e4134:
            uVar8 = -(uint)bVar18 | 1;
            goto LAB_008e4139;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar18 = bVar1 < pbVar13[1];
          if (bVar1 != pbVar13[1]) goto LAB_008e4134;
          pbVar7 = pbVar7 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar1 != 0);
        uVar8 = 0;
LAB_008e4139:
        if ((uVar8 != 0) ||
           ((*(char *)(in_ECX[0x11] + 0x34) != '\0' && ((char)in_ECX[0x15] == '\0'))))
        goto LAB_008e414c;
      }
      local_110 = (float)((int)local_110 + 1);
      fStack_140 = local_fc + 0.0;
      fStack_13c = (float)(int)local_110 * 32.0 + local_100;
      if (*(char *)((int)in_ECX + 0x119) != '\0') {
        if ((char)in_ECX[0x20] == '\0') {
          FUN_0040a030(&fStack_140,&DAT_00c7b640,&DAT_00c7b640);
        }
        else {
          FUN_0040a030(&fStack_140,&DAT_00c7b640,&DAT_00c7b640);
        }
        FUN_0040a030(&fStack_140,&DAT_00c7b640,&DAT_00c7b640);
      }
    } while ((int)local_110 < (int)local_104);
  }
  pbVar7 = (byte *)in_ECX[0x11];
  if (pbVar7 != (byte *)0x0) {
    if (0xf < *(uint *)(pbVar7 + 0x14)) {
      pbVar7 = *(byte **)pbVar7;
    }
    pcVar14 = "Bottom";
    do {
      bVar1 = *pbVar7;
      bVar18 = bVar1 < (byte)*pcVar14;
      if (bVar1 != *pcVar14) {
LAB_008e4255:
        uVar6 = -(uint)bVar18 | 1;
        goto LAB_008e425a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar18 = bVar1 < (byte)pcVar14[1];
      if (bVar1 != pcVar14[1]) goto LAB_008e4255;
      pbVar7 = pbVar7 + 2;
      pcVar14 = pcVar14 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_008e425a:
    if ((uVar6 == 0) && ((*(char *)(in_ECX[0x11] + 0x34) == '\0' || ((char)in_ECX[0x15] != '\0'))))
    goto LAB_008e428b;
  }
  cVar5 = FUN_0040a5d0("Bottom",1);
  if (cVar5 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x15) = 1;
  }
LAB_008e428b:
  local_10c = local_fc + 0.0;
  local_108 = (byte *)((float)(int)local_104 * 32.0 + local_100);
  if (*(char *)((int)in_ECX + 0x119) != '\0') {
    if ((char)in_ECX[0x20] == '\0') {
      FUN_0040a030(&local_10c,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_10c,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_10c,&DAT_00c7b640,&DAT_00c7b640);
  }
  piVar17 = *(int **)(local_12c + 0x2a6c0);
  iVar16 = *(int *)(local_12c + 0x2a6c4) - (int)piVar17 >> 2;
  if (*(char *)(DAT_00c7169c + 0x2a38d) == '\0') {
    local_104 = 0;
    if (iVar16 != 0) {
      local_fc = local_fc - 90.0;
      local_118 = 0x3f4ccccd;
      local_114 = 0x3f800000;
      do {
        puVar10 = (undefined4 *)(*piVar17 + 0x18);
        if (0xf < *(uint *)(*piVar17 + 0x2c)) {
          puVar10 = (undefined4 *)*puVar10;
        }
        local_108 = (byte *)(local_104 + 1);
        FUN_0041e420(local_68,0x40,"%d.%s",local_108,puVar10);
        local_160 = 0x3f008081;
        uStack_15c = 0x3f008081;
        uStack_158 = 0x3f008081;
        uStack_154 = 0x3f800000;
        if (*(char *)(*piVar17 + 0xfe) != '\0') {
          local_160 = 0x3f800000;
          uStack_15c = 0x3f000000;
          uStack_158 = 0x3f000000;
          uStack_154 = 0x3f800000;
          strncpy(local_f8,(char *)local_68,0x40);
          FUN_0041e420(local_68,0x40,"%s[Old]",local_f8);
        }
        local_198 = 0;
        local_194 = 0xffff;
        local_190 = 0;
        local_18c = 0x3f800000;
        local_188 = 0xffffffff;
        local_184 = 0;
        local_180 = 0;
        local_14 = 2;
        local_134 = (uint *)((float)((double)(int)local_104 +
                                    (double)(&DAT_00bacb00)[-((int)local_104 >> 0x1f)]) * 25.0 +
                            local_100);
        uVar11 = FUN_00a1bb10(local_1b8,local_68,&local_198,&local_118);
        local_14 = CONCAT31(local_14._1_3_,3);
        FUN_00a1bd80(uVar11,0x3f4ccccd,0x3f800000,local_160,uStack_15c,uStack_158,uStack_154,0,
                     &local_198);
        FUN_00a55d60();
        FUN_0069dac0();
        piVar17 = piVar17 + 1;
        local_14 = 0xffffffff;
        local_104 = (uint)local_108;
        in_ECX = local_130;
      } while (local_108 <
               (uint)(*(int *)(local_12c + 0x2a6c4) - *(int *)(local_12c + 0x2a6c0) >> 2));
    }
  }
  else {
    local_114 = 0;
    if (iVar16 != 0) {
      local_150 = 0x3f4ccccd;
      local_110 = local_fc - 90.0;
      local_14c = 0x3f800000;
      do {
        puVar10 = (undefined4 *)(*piVar17 + 0x18);
        if (0xf < *(uint *)(*piVar17 + 0x2c)) {
          puVar10 = (undefined4 *)*puVar10;
        }
        local_104 = local_114 + 1;
        FUN_0041e420(local_68,0x40,"%d.%s",local_104,puVar10);
        local_148 = 0;
        uStack_144 = 0;
        fStack_140 = 0.0;
        if (*(char *)(*piVar17 + 0xfc) == '\0') {
          local_148 = 0x3f008081;
          uStack_144 = 0x3f008081;
          fStack_140 = 0.5019608;
        }
        fStack_13c = 1.0;
        if (*(char *)(*piVar17 + 0xfe) != '\0') {
          local_148 = 0x3f800000;
          uStack_144 = 0;
          fStack_140 = 0.0;
          fStack_13c = 1.0;
          strncpy(local_b0,(char *)local_68,0x40);
          FUN_0041e420(local_68,0x40,"%s[Old]",local_b0);
        }
        local_17c = 0;
        local_178 = 0xffff;
        local_174 = 0;
        local_170 = 0x3f800000;
        local_16c = 0xffffffff;
        local_168 = 0;
        local_164 = 0;
        local_14 = 0;
        local_108 = (byte *)((float)((double)(int)local_114 +
                                    (double)(&DAT_00bacb00)[-((int)local_114 >> 0x1f)]) * 25.0 +
                            local_100);
        uVar11 = FUN_00a1bb10(&local_160,local_68,&local_17c,&local_150);
        local_14 = CONCAT31(local_14._1_3_,1);
        FUN_00a1bd80(uVar11,0x3f4ccccd,0x3f800000,local_148,uStack_144,fStack_140,fStack_13c,0,
                     &local_17c);
        FUN_00a55d60();
        FUN_0069dac0();
        in_ECX = local_130;
        local_14 = 0xffffffff;
        if (*local_130 == local_114) {
          local_108 = (byte *)local_130[0x11];
          if (local_108 == (byte *)0x0) {
LAB_008e45d3:
            cVar5 = FUN_0040a5d0("Cursor",1);
            puVar3 = local_134;
            if (cVar5 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(puVar3 + 0x11) = 1;
              in_ECX = local_130;
            }
          }
          else {
            pbVar7 = local_108;
            if (0xf < *(uint *)(local_108 + 0x14)) {
              pbVar7 = *(byte **)local_108;
            }
            pcVar14 = "Cursor";
            do {
              bVar1 = *pbVar7;
              bVar18 = bVar1 < (byte)*pcVar14;
              if (bVar1 != *pcVar14) {
LAB_008e45b0:
                uVar6 = -(uint)bVar18 | 1;
                goto LAB_008e45b5;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar7[1];
              bVar18 = bVar1 < (byte)pcVar14[1];
              if (bVar1 != pcVar14[1]) goto LAB_008e45b0;
              pbVar7 = pbVar7 + 2;
              pcVar14 = pcVar14 + 2;
            } while (bVar1 != 0);
            uVar6 = 0;
LAB_008e45b5:
            if ((uVar6 != 0) || ((local_108[0x34] != 0 && ((char)local_130[0x15] == '\0'))))
            goto LAB_008e45d3;
          }
          local_128 = local_fc - 93.0;
          local_124 = ((float)((double)(int)local_104 +
                              (double)(&DAT_00bacb00)[-((int)local_104 >> 0x1f)]) * 25.0 - 16.0) +
                      local_100;
          if (*(char *)((int)in_ECX + 0x119) != '\0') {
            if ((char)in_ECX[0x20] == '\0') {
              FUN_0040a030(&local_128,&DAT_00c7b640,&DAT_00c7b640);
            }
            else {
              FUN_0040a030(&local_128,&DAT_00c7b640,&DAT_00c7b640);
            }
            FUN_0040a030(&local_128,&DAT_00c7b640,&DAT_00c7b640);
          }
        }
        piVar17 = piVar17 + 1;
        local_114 = local_104;
      } while (local_104 <
               (uint)(*(int *)(local_12c + 0x2a6c4) - *(int *)(local_12c + 0x2a6c0) >> 2));
    }
  }
  iVar16 = DAT_00c72a20;
  uVar6 = *in_ECX;
  fVar19 = -216.0;
  iVar15 = *(int *)(DAT_00c7169c + 0x2a6c4) - *(int *)(DAT_00c7169c + 0x2a6c0) >> 2;
  if (4 < (int)uVar6) {
    iVar12 = iVar15 + -7;
    if ((int)uVar6 < iVar15 + -3) {
      iVar12 = uVar6 - 4;
    }
    fVar19 = -216.0 - (float)(iVar12 * 0x19);
  }
  *(float *)(DAT_00c72a20 + 0xf788) = fVar19;
  *(undefined1 *)(iVar16 + 0xc) = 1;
  ExceptionList = local_1c;
  return;
}

