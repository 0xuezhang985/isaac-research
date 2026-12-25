/* Static decompiler output; not original source. Address 0x00504a40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00504a40(void)

{
  float *pfVar1;
  byte bVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  byte *pbVar9;
  int *in_ECX;
  byte *pbVar10;
  bool bVar11;
  float fVar12;
  undefined1 *puVar13;
  float fVar14;
  int local_98 [8];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  undefined8 local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  int *local_48;
  undefined1 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  
  iVar8 = DAT_00c71678;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (in_ECX[0xc] == 0) {
    local_48 = (int *)&DAT_bf800000;
  }
  else {
    local_48 = (int *)0x3f800000;
  }
  uVar5 = in_ECX[0xfb];
  local_60 = 0x1b00000005;
  local_44 = (undefined1 *)0x19;
  if (uVar5 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar3 = (code *)swi(3);
    uVar5 = (*pcVar3)();
    return uVar5;
  }
  uVar5 = uVar5 >> 5 ^ uVar5;
  uVar5 = uVar5 << 0x1b ^ uVar5;
  uVar5 = uVar5 >> 0x19 ^ uVar5;
  local_4c = (float)((double)(int)uVar5 + (double)(&DAT_00bacb00)[-((int)uVar5 >> 0x1f)]) *
             2.3283062e-10 * 3.1415927;
  local_4c = local_4c + local_4c;
  if (uVar5 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar3 = (code *)swi(3);
    uVar5 = (*pcVar3)();
    return uVar5;
  }
  uVar5 = uVar5 >> 5 ^ uVar5;
  uVar5 = uVar5 << 0x1b ^ uVar5;
  uVar5 = uVar5 >> 0x19 ^ uVar5;
  local_44 = (undefined1 *)
             ((float)((double)(int)uVar5 + (double)(&DAT_00bacb00)[-((int)uVar5 >> 0x1f)]) *
              2.3283062e-10 * 3.0 + 5.0);
  fVar14 = (*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1c) + 120.0) - (float)in_ECX[0xcf];
  fVar12 = ((float)in_ECX[0xcf] - *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x14)) + 120.0;
  if (fVar12 <= fVar14) {
    fVar14 = fVar12;
  }
  fVar12 = fVar14 / 100.0;
  if (fVar14 / 100.0 <= 0.0) {
    fVar12 = 0.0;
  }
  if (1.0 <= fVar12) {
    fVar12 = 1.0;
  }
  in_ECX[0x3f] = (int)fVar12;
  if (in_ECX[0x2d9] != 0) {
    if (in_ECX[0x2d9] == 4) {
      fVar14 = (float)in_ECX[0xdb] * 0.6;
      in_ECX[0xdb] = (int)fVar14;
      if (fVar14 != 0.0) {
        in_ECX[0xd8] = (int)(((float)local_48 * 1.6 * (float)in_ECX[0xe7]) / fVar14 +
                            (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * 0.0) / fVar14 + (float)in_ECX[0xd9]);
      }
      fVar14 = ((float)in_ECX[0xe9] * 3.1415927) / 30.0 + local_4c;
      FUN_0041d520();
      in_ECX[0xd9] = (int)(fVar14 * (float)local_44);
      if ((in_ECX[0x2f0] == 0) && (150.0 <= (float)in_ECX[0xe9])) {
        in_ECX[0x2f0] = 1;
        uVar6 = FUN_007e90f0();
        piVar7 = (int *)FUN_00428b20(in_ECX[10],in_ECX[0xb],in_ECX + 0xcd,&DAT_00c7b640,in_ECX,
                                     in_ECX[0xc],uVar6);
        (**(code **)(*piVar7 + 0xc))();
        iVar8 = DAT_00c71678;
      }
    }
    if (in_ECX[0xc] == 0) {
      if ((float)in_ECX[0xcf] < *(float *)(*(int *)(iVar8 + 0x18300) + 0x14) - 120.0) {
LAB_005050d3:
        uVar5 = (**(code **)(*in_ECX + 0x28))();
        return uVar5;
      }
    }
    else if (*(float *)(*(int *)(iVar8 + 0x18300) + 0x1c) + 120.0 < (float)in_ECX[0xcf])
    goto LAB_005050d3;
    uVar5 = *(int *)(iVar8 + 0x264f8) - in_ECX[0xca];
    if ((int)uVar5 < 2) {
      return uVar5;
    }
    uVar5 = FUN_006d6c20();
    if (0 < (int)uVar5) {
      return uVar5;
    }
    uVar5 = *(uint *)(iVar8 + 0x18300);
    if ((*(char *)(uVar5 + 0x7229) != '\0') && (8 < *(int *)(uVar5 + 0x11ec))) {
      return uVar5;
    }
    if (*(char *)((int)in_ECX + 0x173) != '\0') {
      return uVar5;
    }
    in_ECX[0x2d9] = 0x12;
    in_ECX[0x104] = 0;
    FUN_006d6ba0(0x13c,0x3f800000,0x3c,0,0x3f800000);
    in_ECX[0x62] = 0;
    in_ECX[0x57] = 0;
    uVar5 = FUN_00813360(in_ECX + 0xcf,0);
    if ((char)uVar5 == '\0') {
      return uVar5;
    }
    uVar5 = FUN_006eef60();
    local_4c = (float)(uVar5 % 3 + 2);
    if (local_4c == 0.0) {
      return uVar5 / 3;
    }
    do {
      iVar8 = FUN_006eef60();
      fVar14 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      local_44 = (undefined1 *)(fVar14 + fVar14);
      iVar8 = FUN_006eef60();
      local_48 = (int *)((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                         2.3283064e-10 * 5.0);
      puVar13 = local_44;
      FUN_0041d540();
      local_6c = (float)puVar13 * (float)local_48;
      puVar13 = local_44;
      local_50 = local_6c;
      FUN_0041d520();
      local_68 = (float)puVar13 * (float)local_48;
      local_54 = local_68;
      uVar6 = FUN_006eef60();
      iVar8 = FUN_006eef60();
      fVar14 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      local_44 = (undefined1 *)(fVar14 + fVar14);
      iVar8 = FUN_006eef60();
      local_48 = (int *)((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                         2.3283064e-10 * 20.0);
      puVar13 = local_44;
      FUN_0041d540();
      local_60 = CONCAT44((float)puVar13 * (float)local_48 + (float)in_ECX[0xcf],
                          (undefined4)local_60);
      puVar13 = local_44;
      FUN_0041d520();
      local_58 = (float)puVar13 * (float)local_48 + (float)in_ECX[0xd0];
      piVar7 = (int *)FUN_00428b20(1000,0x3b,(int)&local_60 + 4,&local_6c,in_ECX,0,uVar6);
      local_44 = (undefined1 *)0x3f800000;
      if (((float)piVar7[0xd0] - (float)in_ECX[0xd0]) * -local_50 +
          ((float)piVar7[0xcf] - (float)in_ECX[0xcf]) * local_54 < 0.0) {
        local_44 = &DAT_bf800000;
      }
      piVar7[0x37] = 0;
      piVar7[0x38] = -0x3e600000;
      local_48 = piVar7;
      iVar8 = FUN_006eef60();
      piVar7[0x11d] =
           (int)(((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                  * 10.0 + 2.0) * (float)local_44);
      uVar5 = FUN_006eef60();
      iVar8 = uVar5 % 0xf + 0xf;
      piVar7[0x117] = iVar8;
      piVar7[0x118] = iVar8;
      pcVar3 = *(code **)(*piVar7 + 0x3c);
      iVar8 = FUN_006eef60();
      local_40 = 0x3f800000;
      local_3c = 0x3f800000;
      local_38 = 0x3f800000;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      local_34 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 0.5 + 0.2;
      (*pcVar3)(&local_40,0xffffffff,0xff,0,1);
      uVar5 = (**(code **)(*local_48 + 0xc))();
      local_4c = (float)((int)local_4c + -1);
    } while (local_4c != 0.0);
    return uVar5;
  }
  in_ECX[0x2d9] = 4;
  pbVar9 = (byte *)in_ECX[0x1f];
  if (pbVar9 != (byte *)0x0) {
    if (0xf < *(uint *)(pbVar9 + 0x14)) {
      pbVar9 = *(byte **)pbVar9;
    }
    pbVar10 = &DAT_00b1bc54;
    do {
      bVar2 = *pbVar9;
      bVar11 = bVar2 < *pbVar10;
      if (bVar2 != *pbVar10) {
LAB_00505130:
        uVar5 = -(uint)bVar11 | 1;
        goto LAB_00505135;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar9[1];
      bVar11 = bVar2 < pbVar10[1];
      if (bVar2 != pbVar10[1]) goto LAB_00505130;
      pbVar9 = pbVar9 + 2;
      pbVar10 = pbVar10 + 2;
    } while (bVar2 != 0);
    uVar5 = 0;
LAB_00505135:
    if ((uVar5 == 0) && ((*(char *)(in_ECX[0x1f] + 0x34) == '\0' || ((char)in_ECX[0x23] != '\0'))))
    goto LAB_00505173;
  }
  cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
  iVar8 = DAT_00c71678;
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x23) = 1;
    iVar8 = DAT_00c71678;
  }
LAB_00505173:
  pfVar1 = (float *)(in_ECX + 0xcf);
  in_ECX[0x61] = 0;
  *(bool *)(in_ECX + 0x52) = in_ECX[0xc] != 0;
  in_ECX[0x62] = 2;
  in_ECX[0xcd] = (int)*pfVar1;
  in_ECX[0xce] = in_ECX[0xd0];
  local_78 = 0;
  uStack_74 = 0;
  local_70 = 0;
  iVar8 = *(int *)(*(int *)(iVar8 + 0x18300) + 0xc);
  in_ECX[0x5b] = in_ECX[0x5b] | 8;
  *(undefined1 *)(in_ECX + 0xec) = 1;
  fVar14 = (float)(iVar8 * 0x28);
  *pfVar1 = *pfVar1 - (float)local_48 * fVar14;
  in_ECX[0xd0] = (int)((float)in_ECX[0xd0] - fVar14 * 0.0);
  in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 1;
  if (in_ECX + 0x79 != local_98) {
    in_ECX[0x7d] = 0x3f333333;
    in_ECX[0x7e] = 0x3f333333;
    in_ECX[0x7f] = 0x3f333333;
    in_ECX[0x80] = 0x3f800000;
    in_ECX[0x81] = 0;
    in_ECX[0x82] = 0;
    in_ECX[0x79] = 0x3f800000;
    in_ECX[0x7a] = 0x3f800000;
    in_ECX[0x7b] = 0x3f800000;
    in_ECX[0x7c] = 0x3f800000;
    in_ECX[0x83] = 0;
  }
  uVar5 = FUN_0041d540();
  in_ECX[0xd0] = (int)((float)in_ECX[0xd0] - local_4c * (float)local_44 * 9.549296);
  return uVar5;
}

