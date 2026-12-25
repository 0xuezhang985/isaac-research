/* Static decompiler output; not original source. Address 0x0045d7d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0045d7d0(void)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int *piVar9;
  int in_ECX;
  byte *pbVar10;
  bool bVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  undefined1 local_c0 [4];
  undefined4 local_bc;
  undefined4 local_b8;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  *(undefined4 *)(in_ECX + 0x184) = 2;
  iVar5 = FUN_006be840();
  pfVar1 = (float *)(in_ECX + 0x33c);
  local_fc = *(float *)(iVar5 + 0x33c) - *pfVar1;
  local_f8 = *(float *)(iVar5 + 0x340) - *(float *)(in_ECX + 0x340);
  iVar5 = *(int *)(in_ECX + 0xb64);
  if (iVar5 == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    return;
  }
  *(undefined4 *)(in_ECX + 0x36c) = 0x3f4ccccd;
  if (iVar5 != 10) {
    uVar7 = *(undefined4 *)(in_ECX + 0x370);
    FUN_00812f50(&local_f4,pfVar1,uVar7,uVar7,uVar7);
    *pfVar1 = local_f4;
    *(undefined4 *)(in_ECX + 0x340) = local_f0;
    iVar5 = *(int *)(in_ECX + 0xb64);
  }
  if (iVar5 == 4) {
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
    FUN_0040a380(&DAT_00b1dce4,0);
    FUN_007e6650(0);
    if (((*(uint *)(in_ECX + 0x16c) & 0x10000000) == 0) ||
       ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0)) {
      cVar3 = FUN_006ac710(0x3c,*(undefined4 *)(in_ECX + 0x20));
      if ((cVar3 == '\0') || (bVar4 = FUN_006eef60(), 2 < (bVar4 & 3))) {
        bVar11 = false;
      }
      else {
        bVar11 = true;
      }
      if ((((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) && (!bVar11)) ||
         (0.0 < *(float *)(DAT_00c71678 + 0x26518))) {
        cVar3 = FUN_006ac710(10,*(undefined4 *)(in_ECX + 0x20));
        if ((cVar3 == '\0') || (uVar6 = FUN_006eef60(), uVar6 % 6 != 0)) {
          if (((((20.0 <= ABS(local_f8)) ||
                (cVar3 = FUN_006ac710(10,*(undefined4 *)(in_ECX + 0x20)), cVar3 == '\0')) ||
               (uVar6 = FUN_006eef60(), (uVar6 & 1) != 0)) &&
              (((*(float *)(DAT_00c71678 + 0x26518) <= 0.0 ||
                (cVar3 = FUN_006ac710(10,*(undefined4 *)(in_ECX + 0x20)), cVar3 == '\0')) ||
               (uVar6 = FUN_006eef60(), uVar6 % 5 != 0)))) ||
             (cVar3 = FUN_00417430(0x1000a00,0), cVar3 != '\0')) {
            if (((ABS(local_fc) < 40.0) && (0.0 < local_f8)) &&
               ((cVar3 = FUN_006ac710(10,*(undefined4 *)(in_ECX + 0x20)), cVar3 != '\0' &&
                (uVar6 = FUN_006eef60(), (uVar6 & 1) == 0)))) {
              *(undefined4 *)(in_ECX + 0xb64) = 9;
              *(undefined4 *)(in_ECX + 0x410) = 0;
              uVar7 = FUN_004238f0(0x3f4ccccd);
              fVar12 = 1.5707964;
              FUN_0041d540();
              uVar13 = 0x3fc90fdb;
              local_f4 = fVar12;
              FUN_0041d520();
              local_f0 = uVar13;
              FUN_0060b890(&local_f4,0x16,uVar7,0x40800000);
            }
          }
          else {
            FUN_006d6ba0(0x77,0x3f800000,2,0,0x3f800000);
            *(bool *)(in_ECX + 0x148) = local_fc < 0.0;
            cVar3 = FUN_0040a5d0("Charge",1);
            if (cVar3 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(in_ECX + 0x8c) = 1;
            }
            *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
            *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
            *(undefined4 *)(in_ECX + 0xb64) = 10;
            *(undefined4 *)(in_ECX + 0x410) = 0;
          }
        }
        else {
          *(undefined4 *)(in_ECX + 0xb64) = 8;
          *(undefined4 *)(in_ECX + 0x410) = 0;
        }
      }
      else {
        *(undefined4 *)(in_ECX + 0xb64) = 0x10;
        *(undefined4 *)(in_ECX + 0x410) = 0;
        FUN_006d6ba0(0x68,0x3f800000,2,0,0x3f800000);
      }
    }
    goto LAB_0045e004;
  }
  if (iVar5 == 8) {
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
    pbVar8 = *(byte **)(in_ECX + 0x7c);
    if (pbVar8 == (byte *)0x0) {
LAB_0045dc27:
      cVar3 = FUN_0040a5d0(&DAT_00b1d2cc,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar8 = *(byte **)pbVar8;
      }
      pbVar10 = &DAT_00b1d2cc;
      do {
        bVar4 = *pbVar8;
        bVar11 = bVar4 < *pbVar10;
        if (bVar4 != *pbVar10) {
LAB_0045dc07:
          uVar6 = -(uint)bVar11 | 1;
          goto LAB_0045dc0c;
        }
        if (bVar4 == 0) break;
        bVar4 = pbVar8[1];
        bVar11 = bVar4 < pbVar10[1];
        if (bVar4 != pbVar10[1]) goto LAB_0045dc07;
        pbVar8 = pbVar8 + 2;
        pbVar10 = pbVar10 + 2;
      } while (bVar4 != 0);
      uVar6 = 0;
LAB_0045dc0c:
      if ((uVar6 != 0) ||
         ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0' && (*(char *)(in_ECX + 0x8c) == '\0')))
         ) goto LAB_0045dc27;
    }
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar3 = FUN_0040add0("Shoot");
      if (cVar3 != '\0') {
        FUN_006d6ba0(0x73,0x3f800000,2,0,0x3f800000);
        FUN_0043ef30();
        local_bc = 0xc1880000;
        local_b8 = 0x3fa66666;
        local_f4 = 9.0;
        local_f0 = 0x41400000;
        FUN_006cb2e0(in_ECX + 0x33c,&local_f4,9,local_c0);
      }
LAB_0045dde8:
      if (*(int *)(in_ECX + 0x7c) != 0) {
        if (*(char *)(in_ECX + 0x8c) == '\0') {
          *(undefined4 *)(in_ECX + 0xb64) = 4;
          *(undefined4 *)(in_ECX + 0x410) = 0;
        }
        goto LAB_0045e004;
      }
    }
  }
  else if (iVar5 == 9) {
    *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
    pbVar8 = *(byte **)(in_ECX + 0x7c);
    if (pbVar8 == (byte *)0x0) {
LAB_0045dd40:
      cVar3 = FUN_0040a5d0(&DAT_00b1d2ec,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar8 = *(byte **)pbVar8;
      }
      pbVar10 = &DAT_00b1d2ec;
      do {
        bVar4 = *pbVar8;
        bVar11 = bVar4 < *pbVar10;
        if (bVar4 != *pbVar10) {
LAB_0045dd20:
          uVar6 = -(uint)bVar11 | 1;
          goto LAB_0045dd25;
        }
        if (bVar4 == 0) break;
        bVar4 = pbVar8[1];
        bVar11 = bVar4 < pbVar10[1];
        if (bVar4 != pbVar10[1]) goto LAB_0045dd20;
        pbVar8 = pbVar8 + 2;
        pbVar10 = pbVar10 + 2;
      } while (bVar4 != 0);
      uVar6 = 0;
LAB_0045dd25:
      if ((uVar6 != 0) ||
         ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0' && (*(char *)(in_ECX + 0x8c) == '\0')))
         ) goto LAB_0045dd40;
    }
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar3 = FUN_0040add0("Shoot");
      if (cVar3 != '\0') {
        local_f4 = 0.0;
        local_100 = *(float *)(in_ECX + 0x33c) + 0.0;
        local_f0 = 0xc1a00000;
        local_fc = *(float *)(in_ECX + 0x340) + 5.0;
        piVar9 = (int *)FUN_0096f310(1,&local_100,0x42b40000,10,&local_f4);
        (**(code **)(*piVar9 + 0xc))();
      }
      goto LAB_0045dde8;
    }
  }
  else {
    if (iVar5 != 10) {
      if (iVar5 == 0x10) {
        FUN_0040a380("Darkness",0);
        *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
        iVar5 = DAT_00c71678;
        if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
          *(undefined4 *)(in_ECX + 0xb64) = 4;
          *(undefined4 *)(in_ECX + 0x410) = 0;
          *(undefined4 *)(iVar5 + 0x2651c) = 0x3f800000;
          *(undefined4 *)(iVar5 + 0x26514) = 0xb4;
        }
      }
      goto LAB_0045e004;
    }
    cVar3 = FUN_0040b030("Charge");
    if (cVar3 != '\0') {
      *(undefined4 *)(in_ECX + 0x410) = 1;
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      FUN_0040a380("Charge Shake",0);
    }
    if (0 < *(int *)(in_ECX + 0x410)) {
      if (*(char *)(in_ECX + 0x148) == '\0') {
        uVar7 = 0x41b00000;
      }
      else {
        uVar7 = 0xc1b00000;
      }
      fVar14 = -local_f8 / 100.0;
      fVar12 = 0.4;
      *(undefined4 *)(in_ECX + 0x360) = uVar7;
      if ((0.4 < fVar14) || (fVar12 = fVar14, -0.4 <= fVar14)) {
        *(float *)(in_ECX + 0x364) =
             *(float *)(in_ECX + 0x364) -
             (*(float *)(in_ECX + 0x39c) * fVar12) / *(float *)(in_ECX + 0x36c);
      }
      else {
        *(float *)(in_ECX + 0x364) =
             (*(float *)(in_ECX + 0x39c) * 0.4) / *(float *)(in_ECX + 0x36c) +
             *(float *)(in_ECX + 0x364);
      }
    }
    fVar12 = *(float *)(in_ECX + 0x360);
    fVar14 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x14);
    fVar2 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1c);
    if ((fVar12 <= 0.0) || (*pfVar1 <= fVar2 + 100.0)) {
      if ((fVar12 < 0.0) && (fVar14 = fVar14 - 100.0, *pfVar1 <= fVar14 && fVar14 != *pfVar1)) {
        *pfVar1 = fVar2 + 100.0;
        goto LAB_0045df5e;
      }
    }
    else {
      *pfVar1 = fVar14 - 100.0;
LAB_0045df5e:
      *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
    }
    if ((*(int *)(in_ECX + 0x410) < 3) ||
       (((0.0 <= fVar12 ||
         (*(float *)(in_ECX + 0x334) < *pfVar1 || *(float *)(in_ECX + 0x334) == *pfVar1)) &&
        ((fVar12 <= 0.0 ||
         (*pfVar1 < *(float *)(in_ECX + 0x334) || *pfVar1 == *(float *)(in_ECX + 0x334)))))))
    goto LAB_0045e004;
  }
  *(undefined4 *)(in_ECX + 0xb64) = 4;
  *(undefined4 *)(in_ECX + 0x410) = 0;
LAB_0045e004:
  if ((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bb0) == 0x37) &&
     (*(float *)(in_ECX + 0x340) <= 320.0 && *(float *)(in_ECX + 0x340) != 320.0)) {
    *(undefined4 *)(in_ECX + 0x340) = 0x43a00000;
  }
  return;
}

