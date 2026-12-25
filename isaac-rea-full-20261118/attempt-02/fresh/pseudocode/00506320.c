/* Static decompiler output; not original source. Address 0x00506320 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00506320(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  uint uVar11;
  float *pfVar12;
  undefined4 uVar13;
  int in_ECX;
  byte *pbVar14;
  bool bVar15;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  byte *local_b8;
  undefined1 local_b4 [4];
  undefined4 local_b0;
  float local_a8;
  float local_a4;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(in_ECX + 0xb74) == 1) {
    if (*(int *)(in_ECX + 0x3d4) != 0) {
      return;
    }
    if (*(char *)(in_ECX + 0x173) != '\0') {
      return;
    }
    if (*(int *)(in_ECX + 0x434) < 0) {
      return;
    }
    FUN_004565e0(*(int *)(in_ECX + 0x434),3999);
    return;
  }
  iVar7 = *(int *)(in_ECX + 0xb64);
  if (iVar7 != 0) {
    if (iVar7 != 3) {
      if (iVar7 != 8) {
        if ((iVar7 == 0x10) &&
           ((*(int *)(in_ECX + 0x7c) == 0 || (*(char *)(in_ECX + 0x8c) == '\0')))) {
          if ((*(int *)(in_ECX + 0x2c) == 10) || (*(int *)(in_ECX + 0x2c) == 0xb)) {
            pcVar8 = "ClosedEyes1";
            if (*(int *)(in_ECX + 0x30) != 0) {
              pcVar8 = "ClosedEyes2";
            }
            cVar6 = FUN_0040a5d0(pcVar8,1);
            if (cVar6 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(in_ECX + 0x8c) = 1;
            }
          }
          else {
            FUN_0040a380("ClosedEyes",0);
          }
        }
        goto LAB_00506b10;
      }
      if ((*(int *)(in_ECX + 0x2c) == 10) || (*(int *)(in_ECX + 0x2c) == 0xb)) {
        if (*(int *)(in_ECX + 0x7c) == 0) {
LAB_00506a0e:
          *(undefined4 *)(in_ECX + 0xb64) = 3;
          *(uint *)(in_ECX + 0x30) = (uint)(*(int *)(in_ECX + 0x30) == 0);
        }
        else {
          cVar6 = FUN_0040add0("Shoot");
          if (cVar6 != '\0') {
            FUN_006d6ba0(0x106,0x3f800000,0,0,0x3f800000);
            uVar13 = FUN_0043ef30();
            local_c0 = 10.0;
            local_bc = 0.0;
            FUN_006cb2e0(in_ECX + 0x33c,&local_c0,(*(int *)(in_ECX + 0x30) != 0) + '\x06',uVar13);
          }
          if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0'))
          goto LAB_00506a0e;
        }
        iVar7 = FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),
                             *(undefined4 *)(DAT_00c71678 + 0x1830c));
        if (((*(uint *)(iVar7 + 0x44) >> 1 & 1) != 0) ||
           (((*(int *)(in_ECX + 0x2c) == 10 && (iVar7 = FUN_006d6c20(), iVar7 < 1)) &&
            (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11ec) < 1)))) {
          pcVar8 = "CloseEyes1";
          if (*(int *)(in_ECX + 0x30) != 0) {
            pcVar8 = "CloseEyes2";
          }
          cVar6 = FUN_0040a5d0(pcVar8,1);
          if (cVar6 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x8c) = 1;
          }
          *(undefined4 *)(in_ECX + 0xb64) = 0x10;
        }
        goto LAB_00506b10;
      }
      FUN_0043ef30();
      local_a8 = local_a8 - 0.101;
      local_b0 = 0x41500000;
      local_a4 = local_a4 * 1.07;
      cVar6 = FUN_0040b030("Shoot");
      if (cVar6 != '\0') {
        local_b8 = DAT_00c7b640;
        local_c4 = DAT_00c7b644;
        pfVar12 = (float *)FUN_0040b1d0("Bullet");
        pbVar2 = local_b8;
        if (pfVar12 != (float *)0x0) {
          local_c4 = pfVar12[1] / 0.65;
          pbVar2 = (byte *)(*pfVar12 / 0.65);
        }
        local_c0 = *(float *)(in_ECX + 0xbb0) * 7.0;
        local_c8 = (float)pbVar2 + *(float *)(in_ECX + 0x33c);
        local_c4 = local_c4 + *(float *)(in_ECX + 0x340);
        local_bc = *(float *)(in_ECX + 0xbb4) * 7.0;
        FUN_006cb2e0(&local_c8,&local_c0,0,local_b4);
        FUN_006d6ba0(0x106,0x3f800000,2,0,0x3f800000);
      }
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        *(undefined4 *)(in_ECX + 0xb64) = 3;
        switch(*(undefined4 *)(in_ECX + 0x30)) {
        case 0:
          pcVar8 = "IdleDown";
          break;
        case 1:
          pcVar8 = "IdleUp";
          break;
        case 2:
          pcVar8 = "IdleLeft";
          break;
        case 3:
          pcVar8 = "IdleRight";
          break;
        default:
          goto LAB_0050694d;
        }
        FUN_0040a380(pcVar8,0);
      }
LAB_0050694d:
      iVar7 = FUN_00740db0();
      if ((*(uint *)(iVar7 + 0x44) >> 1 & 1) != 0) {
        FUN_0040a380("CloseEyes",0);
        *(undefined4 *)(in_ECX + 0xb64) = 0x10;
      }
      goto LAB_00506b10;
    }
    if ((*(int *)(in_ECX + 0x2c) == 10) || (*(int *)(in_ECX + 0x2c) == 0xb)) {
      local_b8 = &DAT_00b601c4;
      pbVar2 = *(byte **)(in_ECX + 0x7c);
      if (*(int *)(in_ECX + 0x30) != 0) {
        local_b8 = &DAT_00b1d428;
      }
      if (pbVar2 == (byte *)0x0) {
LAB_0050670c:
        cVar6 = FUN_0040a5d0(local_b8,1);
        if (cVar6 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar10 = pbVar2;
        pbVar14 = local_b8;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar10 = *(byte **)pbVar2;
        }
        do {
          bVar1 = *pbVar10;
          bVar15 = bVar1 < *pbVar14;
          if (bVar1 != *pbVar14) {
LAB_005066f0:
            uVar11 = -(uint)bVar15 | 1;
            goto LAB_005066f5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar10[1];
          bVar15 = bVar1 < pbVar14[1];
          if (bVar1 != pbVar14[1]) goto LAB_005066f0;
          pbVar10 = pbVar10 + 2;
          pbVar14 = pbVar14 + 2;
        } while (bVar1 != 0);
        uVar11 = 0;
LAB_005066f5:
        if ((uVar11 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
        goto LAB_0050670c;
      }
      if (*(int *)(in_ECX + 0xba0) < 1) {
        pcVar8 = "ShootAndRotate1";
        *(undefined4 *)(in_ECX + 0xb64) = 8;
        if (*(int *)(in_ECX + 0x30) != 0) {
          pcVar8 = "ShootAndRotate2";
        }
        cVar6 = FUN_0040a5d0(pcVar8,1);
        if (cVar6 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
    }
    else {
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        switch(*(undefined4 *)(in_ECX + 0x30)) {
        case 0:
          pcVar8 = "IdleLeft";
          break;
        case 1:
          pcVar8 = "IdleUp";
          break;
        case 2:
          pcVar8 = "IdleRight";
          break;
        case 3:
          pcVar8 = "IdleDown";
          break;
        default:
          goto LAB_00506629;
        }
        FUN_0040a380(pcVar8,0);
      }
LAB_00506629:
      if (*(int *)(in_ECX + 0xba0) < 1) {
        *(undefined4 *)(in_ECX + 0xb64) = 8;
        switch(*(undefined4 *)(in_ECX + 0x30)) {
        case 0:
          FUN_0040a380("ShootLeft",0);
          break;
        case 1:
          FUN_0040a380("ShootUp",0);
          break;
        case 2:
          FUN_0040a380("ShootRight",0);
          break;
        case 3:
          FUN_0040a380("ShootDown",0);
        }
      }
    }
    if (0 < *(int *)(in_ECX + 0xba0)) {
      *(int *)(in_ECX + 0xba0) =
           ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) +
           *(int *)(in_ECX + 0xba0);
    }
    goto LAB_00506b10;
  }
  FUN_007e6ff0();
  iVar5 = DAT_00c71678;
  iVar7 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
  *(undefined1 *)(in_ECX + 0x3b0) = 1;
  *(undefined4 *)(in_ECX + 0xf18) = 1;
  *(float *)(in_ECX + 0x334) = (float)(*(int *)(in_ECX + 0x434) % iVar7) * 40.0 + 40.0;
  *(float *)(in_ECX + 0x338) = (float)(*(int *)(in_ECX + 0x434) / iVar7) * 40.0 + 120.0;
  *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x40000001;
  *(uint *)(in_ECX + 0x16c) = *(uint *)(in_ECX + 0x16c) | 0x2008;
  switch(*(undefined4 *)(in_ECX + 0x30)) {
  case 0:
    *(undefined1 **)(in_ECX + 0xbb0) = &DAT_bf800000;
    *(undefined4 *)(in_ECX + 0xbb4) = 0;
    break;
  case 1:
    *(undefined1 **)(in_ECX + 0xbb4) = &DAT_bf800000;
    goto LAB_00506470;
  case 2:
    *(undefined4 *)(in_ECX + 0xbb0) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0xbb4) = 0;
    break;
  case 3:
    *(undefined4 *)(in_ECX + 0xbb4) = 0x3f800000;
LAB_00506470:
    *(undefined4 *)(in_ECX + 0xbb0) = 0;
  }
  *(undefined4 *)(in_ECX + 0xb64) = 3;
  if ((*(int *)(in_ECX + 0x2c) == 10) || (*(int *)(in_ECX + 0x2c) == 0xb)) {
    *(undefined4 *)(in_ECX + 0xba0) = 0x16;
    iVar7 = FUN_00740bc0(*(undefined4 *)(iVar5 + 0x18304),*(undefined4 *)(iVar5 + 0x1830c));
    if (((*(uint *)(iVar7 + 0x44) >> 1 & 1) != 0) ||
       (((*(int *)(in_ECX + 0x2c) == 10 && (iVar7 = FUN_006d6c20(), iVar7 < 1)) &&
        (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11ec) < 1)))) {
      pcVar8 = "ClosedEyes1";
      if (*(int *)(in_ECX + 0x30) != 0) {
        pcVar8 = "ClosedEyes2";
      }
      cVar6 = FUN_0040a5d0(pcVar8,1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      goto LAB_00506546;
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0xba0) = 0x14;
    iVar7 = FUN_00740bc0(*(undefined4 *)(iVar5 + 0x18304),*(undefined4 *)(iVar5 + 0x1830c));
    if ((*(uint *)(iVar7 + 0x44) >> 1 & 1) != 0) {
      FUN_0040a380("ClosedEyes",0);
LAB_00506546:
      *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffb;
      *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
      *(undefined4 *)(in_ECX + 0xb64) = 0x10;
    }
  }
  puVar9 = (undefined4 *)FUN_00407170();
  if ((undefined4 *)(in_ECX + 0x1e4) != puVar9) {
    uVar13 = puVar9[1];
    uVar3 = puVar9[2];
    uVar4 = puVar9[3];
    *(undefined4 *)(in_ECX + 0x1e4) = *puVar9;
    *(undefined4 *)(in_ECX + 0x1e8) = uVar13;
    *(undefined4 *)(in_ECX + 0x1ec) = uVar3;
    *(undefined4 *)(in_ECX + 0x1f0) = uVar4;
    uVar13 = puVar9[5];
    uVar3 = puVar9[6];
    uVar4 = puVar9[7];
    *(undefined4 *)(in_ECX + 500) = puVar9[4];
    *(undefined4 *)(in_ECX + 0x1f8) = uVar13;
    *(undefined4 *)(in_ECX + 0x1fc) = uVar3;
    *(undefined4 *)(in_ECX + 0x200) = uVar4;
    *(undefined8 *)(in_ECX + 0x204) = *(undefined8 *)(puVar9 + 8);
    *(undefined4 *)(in_ECX + 0x20c) = puVar9[10];
  }
  *(undefined4 *)(in_ECX + 500) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1f8) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1fc) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x200) = 0x3f800000;
LAB_00506b10:
  if ((*(char *)(in_ECX + 0x173) != '\0') && (-1 < *(int *)(in_ECX + 0x32c))) {
    FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),0xffffffff);
    FUN_004e45c0(&local_c0,in_ECX + 0x32c);
  }
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
  return;
}

