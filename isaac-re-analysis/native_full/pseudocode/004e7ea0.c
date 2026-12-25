/* Static decompiler output; not original source. Address 0x004e7ea0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_004e7ea0(void)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int in_ECX;
  byte *pbVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  undefined4 local_118 [8];
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  int local_b8;
  undefined1 local_b4 [172];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_b8 = *(int *)(in_ECX + 0x3d4);
  uVar5 = *(uint *)(in_ECX + 0xb64);
  if (uVar5 == 0) {
    iVar10 = (int)((*(float *)(in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
    if ((((-1 < iVar10) &&
         (iVar11 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar10 < iVar11)) &&
        (iVar12 = (int)((*(float *)(in_ECX + 0x340) - 120.0) / 40.0 + 0.5), -1 < iVar12)) &&
       ((iVar12 < *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) &&
        (iVar10 = iVar11 * iVar12 + iVar10, -1 < iVar10)))) {
      *(float *)(in_ECX + 0x334) = (float)(iVar10 % iVar11) * 40.0 + 40.0;
      *(float *)(in_ECX + 0x338) = (float)(iVar10 / iVar11) * 40.0 + 120.0;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    local_f8 = 0;
    uStack_f4 = 0;
    local_f0 = 0;
    if ((undefined4 *)(in_ECX + 0x1e4) != local_118) {
      *(undefined8 *)(in_ECX + 0x204) = 0;
      *(undefined4 *)(in_ECX + 0x1e4) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1e8) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1ec) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x20c) = 0;
      *(undefined4 *)(in_ECX + 500) = 0x3f4ccccd;
      *(undefined4 *)(in_ECX + 0x1f8) = 0x3f47ae14;
      *(undefined4 *)(in_ECX + 0x1fc) = 0x3f3d70a4;
      *(undefined4 *)(in_ECX + 0x200) = 0x3f800000;
    }
    pbVar4 = *(byte **)(in_ECX + 0x7c);
    if (pbVar4 != (byte *)0x0) {
      pbVar6 = pbVar4;
      if (0xf < *(uint *)(pbVar4 + 0x14)) {
        pbVar6 = *(byte **)pbVar4;
      }
      pbVar8 = &DAT_00b607f4;
      do {
        bVar3 = *pbVar6;
        bVar13 = bVar3 < *pbVar8;
        if (bVar3 != *pbVar8) {
LAB_004e8230:
          uVar5 = -(uint)bVar13 | 1;
          goto LAB_004e8235;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar6[1];
        bVar13 = bVar3 < pbVar8[1];
        if (bVar3 != pbVar8[1]) goto LAB_004e8230;
        pbVar6 = pbVar6 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar3 != 0);
      uVar5 = 0;
LAB_004e8235:
      if ((uVar5 == 0) && ((uVar5 = 0, pbVar4[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_004e8268;
    }
    uVar5 = FUN_0040a5d0(&DAT_00b607f4,1);
    if ((char)uVar5 != '\0') {
      uVar5 = FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
  else if (uVar5 == 3) {
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      pbVar4 = *(byte **)(in_ECX + 0x7c);
      if (pbVar4 != (byte *)0x0) {
        pbVar6 = pbVar4;
        if (0xf < *(uint *)(pbVar4 + 0x14)) {
          pbVar6 = *(byte **)pbVar4;
        }
        pbVar8 = &DAT_00b1bc54;
        do {
          bVar3 = *pbVar6;
          bVar13 = bVar3 < *pbVar8;
          if (bVar3 != *pbVar8) {
LAB_004e8036:
            uVar5 = -(uint)bVar13 | 1;
            goto LAB_004e803b;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar6[1];
          bVar13 = bVar3 < pbVar8[1];
          if (bVar3 != pbVar8[1]) goto LAB_004e8036;
          pbVar6 = pbVar6 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar3 != 0);
        uVar5 = 0;
LAB_004e803b:
        if ((uVar5 == 0) && ((uVar5 = 0, pbVar4[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
        goto LAB_004e806e;
      }
      uVar5 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if ((char)uVar5 != '\0') {
        uVar5 = FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
LAB_004e806e:
    if (0.0 < *(float *)(in_ECX + 0x14)) {
      uVar7 = FUN_006eef60();
      uVar5 = uVar7 / 3;
      if (uVar7 % 3 != 0) {
        pbVar4 = *(byte **)(in_ECX + 0x7c);
        if (pbVar4 == (byte *)0x0) {
LAB_004e80e6:
          uVar5 = FUN_0040a5d0("Shoot",1);
          if ((char)uVar5 != '\0') {
            uVar5 = FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x8c) = 1;
          }
        }
        else {
          pbVar6 = pbVar4;
          if (0xf < *(uint *)(pbVar4 + 0x14)) {
            pbVar6 = *(byte **)pbVar4;
          }
          pcVar9 = "Shoot";
          do {
            bVar3 = *pbVar6;
            bVar13 = bVar3 < (byte)*pcVar9;
            if (bVar3 != *pcVar9) {
LAB_004e80d0:
              uVar5 = -(uint)bVar13 | 1;
              goto LAB_004e80d5;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar6[1];
            bVar13 = bVar3 < (byte)pcVar9[1];
            if (bVar3 != pcVar9[1]) goto LAB_004e80d0;
            pbVar6 = pbVar6 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar3 != 0);
          uVar5 = 0;
LAB_004e80d5:
          if ((uVar5 != 0) || ((uVar5 = 0, pbVar4[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0')))
             ) goto LAB_004e80e6;
        }
        *(undefined4 *)(in_ECX + 0xb64) = 8;
      }
    }
  }
  else if (uVar5 == 8) {
    if (*(int *)(in_ECX + 0x7c) != 0) {
      uVar5 = FUN_0040add0("Shoot");
      if ((char)uVar5 != '\0') {
        FUN_0043ef30();
        local_ec = 0x3f7d70a4;
        uStack_e8 = 0x3f800000;
        uStack_e4 = 0x3f800000;
        uStack_e0 = 0x3f800000;
        local_cc = 0x3e19999a;
        local_dc = 0x40400000;
        uStack_d8 = 0x40400000;
        uStack_d4 = 0x40400000;
        uStack_d0 = 0x3f800000;
        local_c8 = 0x3e19999a;
        local_c4 = 0x3e4ccccd;
        FUN_004071f0(&local_ec);
        local_c0 = 0x41400000;
        local_bc = 0;
        FUN_006cb2e0(in_ECX + 0x33c,&local_c0,6,local_b4);
        uVar5 = FUN_006d6ba0(0x106,0x3f800000,2,0,0x3f800000);
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_004e8268;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 3;
  }
LAB_004e8268:
  fVar1 = *(float *)(in_ECX + 0x334);
  uVar7 = (uint)CONCAT11((fVar1 == DAT_00c7b640) << 6 | (NAN(fVar1) || NAN(DAT_00c7b640)) << 2 | 2U
                         | fVar1 < DAT_00c7b640,(char)uVar5);
  if (fVar1 == DAT_00c7b640) {
    fVar2 = *(float *)(in_ECX + 0x338);
    uVar7 = (uint)CONCAT11((fVar2 == DAT_00c7b644) << 6 | (NAN(fVar2) || NAN(DAT_00c7b644)) << 2 |
                           2U | fVar2 < DAT_00c7b644,(char)uVar5);
    if (fVar2 == DAT_00c7b644) goto LAB_004e82ca;
  }
  *(float *)(in_ECX + 0x360) = (fVar1 - *(float *)(in_ECX + 0x33c)) / *(float *)(in_ECX + 0x36c);
  *(float *)(in_ECX + 0x364) =
       (*(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340)) / *(float *)(in_ECX + 0x36c);
LAB_004e82ca:
  if (local_b8 == 0) {
    iVar10 = *(int *)(DAT_00c71678 + 0x18300);
    uVar7 = (uint)((*(float *)(in_ECX + 0x334) - 40.0) / 40.0 + 0.5);
    if ((((-1 < (int)uVar7) && ((int)uVar7 < *(int *)(iVar10 + 0xc))) &&
        (iVar11 = (int)((*(float *)(in_ECX + 0x338) - 120.0) / 40.0 + 0.5), -1 < iVar11)) &&
       ((iVar11 < *(int *)(iVar10 + 0x10) &&
        (uVar5 = iVar11 * *(int *)(iVar10 + 0xc) + uVar7, uVar5 < 0x1c0)))) {
      iVar11 = *(int *)(iVar10 + 0x76c + uVar5 * 4);
      uVar7 = iVar11 / 1000;
      if (iVar11 % 1000 < 900) {
        *(int *)(iVar10 + 0x76c + uVar5 * 4) = (iVar11 - iVar11 % 1000) + 900;
      }
    }
  }
  return uVar7;
}

