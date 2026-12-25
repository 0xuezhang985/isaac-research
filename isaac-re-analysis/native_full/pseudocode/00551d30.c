/* Static decompiler output; not original source. Address 0x00551d30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00551d30(void)

{
  float fVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  char cVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int *in_ECX;
  byte *pbVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float local_4c;
  byte *local_48;
  byte local_41;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2d9] = 3;
    local_48 = (byte *)(in_ECX + 0x18);
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    if (0xf < (uint)in_ECX[0x1d]) {
      local_48 = *(byte **)local_48;
    }
    pbVar3 = (byte *)in_ECX[0x1f];
    if (pbVar3 != (byte *)0x0) {
      pbVar6 = pbVar3;
      pbVar11 = local_48;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar6 = *(byte **)pbVar3;
      }
      do {
        bVar2 = *pbVar6;
        bVar12 = bVar2 < *pbVar11;
        if (bVar2 != *pbVar11) {
LAB_00552201:
          uVar7 = -(uint)bVar12 | 1;
          goto LAB_00552206;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar6[1];
        bVar12 = bVar2 < pbVar11[1];
        if (bVar2 != pbVar11[1]) goto LAB_00552201;
        pbVar6 = pbVar6 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar2 != 0);
      uVar7 = 0;
LAB_00552206:
      if ((uVar7 == 0) && ((pbVar3[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_0055223f;
    }
    cVar5 = FUN_0040a5d0(local_48,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
LAB_0055223f:
    piVar10 = DAT_00c71678;
    in_ECX[0x5b] = in_ECX[0x5b] | 0x2008;
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x44250011;
    *(undefined1 *)(in_ECX + 0xec) = 1;
    if (piVar10[0x60c3] == 2) {
      local_40 = 0x3f800000;
      uStack_3c = 0x3f800000;
      uStack_38 = 0x3f800000;
      uStack_34 = 0x3f800000;
      local_30 = 0x3f800000;
      uStack_2c = 0x3f800000;
      uStack_28 = 0x3f800000;
      uStack_24 = 0x3e4ccccd;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      (**(code **)(*in_ECX + 0x3c))(&local_40,0xffffffff,0xff,0,1);
    }
    return;
  }
  if (in_ECX[0x2d9] != 3) {
    return;
  }
  if ((((in_ECX[0xb] != 4) && (in_ECX[0xb] != 3)) || (*DAT_00c71678 != 0xd)) ||
     (DAT_00c71678[1] != 1)) goto LAB_0055215a;
  pbVar3 = (byte *)in_ECX[0x1f];
  if (pbVar3 == (byte *)0x0) {
LAB_00551e05:
    cVar5 = FUN_0040a5d0(&DAT_00b1d428,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  else {
    pbVar6 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar6 = *(byte **)pbVar3;
    }
    pbVar11 = &DAT_00b1d428;
    do {
      local_41 = *pbVar6;
      bVar12 = local_41 < *pbVar11;
      if (local_41 != *pbVar11) {
LAB_00551de7:
        uVar7 = -(uint)bVar12 | 1;
        goto LAB_00551dec;
      }
      if (local_41 == 0) break;
      local_41 = pbVar6[1];
      bVar12 = local_41 < pbVar11[1];
      if (local_41 != pbVar11[1]) goto LAB_00551de7;
      pbVar6 = pbVar6 + 2;
      pbVar11 = pbVar11 + 2;
    } while (local_41 != 0);
    uVar7 = 0;
LAB_00551dec:
    if ((uVar7 != 0) || ((pbVar3[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_00551e05;
  }
  if (((in_ECX[0xb] == 4) && (in_ECX[0x2f0] == 0)) && (4 < DAT_00c71678[0x993e] - in_ECX[0xca])) {
    fVar1 = (float)in_ECX[0xcf];
    uVar7 = 0;
    local_48 = (byte *)((float)in_ECX[0xd0] + 100.0);
    if (DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2 != 0) {
      do {
        iVar8 = FUN_00417870(uVar7);
        if (((*(int *)(iVar8 + 0x2c) == 0) && (*(char *)(iVar8 + 0x173) == '\0')) &&
           (ABS(*(float *)(iVar8 + 0x340) - (float)local_48) <= 120.0)) {
          fVar14 = *(float *)(iVar8 + 0x38c);
          fVar13 = (fVar1 + 0.0) - 10.0;
          if (((fVar14 < fVar13) && (fVar13 <= *(float *)(iVar8 + 0x33c))) ||
             (((fVar13 = fVar1 + 0.0 + 10.0, fVar13 < fVar14 &&
               (*(float *)(iVar8 + 0x33c) <= fVar13)) ||
              (fVar14 = ((float)in_ECX[0xcf] + 0.0) - fVar14,
              fVar13 = ((float)in_ECX[0xd0] + 60.0) - *(float *)(iVar8 + 0x390),
              fVar13 * fVar13 + fVar14 * fVar14 <= 6400.0)))) {
            in_ECX[0x2f0] = 1;
            uVar9 = FUN_007e90f0();
            local_4c = (float)in_ECX[0xcf] - 8.0;
            local_48 = (byte *)((float)in_ECX[0xd0] + 40.0);
            piVar10 = (int *)FUN_00428b20(0x3b6,0,&local_4c,&DAT_00c7b640,in_ECX,0,uVar9);
            iVar8 = in_ECX[0xd0];
            piVar10[0xcd] = in_ECX[0xcf];
            piVar10[0xce] = iVar8;
            (**(code **)(*piVar10 + 0xc))();
            piVar10 = DAT_00c71678;
            FUN_009bea10(0);
            iVar8 = piVar10[0x60c0];
            uVar7 = 0;
            if (*(int *)(iVar8 + 0x1264) != 0) {
              do {
                local_48 = *(byte **)(*(int *)(iVar8 + 0x125c) + uVar7 * 4);
                if (*(int *)((int)local_48 + 0x28) == 4) {
                  uStack_2c = DAT_00c7b640;
                  uStack_24 = DAT_00c7b640;
                  uStack_28 = DAT_00c7b644;
                  local_20 = DAT_00c7b644;
                  uStack_3c = 0;
                  uStack_38 = 0;
                  uStack_34 = 0;
                  local_30 = 0;
                  local_1c = 0;
                  local_18 = 0;
                  (**(code **)(*(int *)local_48 + 0x24))(&uStack_3c);
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < *(uint *)(iVar8 + 0x1264));
            }
            uVar7 = 0;
            local_48 = (byte *)0x724;
            do {
              uVar7 = uVar7 + 1;
              if (((uVar7 < 9) &&
                  (iVar8 = *(int *)((int)local_48 + DAT_00c71678[0x60c0]), iVar8 != 0)) &&
                 (*(int *)(iVar8 + 0xc) != 1)) {
                *(undefined4 *)(iVar8 + 0xc) = 1;
                FUN_0070ee40();
                iVar4 = *(int *)(iVar8 + 0x15c);
                if ((((iVar4 == 7) || (iVar8 = *(int *)(iVar8 + 0x160), iVar8 == 7)) || (iVar4 == 8)
                    ) || (((iVar8 == 8 || (iVar4 == 0x1d)) || (iVar8 == 0x1d)))) {
                  FUN_0040ccd0(&DAT_00b1d644,4);
                }
              }
              local_48 = (byte *)((int)local_48 + 4);
            } while ((int)local_48 < 0x744);
            FUN_007e1e70(0x43,0x3d23d70a);
            break;
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2));
    }
  }
LAB_0055215a:
  in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
  in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
  return;
}

