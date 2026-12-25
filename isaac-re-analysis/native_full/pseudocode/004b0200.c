/* Static decompiler output; not original source. Address 0x004b0200 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_004b0200(void)

{
  float fVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  float *pfVar10;
  undefined4 uVar11;
  byte *pbVar12;
  uint uVar13;
  int *in_ECX;
  byte *pbVar14;
  bool bVar15;
  float10 fVar16;
  float fVar17;
  undefined1 *puVar18;
  float fVar19;
  undefined4 uVar20;
  float local_68 [11];
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  undefined8 local_28;
  float local_20;
  float local_1c;
  undefined1 *local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (in_ECX[0x2dd] == 1) {
    if (0.0 < (float)in_ECX[5]) {
      in_ECX[5] = 0;
      iVar7 = in_ECX[2];
      iVar4 = in_ECX[3] - iVar7 >> 0x1f;
      if ((in_ECX[3] - iVar7) / 0x38 + iVar4 != iVar4) {
        local_1c = 0.0;
        local_18 = (undefined1 *)0x0;
        do {
          fVar17 = *(float *)((int)local_1c + iVar7);
          if (*(int *)((int)local_1c + 0x10 + iVar7) == 0x3b6) {
            fVar17 = fVar17 * 10.0;
            *(float *)((int)local_1c + iVar7) = fVar17;
          }
          local_1c = (float)((int)local_1c + 0x38);
          local_18 = (undefined1 *)((int)local_18 + 1);
          in_ECX[5] = (int)(fVar17 + (float)in_ECX[5]);
          iVar7 = in_ECX[2];
        } while (local_18 < (uint)((in_ECX[3] - iVar7) / 0x38));
      }
    }
    pfVar6 = (float *)FUN_004aaef0();
    return pfVar6;
  }
  pfVar6 = (float *)in_ECX[0x2d9];
  if (pfVar6 == (float *)0x0) {
    cVar5 = FUN_0040a5d0("Appear",1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
    in_ECX[0x5b] = in_ECX[0x5b];
    pfVar6 = local_68;
    in_ECX[0x2d9] = 3;
    in_ECX[0xe0] = 0x43fa0000;
    if ((float *)(in_ECX + 0x79) != pfVar6) {
      pfVar6 = (float *)0x0;
      in_ECX[0x81] = 0;
      in_ECX[0x82] = 0;
      in_ECX[0x79] = 0x3f800000;
      in_ECX[0x7a] = 0x3f800000;
      in_ECX[0x7b] = 0x3f800000;
      in_ECX[0x7c] = 0x3f800000;
      in_ECX[0x83] = 0;
      in_ECX[0x7d] = 0x3f800000;
      in_ECX[0x7e] = 0x3f800000;
      in_ECX[0x7f] = 0x3f800000;
      in_ECX[0x80] = 0x3f800000;
    }
    in_ECX[0x62] = 2;
    in_ECX[0x3c6] = 1;
    return pfVar6;
  }
  if (pfVar6 != (float *)0x3) {
    if (pfVar6 != (float *)&DAT_00000008) {
      return pfVar6;
    }
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.75);
    pfVar6 = (float *)in_ECX[0x1f];
    if ((pfVar6 == (float *)0x0) || ((char)in_ECX[0x23] == '\0')) {
      iVar7 = FUN_006be840();
      local_18 = *(undefined1 **)(iVar7 + 0x33c);
      local_20 = *(float *)(iVar7 + 0x340);
      in_ECX[0xcd] = (int)local_18;
      in_ECX[0xce] = (int)local_20;
      local_20 = local_20 - (float)in_ECX[0xd0];
      local_28 = CONCAT44((float)local_18 - (float)in_ECX[0xcf],(undefined4)local_28);
      pfVar6 = (float *)FUN_00a10100(&local_34,0x42f00000);
      fVar17 = *pfVar6;
      in_ECX[0xcd] = (int)((float)local_18 + fVar17);
      fVar19 = pfVar6[1];
      fVar1 = (float)in_ECX[0xce];
      in_ECX[0xce] = (int)(fVar19 + fVar1);
      local_18 = (undefined1 *)(((float)local_18 + fVar17) - (float)in_ECX[0xcf]);
      local_20 = (fVar19 + fVar1) - (float)in_ECX[0xd0];
      local_28 = CONCAT44(local_18,(undefined4)local_28);
      local_1c = local_20;
      piVar8 = (int *)FUN_00a10030(&local_34);
      in_ECX[0x2ec] = *piVar8;
      in_ECX[0x2ed] = piVar8[1];
      if (ABS((float)local_18) <= ABS(local_1c)) {
        pcVar9 = "DashUp";
        if (0.0 <= local_1c) {
          pcVar9 = "DashDown";
        }
        FUN_0040a380(pcVar9,0);
      }
      else {
        FUN_0040a380("DashRight",0);
        *(bool *)(in_ECX + 0x52) = (float)local_18 < 0.0;
      }
      in_ECX[0x30d] = 0x3e4ccccd;
      pfVar6 = (float *)in_ECX[0x1f];
      if (pfVar6 == (float *)0x0) {
        return (float *)0x0;
      }
    }
    if (*(char *)(pfVar6 + 0xd) == '\0') {
      return pfVar6;
    }
    local_1c = (float)in_ECX[0xe7];
    pfVar6 = (float *)(in_ECX + 0xcf);
    fVar17 = 10.0;
    if (local_1c + (float)in_ECX[0x30d] <= 10.0) {
      fVar17 = local_1c + (float)in_ECX[0x30d];
    }
    in_ECX[0x30d] = (int)fVar17;
    local_28 = CONCAT44((float)in_ECX[0xcd] - *pfVar6,(undefined4)local_28);
    local_20 = (float)in_ECX[0xce] - (float)in_ECX[0xd0];
    pfVar10 = (float *)FUN_00a10100(&local_34,fVar17);
    fVar17 = pfVar10[1];
    in_ECX[0xd8] = (int)(local_1c * *pfVar10 + (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)(local_1c * fVar17 + (float)in_ECX[0xd9]);
    if (((float)in_ECX[0xd0] - (float)in_ECX[0xce]) * (float)in_ECX[0x2ed] +
        (*pfVar6 - (float)in_ECX[0xcd]) * (float)in_ECX[0x2ec] <= 0.0) {
      return pfVar10;
    }
    uVar11 = FUN_006eef60();
    uVar20 = 1000;
    piVar8 = (int *)FUN_00428b20(1000,0x90,pfVar6,&DAT_00c7b640,in_ECX,2,uVar11);
    iVar7 = FUN_006eef60();
    piVar8[0x3b] = (int)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                         2.3283064e-10 * 360.0);
    piVar8[0x39] = DAT_00c3793c;
    piVar8[0x3a] = DAT_00c37940;
    (**(code **)(*piVar8 + 0x40))(0x41a00000);
    (**(code **)(*piVar8 + 0xc))();
    FUN_006fed60(in_ECX + 0xcf,in_ECX,0,0,0,uVar20,0x42480000,DAT_00c79100,DAT_00c79104,DAT_00c79108
                 ,DAT_00c7910c);
    iVar7 = FUN_006eef60();
    FUN_009568e0(0x1dd,2,0,
                 (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                 * 0.2 + 1.2);
    FUN_00703670(0xe);
    pfVar6 = (float *)(**(code **)(*in_ECX + 0x28))();
    return pfVar6;
  }
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.9);
  if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
    pbVar3 = (byte *)in_ECX[0x1f];
    if (pbVar3 != (byte *)0x0) {
      pbVar12 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar12 = *(byte **)pbVar3;
      }
      pbVar14 = &DAT_00b1bc54;
      do {
        bVar2 = *pbVar12;
        bVar15 = bVar2 < *pbVar14;
        if (bVar2 != *pbVar14) {
LAB_004b06e8:
          uVar13 = -(uint)bVar15 | 1;
          goto LAB_004b06ed;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar12[1];
        bVar15 = bVar2 < pbVar14[1];
        if (bVar2 != pbVar14[1]) goto LAB_004b06e8;
        pbVar12 = pbVar12 + 2;
        pbVar14 = pbVar14 + 2;
      } while (bVar2 != 0);
      uVar13 = 0;
LAB_004b06ed:
      if ((uVar13 == 0) && ((pbVar3[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_004b0724;
    }
    cVar5 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
LAB_004b0724:
  pfVar6 = (float *)in_ECX[0x1f];
  if ((pfVar6 != (float *)0x0) && (*(char *)(pfVar6 + 0xd) != '\0')) {
    FUN_006bec40(&local_34,0);
    local_2c = in_ECX[0xfb];
    local_28 = 0x10000000f;
    local_20 = 4.06377e-44;
    fVar16 = (float10)FUN_007e9080();
    local_38 = (float)(fVar16 * (float10)80.0 + (float10)100.0);
    iVar7 = FUN_007e9020(2);
    if (iVar7 == 0) {
      local_18 = &DAT_bf800000;
    }
    else {
      local_18 = (undefined1 *)0x3f800000;
    }
    fVar16 = (float10)FUN_007e9080();
    local_1c = (float)fVar16;
    local_18 = (undefined1 *)((local_1c * 2.5 + 2.5) * (float)local_18);
    fVar16 = (float10)FUN_007e9080();
    fVar17 = (float)local_18 * (float)in_ECX[0xe9] * 0.017453292;
    local_20 = (float)(fVar16 * (float10)0.4 + (float10)0.3);
    local_18 = (undefined1 *)fVar17;
    FUN_0041d540();
    puVar18 = local_18;
    local_1c = fVar17;
    FUN_0041d520();
    local_3c = ((local_38 * local_1c - (float)puVar18 * 0.0) + local_34) - (float)in_ECX[0xcf];
    local_38 = (local_38 * (float)puVar18 + local_1c * 0.0 + local_30) - (float)in_ECX[0xd0];
    pfVar6 = (float *)FUN_00a10100(&local_34,local_20);
    fVar17 = pfVar6[1];
    in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * *pfVar6 + (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * fVar17 + (float)in_ECX[0xd9]);
    pfVar6 = (float *)in_ECX[0xf2];
    if ((((pfVar6 == (float *)0x0) || (pfVar6[10] != 1.33123e-42)) || (pfVar6[0xb] != 2.8026e-45))
       || (pfVar6[0x2d9] != 1.26117e-44)) {
      fVar17 = (float)in_ECX[0xe0];
      fVar19 = (float)in_ECX[0xe1];
      if (fVar19 < fVar17) {
        fVar17 = fVar17 - (float)in_ECX[0xe7] * 3.5;
        if (fVar19 <= fVar17) {
          fVar19 = fVar17;
        }
        in_ECX[0xe0] = (int)fVar19;
        fVar17 = fVar19;
      }
      if (fVar17 < 100.0) {
        uVar13 = FUN_006eef60();
        pfVar6 = (float *)(uVar13 / 0x14);
        if (uVar13 % 0x14 == 0) {
          pfVar6 = (float *)FUN_0040a380("DashStart",0);
          in_ECX[0x2d9] = 8;
          return pfVar6;
        }
      }
    }
  }
  return pfVar6;
}

