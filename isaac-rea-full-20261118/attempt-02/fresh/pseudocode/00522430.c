/* Static decompiler output; not original source. Address 0x00522430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00522430(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *in_ECX;
  undefined4 extraout_ECX;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  int *piVar11;
  undefined1 local_110 [8];
  int local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f4;
  float local_f0;
  char local_e9;
  undefined1 local_e8 [212];
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2ec] = 0x42b40000;
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    in_ECX[0x2d9] = 3;
    local_f0 = (float)CONCAT31(local_f0._1_3_,1);
    goto LAB_00522ec2;
  }
  in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
  local_e9 = '\x01';
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.7);
  if (((in_ECX[0x2d9] == 3) && (FUN_0040a380("Shake",0), in_ECX[0x2d9] == 3)) &&
     (0x23 < (uint)in_ECX[0x2f0])) {
    if (in_ECX[0x3c7] == -1) {
      uVar4 = FUN_006eef60();
      if (uVar4 % 0x32 != 0) goto LAB_00522543;
    }
    else {
      cVar2 = FUN_006d8260(9);
      if (cVar2 == '\0') {
        FUN_006d82d0(&local_f4);
        cVar2 = FUN_00a10630(&DAT_00c7b640);
        if (cVar2 == '\0') goto LAB_00522543;
      }
    }
    in_ECX[0x2d9] = 4;
  }
LAB_00522543:
  if ((in_ECX[0x3c7] == -1) || (*(char *)((int)in_ECX + 0x171) != '\0')) {
    iVar8 = *(int *)(DAT_00c71678 + 0x18300);
    iVar7 = (int)(((float)in_ECX[0xcf] - 40.0) / 40.0 + 0.5);
    if ((((-1 < iVar7) &&
         ((iVar7 < *(int *)(iVar8 + 0xc) &&
          (iVar3 = (int)(((float)in_ECX[0xd0] - 120.0) / 40.0 + 0.5), -1 < iVar3)))) &&
        (iVar3 < *(int *)(iVar8 + 0x10))) &&
       ((uVar4 = iVar3 * *(int *)(iVar8 + 0xc) + iVar7, uVar4 < 0x1c0 &&
        (*(int *)(iVar8 + 0x76c + uVar4 * 4) < 0x3b7)))) {
      *(undefined4 *)(iVar8 + 0x76c + uVar4 * 4) = 900;
    }
  }
  if (in_ECX[0x3c7] != -1) {
    if ((float)in_ECX[0x2ec] < 90.0) {
      FUN_006d8e40(1);
    }
    else if (*(char *)((int)in_ECX + 0xef5) != '\0') {
      in_ECX[0x3a8] = 0;
    }
  }
  if ((((in_ECX[0x2e8] < 1) ||
       (iVar8 = in_ECX[0x2e8] + ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]),
       in_ECX[0x2e8] = iVar8, iVar8 < 1)) && (cVar2 = FUN_006cae60(0,7), cVar2 != '\0')) &&
     ((in_ECX[0x3c7] == -1 || (in_ECX[0x2d9] == 3)))) {
    FUN_0040a380(&DAT_00b1d47c,0);
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
    iVar8 = FUN_006be840();
    local_f0 = *(float *)(iVar8 + 0x33c) - (float)in_ECX[0xcf];
    if (in_ECX[0x3c7] == -1) {
      in_ECX[0x3c8] = (int)DAT_00c7b640;
      local_104 = DAT_00c7b644;
    }
    else {
      FUN_006d85a0(&local_108);
      in_ECX[0x3c8] = local_108;
    }
    in_ECX[0x3c9] = (int)local_104;
    fVar9 = local_f0;
    if (in_ECX[0x3c7] != -1) {
      fVar9 = (float)in_ECX[0x3c8];
    }
    *(bool *)(in_ECX + 0x52) = 0.0 < fVar9;
    in_ECX[0x2d9] = 8;
    in_ECX[0x2e8] = 0x3f;
  }
  FUN_007e6ff0();
  if (*(char *)((int)in_ECX + 0x171) != '\0') {
    fVar9 = (float)in_ECX[0xe7] + (float)in_ECX[0x2ec];
    if ((float)in_ECX[0xe7] + (float)in_ECX[0x2ec] <= 0.0) {
      fVar9 = 0.0;
    }
    if (90.0 <= fVar9) {
      fVar9 = 90.0;
    }
    in_ECX[0x2ec] = (int)fVar9;
  }
  local_104 = 1.0;
  if (in_ECX[0x2d9] == 4) {
    FUN_0040a380(&DAT_00b1d5b0,0);
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      in_ECX[0x62] = 0;
      if (in_ECX[0x3c7] == -1) {
        FUN_0081e9d0(&local_f4,0x41a00000);
        iVar8 = FUN_00703950(&local_f4);
        local_f4 = local_f4 - *(float *)(iVar8 + 0x33c);
        fVar9 = local_f0 - *(float *)(iVar8 + 0x340);
        fVar10 = fVar9 * fVar9 + local_f4 * local_f4;
        if ((((20.0 <= ABS(local_f4)) && (20.0 <= ABS(fVar9))) || (160000.0 <= fVar10)) &&
           (40000.0 <= fVar10)) {
          iVar8 = *(int *)(DAT_00c71678 + 0x18300);
          uVar4 = FUN_00812de0(&local_f4);
          if ((0x1bf < uVar4) || (*(int *)(iVar8 + 0x76c + uVar4 * 4) < 500)) {
            iVar8 = *(int *)(iVar8 + 0xc);
            in_ECX[0xcd] = (int)((float)((int)uVar4 % iVar8) * 40.0 + 40.0);
            in_ECX[0xce] = (int)((float)((int)uVar4 / iVar8) * 40.0 + 120.0);
          }
        }
        uVar4 = FUN_006eef60();
        if (uVar4 % 0x14 == 0) {
          in_ECX[0x2d9] = 6;
          FUN_0040a380("Appear",0);
          *(undefined1 *)((int)in_ECX + 0x171) = 1;
          FUN_006c04b0(1);
          in_ECX[0x2f0] = 0;
          if (in_ECX[0x2e8] < 0xc) {
            in_ECX[0x2e8] = 0xc;
          }
        }
        goto LAB_00522941;
      }
    }
    else {
LAB_00522941:
      if (in_ECX[0x3c7] == -1) goto LAB_00522b94;
    }
    if ((*(char *)((int)in_ECX + 0x171) == '\0') ||
       ((pfVar5 = (float *)FUN_006b6af0(local_110,"OverlayEffect"), *pfVar5 == DAT_00c7b640 &&
        (pfVar5[1] == DAT_00c7b644)))) {
      FUN_006d8b20(2);
      fVar9 = (float)in_ECX[0x2ec];
      in_ECX[0x2ec] = (int)(fVar9 - (float)in_ECX[0xe7]);
      if (fVar9 - (float)in_ECX[0xe7] <= -30.0) {
        in_ECX[0x2ec] = 0;
        uVar6 = FUN_00435c70();
        (**(code **)(*in_ECX + 0x20))(0x40a00000,0,0,uVar6,0x1e);
        FUN_00407170();
        local_f0 = 1.4013e-45;
        FUN_006b31b0(&local_f0);
        FUN_006d6ba0(0x4d,0x3f000000,2,0,0x40000000);
      }
      FUN_007e33c0(&DAT_00c7b640,0x40400000,0,1);
      local_e9 = '\0';
      if (((in_ECX[0x3c7] != -1) &&
          (cVar2 = FUN_00956110(9,in_ECX[0x3c7],in_ECX,extraout_ECX), cVar2 != '\0')) ||
         (cVar2 = FUN_006cae60(0,7), cVar2 != '\0')) {
        local_100 = (float)in_ECX[0xcf];
        piVar1 = in_ECX + 0xcf;
        local_fc = (float)in_ECX[0xd0];
        local_f0 = *(float *)(DAT_00c71678 + 0x18300);
        iVar8 = FUN_007f0780(local_100,local_fc);
        if (iVar8 == 0) {
          uVar6 = 0x522b06;
          piVar11 = piVar1;
          iVar8 = FUN_00812c10(piVar1);
          if ((iVar8 < 900) && (cVar2 = FUN_006b9740(piVar1,uVar6,piVar11), cVar2 == '\0')) {
            in_ECX[0xcd] = *piVar1;
            in_ECX[0xce] = in_ECX[0xd0];
            in_ECX[0x2d9] = 6;
            FUN_0040a380("Appear",0);
            *(undefined1 *)((int)in_ECX + 0x171) = 1;
            FUN_006c04b0(1);
          }
        }
      }
      if (1.0 < ABS((float)in_ECX[0xd8])) {
        *(bool *)(in_ECX + 0x52) = 0.0 < (float)in_ECX[0xd8];
      }
    }
  }
  else {
    in_ECX[0x62] = 4;
  }
LAB_00522b94:
  if ((in_ECX[0x1f] != 0) && (cVar2 = FUN_0040add0("Sound"), cVar2 != '\0')) {
    local_fc = 1.0;
    if (in_ECX[0x319] == 0x12) {
      local_fc = 1.5;
    }
    else if (in_ECX[0x319] == 0x13) {
      local_fc = 0.5;
    }
    local_f0 = 1.00893e-43;
    FUN_00956780();
    FUN_0092dc30(local_f0,0x3f800000,2,0,local_fc,0);
  }
  if ((in_ECX[0x2d9] == 8) &&
     ((in_ECX[0x1f] == 0 || (cVar2 = FUN_0040ae70("Shoot"), cVar2 == '\0')))) {
    FUN_006d9050(0);
  }
  if ((in_ECX[0x3c7] == -1) || (in_ECX[0x2d9] != 6)) {
LAB_00522cad:
    if (in_ECX[0x1f] == 0) goto LAB_00522e54;
    cVar2 = FUN_0040add0("Shoot");
    if (cVar2 != '\0') {
      if (in_ECX[0x319] == 0x12) {
        local_104 = 1.5;
      }
      else if (in_ECX[0x319] == 0x13) {
        local_104 = 0.5;
      }
      local_f0 = 3.16693e-43;
      FUN_00956780();
      FUN_0092dc30(local_f0,0x3f800000,2,0,local_104,0);
      iVar8 = FUN_006be840();
      local_100 = *(float *)(iVar8 + 0x33c) - (float)in_ECX[0xcf];
      local_104 = *(float *)(iVar8 + 0x340) - (float)in_ECX[0xd0];
      if (in_ECX[0x3c7] != -1) {
        local_100 = (float)in_ECX[0x3c8];
        local_104 = (float)in_ECX[0x3c9];
      }
      fVar9 = local_100 * local_100 + local_104 * local_104;
      local_fc = local_104;
      local_f0 = local_100;
      FUN_00435a50();
      if (0.0 < fVar9) {
        local_100 = local_f0 * (7.0 / fVar9);
        local_fc = local_104 * (7.0 / fVar9);
      }
      FUN_0043ef30();
      FUN_006cb2e0(in_ECX + 0xcf,&local_100,2,local_e8);
      in_ECX[0x2f0] = 0;
    }
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) goto LAB_00522e54;
  }
  else {
    if (in_ECX[0x1f] != 0) {
      cVar2 = FUN_0040ae70("Shoot");
      if (cVar2 != '\0') {
        if (in_ECX[0x1f] == 0) goto LAB_00522e54;
        FUN_00408d00(*(int *)(in_ECX[0x1f] + 0x30) + -1);
      }
      goto LAB_00522cad;
    }
LAB_00522e54:
    if (in_ECX[0x2d9] == 6) {
      in_ECX[0x2d9] = 3;
    }
    else if (in_ECX[0x2d9] == 8) {
      in_ECX[0x2d9] = 4 - (uint)((uint)in_ECX[0x2f0] < 0x24);
    }
  }
  if (local_e9 != '\0') {
    in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
    in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
  }
  local_f0 = (float)((uint)local_f0 & 0xffffff00);
LAB_00522ec2:
  FUN_006c04b0(local_f0);
  return;
}

