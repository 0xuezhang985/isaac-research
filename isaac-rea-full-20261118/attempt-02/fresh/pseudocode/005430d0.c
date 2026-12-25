/* Static decompiler output; not original source. Address 0x005430d0 */

uint FUN_005430d0(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float in_ECX;
  float *pfVar10;
  float fVar11;
  float local_28 [2];
  float *local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  undefined1 local_10 [12];
  
  uVar3 = *(uint *)((int)in_ECX + 0xb64);
  if (uVar3 == 0) {
    *(undefined4 *)((int)in_ECX + 0xb64) = 4;
    uVar3 = FUN_006eef60();
    *(uint *)((int)in_ECX + 0x410) = uVar3 % 0x1e;
    return uVar3 / 0x1e;
  }
  if (uVar3 == 4) {
    FUN_0040a380(&DAT_00b1bc54,0);
    uVar3 = (uint)*(float *)((int)in_ECX + 0x3a4);
    piVar1 = (int *)((int)in_ECX + 0x410);
    *piVar1 = *piVar1 + ((int)*(float *)((int)in_ECX + 0x3a0) - uVar3);
    if ((*piVar1 < 0) || (*(int *)((int)in_ECX + 0xf1c) != -1)) {
      iVar4 = *(int *)((int)in_ECX + 0x3c0);
      if (iVar4 == 0) {
        iVar4 = FUN_006be840();
      }
      fVar11 = *(float *)((int)in_ECX + 0x33c) - *(float *)(iVar4 + 0x33c);
      pfVar10 = (float *)(*(float *)((int)in_ECX + 0x340) - *(float *)(iVar4 + 0x340));
      if (*(int *)((int)in_ECX + 0xf1c) == -1) {
        if (ABS(fVar11) <= ABS((float)pfVar10)) {
          local_28[0] = 0.0;
          *(undefined4 *)((int)in_ECX + 0x334) = 0x80000000;
          if ((float)pfVar10 <= 0.0) {
            local_20 = (float *)0xc2200000;
            if (-40.0 <= (float)pfVar10) {
              local_20 = pfVar10;
            }
          }
          else {
            local_20 = (float *)0x42200000;
            if ((float)pfVar10 <= 40.0) {
              local_20 = pfVar10;
            }
          }
          fVar11 = -(float)local_20;
        }
        else {
          local_20 = (float *)0x0;
          if (fVar11 <= 0.0) {
            local_28[0] = -40.0;
            if (-40.0 <= fVar11) {
              local_28[0] = fVar11;
            }
          }
          else {
            local_28[0] = 40.0;
            if (fVar11 <= 40.0) {
              local_28[0] = fVar11;
            }
          }
          *(float *)((int)in_ECX + 0x334) = -local_28[0] * 0.2;
          fVar11 = -0.0;
        }
        *(float *)((int)in_ECX + 0x338) = fVar11 * 0.2;
LAB_0054334f:
        uVar3 = FUN_006eef60();
        cVar2 = (char)(uVar3 / 10);
        if (uVar3 % 10 == 0) {
LAB_00543365:
          if (*(int *)((int)in_ECX + 0x3c0) == 0) {
            *(undefined4 *)((int)in_ECX + 0xb64) = 8;
            FUN_0040a380("Attack",0);
            pfVar10 = (float *)FUN_006d85a0(&local_18);
            if (*pfVar10 == DAT_00c7b640) {
              fVar11 = pfVar10[1];
              uVar3 = (uint)CONCAT11((fVar11 == DAT_00c7b644) << 6 |
                                     (NAN(fVar11) || NAN(DAT_00c7b644)) << 2 | 2U |
                                     fVar11 < DAT_00c7b644,(char)pfVar10);
              if (fVar11 == DAT_00c7b644) goto LAB_0054326e;
            }
            puVar5 = (undefined4 *)FUN_006d85a0(local_28);
            *(undefined4 *)((int)in_ECX + 0x334) = *puVar5;
            uVar3 = puVar5[1];
            *(uint *)((int)in_ECX + 0x338) = uVar3;
            goto LAB_0054326e;
          }
        }
      }
      else {
        pfVar10 = (float *)FUN_006d82d0(&local_18);
        local_28[0] = -*pfVar10 * 40.0;
        local_20 = (float *)(-pfVar10[1] * 40.0);
        *(float *)((int)in_ECX + 0x334) = -local_28[0] * 0.2;
        *(float *)((int)in_ECX + 0x338) = -(float)local_20 * 0.2;
        if (*(int *)((int)in_ECX + 0xf1c) == -1) goto LAB_0054334f;
        cVar2 = FUN_006cae60(0,7);
        if ((cVar2 != '\0') || (cVar2 = FUN_006d8260(9), cVar2 != '\0')) goto LAB_00543365;
      }
      if ((local_28[0] != DAT_00c7b640) ||
         (uVar3 = (uint)CONCAT11(((float)local_20 == DAT_00c7b644) << 6 |
                                 (NAN((float)local_20) || NAN(DAT_00c7b644)) << 2 | 2U |
                                 (float)local_20 < DAT_00c7b644,cVar2),
         (float)local_20 != DAT_00c7b644)) {
        *(undefined4 *)((int)in_ECX + 0xb64) = 6;
        uVar3 = FUN_0040a380(&DAT_00b1de1c,0);
      }
    }
LAB_0054326e:
    fVar11 = *(float *)((int)in_ECX + 0x36c) * 0.6;
  }
  else if (uVar3 == 6) {
    if (*(int *)((int)in_ECX + 0x7c) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(*(int *)((int)in_ECX + 0x7c) + 0x30);
    }
    iVar6 = FUN_0040a780();
    fVar11 = 1.0 - (float)iVar6 / (float)iVar4;
    *(float *)((int)in_ECX + 0x364) = fVar11 * *(float *)((int)in_ECX + 0x338);
    *(float *)((int)in_ECX + 0x360) = fVar11 * *(float *)((int)in_ECX + 0x334);
    if (*(int *)((int)in_ECX + 0x7c) == 0) {
LAB_00543497:
      *(undefined4 *)((int)in_ECX + 0xb64) = 4;
      uVar7 = FUN_006eef60();
      uVar3 = uVar7 / 0x1e;
      *(uint *)((int)in_ECX + 0x410) = uVar7 % 0x1e;
    }
    else {
      uVar3 = FUN_0040add0(&DAT_00b1d574);
      if ((char)uVar3 != '\0') {
        uVar3 = FUN_006d6ba0(0x45,0x3f800000,2,0,0x3f800000);
      }
      if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0'))
      goto LAB_00543497;
    }
    fVar11 = *(float *)((int)in_ECX + 0x36c) * 0.9;
  }
  else {
    if (uVar3 != 8) goto LAB_00543664;
    if (*(int *)((int)in_ECX + 0x7c) == 0) {
LAB_0054362e:
      *(undefined4 *)((int)in_ECX + 0xb64) = 4;
      uVar7 = FUN_006eef60();
      uVar3 = uVar7 / 0x1e;
      *(uint *)((int)in_ECX + 0x410) = uVar7 % 0x1e;
    }
    else {
      uVar3 = FUN_0040add0("Shoot");
      if ((char)uVar3 != '\0') {
        uVar9 = FUN_006eef60();
        uVar8 = FUN_00a10100(local_10,0x40800000);
        local_18 = *(float *)((int)in_ECX + 0x33c) + 0.0;
        local_14 = *(float *)((int)in_ECX + 0x340) + 1.0;
        local_28[0] = (float)FUN_006fe410(0x194,1,&local_18,uVar8,in_ECX,0,uVar9,0);
        pfVar10 = (float *)((int)local_28[0] + 0x3c8);
        *(uint *)((int)local_28[0] + 0x168) = *(uint *)((int)local_28[0] + 0x168) & 0xfffffffb;
        *(undefined4 *)((int)local_28[0] + 0x16c) = *(undefined4 *)((int)local_28[0] + 0x16c);
        if (*pfVar10 != 0.0) {
          local_20 = pfVar10;
          FUN_004cf210(&local_20);
        }
        *pfVar10 = in_ECX;
        FUN_004cdcf0(pfVar10);
        pfVar10 = (float *)((int)in_ECX + 0x3c0);
        if (*(int *)((int)in_ECX + 0x3c0) != 0) {
          local_20 = pfVar10;
          FUN_004cf210(&local_20);
        }
        *pfVar10 = local_28[0];
        FUN_004cdcf0(pfVar10);
        iVar4 = FUN_006eef60();
        uVar3 = FUN_006d6ba0(0x19e,0x3f800000,2,0,
                             (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                             2.3283064e-10 * 0.2 + 0.9);
      }
      if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0'))
      goto LAB_0054362e;
    }
    fVar11 = *(float *)((int)in_ECX + 0x36c) * 0.7;
  }
  *(float *)((int)in_ECX + 0x36c) = fVar11;
LAB_00543664:
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    local_20 = *(float **)((int)in_ECX + 0x33c);
    local_1c = *(undefined4 *)((int)in_ECX + 0x340);
    uVar3 = FUN_007f0780(local_20,local_1c);
    if ((uVar3 == 0) && (*(short *)((int)in_ECX + 0xc76) == 0)) {
      uVar9 = FUN_007e90f0();
      iVar4 = FUN_006fe410(0x1e,2,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar9,0);
      *(uint *)(iVar4 + 0x168) = *(uint *)(iVar4 + 0x168) & 0xfffffffb;
      *(undefined4 *)(iVar4 + 0x16c) = *(undefined4 *)(iVar4 + 0x16c);
      *(float *)(iVar4 + 0x380) = *(float *)(iVar4 + 900) * 0.5;
      uVar3 = FUN_006d88b0(iVar4);
    }
  }
  return uVar3;
}

