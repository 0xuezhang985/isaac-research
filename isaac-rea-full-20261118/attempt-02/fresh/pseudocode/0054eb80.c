/* Static decompiler output; not original source. Address 0x0054eb80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0054eb80(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  float *pfVar7;
  int iVar8;
  float in_ECX;
  undefined4 extraout_ECX;
  float fVar9;
  float fVar10;
  undefined1 auStack_10c [4];
  float local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined1 local_ec [224];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_10c;
  if (*(int *)((int)in_ECX + 0xb74) == 3) {
    if (*(int *)(*(int *)((int)in_ECX + 0xb7c) + 0x28) != 4) {
      return;
    }
    if (0 < *(int *)((int)in_ECX + 0xbc0)) {
      return;
    }
    local_f8 = *(float *)((int)in_ECX + 3000);
    local_f4 = local_f8 * local_f8;
    fVar9 = *(float *)((int)in_ECX + 0xbbc) * *(float *)((int)in_ECX + 0xbbc) + local_f4;
    FUN_00435a50();
    if (fVar9 <= 0.4) {
      return;
    }
    *(undefined4 *)((int)in_ECX + 0xbc0) = 0x1e;
    *(float *)((int)in_ECX + 0xbb0) = *(float *)((int)in_ECX + 0xbb0) - 4.0;
    local_100 = *(float *)((int)in_ECX + 0xbbc);
    fVar9 = local_100 * local_100 + local_f4;
    FUN_00435a50();
    if (fVar9 <= 0.0) {
      return;
    }
    local_100 = (0.4 / fVar9) * local_100;
    *(float *)((int)in_ECX + 3000) = local_f8 * (0.4 / fVar9);
  }
  else {
    local_f0 = in_ECX;
    if (*(int *)((int)in_ECX + 0xb64) == 0) {
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      *(undefined4 *)((int)in_ECX + 0x188) = 0;
      *(undefined4 *)((int)in_ECX + 0x184) = 0;
      *(undefined4 *)((int)in_ECX + 0xb64) = 3;
      uVar3 = FUN_006eef60();
      *(uint *)((int)in_ECX + 0xf18) = *(uint *)((int)in_ECX + 0xf18) | 4;
      uVar5 = *(undefined4 *)((int)in_ECX + 0x16c);
      *(undefined4 *)((int)in_ECX + 0x16c) = uVar5;
      *(uint *)((int)in_ECX + 0x410) = -0x1e - uVar3 % 0x3c;
      uVar3 = *(uint *)((int)in_ECX + 0x168) & 0xfffffffb;
      *(uint *)((int)in_ECX + 0x168) = uVar3;
      if (*(int *)((int)in_ECX + 0x2c) == 1) {
        *(undefined4 *)((int)in_ECX + 0x16c) = uVar5;
        *(uint *)((int)in_ECX + 0x168) = uVar3 | 0x10000;
      }
    }
    if (0 < *(int *)((int)in_ECX + 0xbc0)) {
      *(int *)((int)in_ECX + 0xbc0) =
           ((int)*(float *)((int)in_ECX + 0x3a0) - (int)*(float *)((int)in_ECX + 0x3a4)) +
           *(int *)((int)in_ECX + 0xbc0);
    }
    if (*(int *)((int)in_ECX + 0xb64) == 3) {
      iVar8 = *(int *)((int)in_ECX + 0x410);
      *(undefined4 *)((int)in_ECX + 0x184) = 0;
      *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.95;
      if (iVar8 < 1) {
        *(undefined4 *)((int)in_ECX + 0x188) = 0;
        *(undefined1 *)((int)in_ECX + 0x171) = 0;
        if (iVar8 < 0) {
          iVar2 = ((int)*(float *)((int)in_ECX + 0x3a4) - (int)*(float *)((int)in_ECX + 0x3a0)) +
                  iVar8;
          iVar8 = 0;
          if (iVar2 < 0) {
            iVar8 = iVar2;
          }
          *(int *)((int)in_ECX + 0x410) = iVar8;
        }
        if (iVar8 == 0) {
          iVar8 = *(int *)(DAT_00c71678 + 0x18300);
          local_100 = *(float *)(iVar8 + 0x14);
          local_f4 = *(float *)(iVar8 + 0x1c);
          local_108 = *(float *)(iVar8 + 0x18);
          local_f8 = *(float *)(iVar8 + 0x20);
          pfVar7 = (float *)FUN_0067f070(local_ec);
          iVar8 = FUN_006eef60();
          fVar9 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                  * 250.0 + 60.0;
          local_100 = (local_100 + local_f4) * 0.5 + fVar9 * *pfVar7;
          local_fc = (local_f8 + local_108) * 0.5 + fVar9 * pfVar7[1];
          FUN_00812f50(&local_108,&local_100,0x41a00000,0x41a00000,0x41a00000);
          local_100 = local_108;
          local_fc = (float)local_104;
          pfVar7 = (float *)FUN_00813520(local_ec,&local_100,0,1,0,0);
          local_100 = *pfVar7;
          local_fc = pfVar7[1];
          local_f8 = local_100;
          local_f4 = local_fc;
          iVar8 = FUN_00703950(&local_100);
          fVar10 = local_f4 - *(float *)(iVar8 + 0x340);
          fVar9 = local_f8 - *(float *)(iVar8 + 0x33c);
          local_108 = fVar10 * fVar10 + fVar9 * fVar9;
          uVar3 = FUN_006eef60();
          if ((((uVar3 & 1) == 0) && (14400.0 < local_108)) && (local_108 < 57600.0)) {
            *(undefined4 *)((int)in_ECX + 0x360) = DAT_00c7b640;
            *(undefined4 *)((int)in_ECX + 0x364) = DAT_00c7b644;
            *(float *)((int)in_ECX + 0x334) = local_f8;
            *(float *)((int)in_ECX + 0x338) = local_f4;
            *(float *)((int)in_ECX + 0x33c) = local_f8;
            *(float *)((int)in_ECX + 0x340) = local_f4;
            FUN_006c04b0(0);
            FUN_006d6ba0(2,0x3f4ccccd,2,0,0x3f800000);
            FUN_0040a380("DigOut",0);
            *(undefined4 *)((int)in_ECX + 0x410) = 1;
            *(undefined4 *)((int)in_ECX + 0x188) = 4;
            *(undefined1 *)((int)in_ECX + 0x171) = 1;
          }
        }
      }
      else {
        *(float *)((int)in_ECX + 0x360) =
             *(float *)((int)in_ECX + 0x334) - *(float *)((int)in_ECX + 0x33c);
        *(float *)((int)in_ECX + 0x364) =
             *(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340);
        if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
          pfVar7 = (float *)FUN_006bec40(local_ec,0);
          local_100 = pfVar7[1] - *(float *)((int)in_ECX + 0x340);
          local_108 = *pfVar7 - *(float *)((int)in_ECX + 0x33c);
          fVar9 = local_100 * local_100 + local_108 * local_108;
          FUN_00435a50();
          *(float *)((int)in_ECX + 0x360) = (local_108 / fVar9) * 8.0;
          *(float *)((int)in_ECX + 0x364) = (local_100 / fVar9) * 8.0;
          *(undefined4 *)((int)in_ECX + 0xbb4) = 0x40000000;
          *(undefined4 *)((int)in_ECX + 0xbb0) = 0xc0a00000;
          *(undefined4 *)((int)in_ECX + 0xb64) = 6;
          *(undefined4 *)((int)in_ECX + 0x184) = 3;
          *(float *)((int)in_ECX + 3000) = local_108 / fVar9;
          *(float *)((int)in_ECX + 0xbbc) = local_100 / fVar9;
          FUN_00499380();
          FUN_00499380();
          FUN_00499190((int)in_ECX + 0x33c);
          local_104 = *(undefined4 *)((int)in_ECX + 0xbb4);
          local_108 = 0.0;
          FUN_00499190(&local_108);
          *(undefined4 *)((int)in_ECX + 0x15c) =
               *(undefined4 *)(*(int *)((int)in_ECX + 0x330) + 0x24);
          FUN_006d6ba0(0x1d0,0x3f4ccccd,4,0,0x3f99999a);
          *(undefined4 *)((int)in_ECX + 0xba4) = 4;
        }
      }
    }
    else if (*(int *)((int)in_ECX + 0xb64) == 6) {
      *(undefined1 *)((int)in_ECX + 0x171) = 1;
      if (((0.0 < *(float *)((int)in_ECX + 0xbb0)) && (-6.0 < *(float *)((int)in_ECX + 0xbb4))) &&
         (*(int *)((int)in_ECX + 0x188) == 4)) {
        *(undefined4 *)((int)in_ECX + 0x188) = 0;
        *(undefined4 *)((int)in_ECX + 0x15c) = 0;
        FUN_006d6ba0(0x42,0x3f4ccccd,4,0,0x3f99999a);
      }
      if (*(char *)((int)in_ECX + 400) != '\0') {
        fVar9 = *(float *)((int)in_ECX + 3000) * *(float *)((int)in_ECX + 3000) +
                *(float *)((int)in_ECX + 0xbbc) * *(float *)((int)in_ECX + 0xbbc);
        FUN_00435a50();
        puVar4 = (undefined4 *)FUN_00a10100(&local_108,fVar9);
        *(undefined4 *)((int)in_ECX + 3000) = *puVar4;
        *(undefined4 *)((int)in_ECX + 0xbbc) = puVar4[1];
      }
      uVar5 = 4;
      if (-6.0 < *(float *)((int)in_ECX + 0xbb4)) {
        uVar5 = 0;
      }
      *(undefined4 *)((int)in_ECX + 0x188) = uVar5;
      if (((0 < *(int *)((int)in_ECX + 0xba4)) &&
          (iVar8 = ((int)*(float *)((int)in_ECX + 0x3a0) - (int)*(float *)((int)in_ECX + 0x3a4)) +
                   *(int *)((int)in_ECX + 0xba4), *(int *)((int)in_ECX + 0xba4) = iVar8, iVar8 < 1))
         && (*(int *)((int)in_ECX + 0x2c) == 1)) {
        uVar5 = FUN_0043ef30();
        local_108 = 7.0;
        local_104 = 0;
        FUN_006cb2e0((int)in_ECX + 0x33c,&local_108,7,uVar5);
      }
      pcVar6 = "Idle";
      if (*(float *)((int)in_ECX + 0x364) < 0.0) {
        pcVar6 = "IdleBack";
      }
      FUN_0040a380(pcVar6,0);
      pfVar7 = (float *)FUN_00499230(extraout_ECX);
      fVar9 = *(float *)((int)in_ECX + 0x33c) - *pfVar7;
      fVar10 = *(float *)((int)in_ECX + 0x340) - pfVar7[1];
      fVar9 = fVar9 * fVar9 + fVar10 * fVar10;
      FUN_00435a50();
      if ((3.0 < fVar9) || (16.0 < *(float *)((int)in_ECX + 0xbb4))) {
        FUN_00499190((float *)((int)in_ECX + 0x33c));
        local_104 = *(undefined4 *)((int)in_ECX + 0xbb4);
        local_108 = 0.0;
        FUN_00499190(&local_108);
      }
      uVar3 = *(uint *)((int)in_ECX + 0xc14);
      while (0x14 < uVar3) {
        uVar3 = uVar3 - 1;
        *(uint *)((int)in_ECX + 0xc14) = uVar3;
        if (uVar3 == 0) {
          *(undefined4 *)((int)in_ECX + 0xc10) = 0;
        }
        piVar1 = (int *)((int)in_ECX + 0xc28);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *(undefined4 *)((int)in_ECX + 0xc24) = 0;
        }
      }
      if (8.0 < *(float *)((int)in_ECX + 0xbb4)) {
        *(undefined4 *)((int)in_ECX + 0xb64) = 3;
        *(undefined4 *)((int)in_ECX + 0x184) = 0;
        uVar3 = FUN_006eef60();
        *(undefined1 *)((int)in_ECX + 0x171) = 0;
        *(uint *)((int)in_ECX + 0x410) = -0x14 - uVar3 % 0x28;
      }
      fVar9 = *(float *)((int)in_ECX + 0x36c) * 0.6;
      *(float *)((int)in_ECX + 0x36c) = fVar9;
      if (fVar9 != 0.0) {
        *(float *)((int)in_ECX + 0x364) =
             (*(float *)((int)in_ECX + 0x39c) * *(float *)((int)in_ECX + 0xbbc) * 3.2) / fVar9 +
             *(float *)((int)in_ECX + 0x364);
        *(float *)((int)in_ECX + 0x360) =
             (*(float *)((int)in_ECX + 0x39c) * *(float *)((int)in_ECX + 3000) * 3.2) / fVar9 +
             *(float *)((int)in_ECX + 0x360);
      }
    }
    if (*(int *)((int)in_ECX + 0xb64) == 6) {
      local_108 = *(float *)((int)in_ECX + 0xbb4);
      fVar9 = *(float *)((int)in_ECX + 0x39c) * 0.4 + *(float *)((int)in_ECX + 0xbb0);
      *(float *)((int)in_ECX + 0xbb0) = fVar9;
      fVar9 = fVar9 * *(float *)((int)in_ECX + 0x39c) + local_108;
      *(float *)((int)in_ECX + 0xbb4) = fVar9;
      *(float *)((int)in_ECX + 0x350) = fVar9;
      iVar8 = FUN_0040b220(0);
      *(bool *)(iVar8 + 0x74) = fVar9 <= -6.0;
      in_ECX = local_f0;
      if (local_108 <= -6.0 != *(float *)((int)local_f0 + 0xbb4) <= -6.0) {
        uVar5 = FUN_006eef60();
        iVar8 = FUN_006fe410(1000,0x92,(int)local_f0 + 0x33c,&DAT_00c7b640,0,0,uVar5,0);
        *(undefined4 *)(iVar8 + 0x358) = 0x40800000;
        uVar5 = FUN_00407170();
        FUN_00703330((int)local_f0 + 0x33c,4,3,0x40a00000,uVar5,0x47c35000,0x20000);
      }
    }
    else {
      *(undefined4 *)((int)in_ECX + 0x350) = 0;
      *(undefined4 *)((int)in_ECX + 0xbb4) = 0;
      iVar8 = FUN_0040b220(0);
      *(undefined1 *)(iVar8 + 0x74) = 1;
    }
    if (*(float *)((int)in_ECX + 0x14) <= 0.0) {
      return;
    }
    if (0 < *(int *)((int)in_ECX + 0xbc0)) {
      return;
    }
    *(undefined4 *)((int)in_ECX + 0xbc0) = 10;
    *(float *)((int)in_ECX + 0xbb0) = *(float *)((int)in_ECX + 0xbb0) - 3.0;
    local_f0 = *(float *)((int)in_ECX + 3000);
    local_108 = *(float *)((int)in_ECX + 0xbbc);
    fVar9 = local_f0 * local_f0 + local_108 * local_108;
    FUN_00435a50();
    if (fVar9 <= 0.4) {
      return;
    }
    *(float *)((int)in_ECX + 3000) = local_f0 * 0.8;
    local_100 = local_108 * 0.8;
  }
  *(float *)((int)in_ECX + 0xbbc) = local_100;
  return;
}

