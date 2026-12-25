/* Static decompiler output; not original source. Address 0x005052a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005052a0(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int in_ECX;
  int iVar9;
  uint uVar10;
  float fVar11;
  int *piVar12;
  int *local_9c;
  int local_98;
  int *local_94;
  int *local_90;
  float local_8c;
  float local_88;
  int *local_84;
  undefined4 uStack_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_c;
  
  iVar6 = DAT_00c71678;
  local_c = DAT_00bf93b4 ^ (uint)&local_9c;
  local_98 = (int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0);
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
  iVar6 = *(int *)(iVar6 + 0x18300);
  iVar5 = *(int *)(in_ECX + 0xb64);
  if (iVar5 != 0) {
    if (iVar5 == 3) {
      FUN_0040a380("Shake",0);
      if (*(int *)(in_ECX + 0xba4) < 1) {
        iVar5 = FUN_006be840();
        local_74 = *(float *)(iVar5 + 0x33c);
        local_70 = *(float *)(iVar5 + 0x340);
        local_8c = *(float *)(in_ECX + 0x33c) - local_74;
        local_88 = *(float *)(in_ECX + 0x340) - local_70;
        fVar11 = local_8c * local_8c + local_88 * local_88;
        FUN_00435a50();
        if (0.0 < fVar11) {
          local_8c = (1.0 / fVar11) * local_8c;
          local_88 = local_88 * (1.0 / fVar11);
        }
        if ((local_8c != DAT_00c7b640) || (local_88 != DAT_00c7b644)) {
          iVar5 = 0;
          do {
            iVar7 = FUN_006eef60();
            piVar4 = (int *)(((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                              2.3283064e-10 * 270.0 - 135.0) * 0.017453292);
            local_9c = piVar4;
            FUN_0041d540();
            local_84 = piVar4;
            FUN_0041d520();
            iVar7 = FUN_006eef60();
            fVar11 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                     2.3283064e-10 * 120.0 + 60.0;
            local_94 = (int *)(((float)local_84 * local_8c - (float)local_9c * local_88) * fVar11 +
                              *(float *)(in_ECX + 0x33c));
            local_9c = (int *)(((float)local_9c * local_8c + (float)local_84 * local_88) * fVar11 +
                              *(float *)(in_ECX + 0x340));
            local_90 = local_9c;
            local_84 = local_94;
            if (*(int *)(*(int *)(*(int *)(iVar6 + 4) + 0x10) + 0x48) - 9U < 4) {
              FUN_00812f50(&local_7c,&local_94,0,0,0);
              if ((local_7c == (float)local_84) && (local_78 == (float)local_9c)) {
LAB_005059d2:
                iVar9 = (int)(((float)local_9c - 120.0) / 40.0 + 0.5);
                iVar7 = (int)(((float)local_84 - 40.0) / 40.0 + 0.5);
                if (((iVar7 < 0) || ((*(int *)(iVar6 + 0xc) <= iVar7 || (iVar9 < 0)))) ||
                   (*(int *)(iVar6 + 0x10) <= iVar9)) {
                  iVar7 = -1;
                }
                else {
                  iVar7 = *(int *)(iVar6 + 0xc) * iVar9 + iVar7;
                }
                uVar2 = 0x505a2c;
                iVar9 = FUN_007f0800(iVar7);
                if (iVar9 != 0) {
                  iVar7 = 0;
                  uVar2 = 0;
                  pfVar8 = (float *)FUN_00813520(&local_6c,&local_94,0x41200000,1,0,0);
                  local_94 = (int *)*pfVar8;
                  local_90 = (int *)pfVar8[1];
                }
                cVar1 = FUN_006b9740(&local_94,uVar2,iVar7);
                if ((cVar1 == '\0') &&
                   (cVar1 = FUN_007f0df0(&local_94,&local_74,3,0,0,0,0), piVar4 = local_94,
                   piVar3 = local_90, cVar1 != '\0')) goto LAB_00505aae;
              }
            }
            else if ((((*(float *)(iVar6 + 0x14) + 0.0 <= (float)local_94) &&
                      ((float)local_94 <= *(float *)(iVar6 + 0x1c) - 0.0)) &&
                     (*(float *)(iVar6 + 0x18) + 0.0 <= (float)local_9c)) &&
                    ((float)local_9c <= *(float *)(iVar6 + 0x20) - 0.0)) goto LAB_005059d2;
            iVar5 = iVar5 + 1;
          } while (iVar5 < 10);
          piVar4 = (int *)0x0;
          piVar3 = (int *)0x0;
LAB_00505aae:
          if (((float)piVar4 != DAT_00c7b640) || ((float)piVar3 != DAT_00c7b644)) {
            *(int **)(in_ECX + 0x334) = piVar4;
            *(int **)(in_ECX + 0x338) = piVar3;
            *(undefined4 *)(in_ECX + 0xb64) = 8;
            FUN_0040a380("Attack",0);
          }
        }
      }
      goto LAB_00505b19;
    }
    if (iVar5 != 8) goto LAB_00505b19;
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar1 = FUN_0040add0("Summon");
      if (cVar1 != '\0') {
        uVar2 = FUN_006eef60();
        piVar3 = (int *)FUN_006fe410(9,1,in_ECX + 0x334,&DAT_00c7b640,in_ECX,0,uVar2,0);
        piVar4 = piVar3 + 0xef;
        piVar3[0x104] = -0x3f400000;
        piVar3[0x105] = 0;
        piVar3[0x108] = 0x3f800000;
        piVar3[0x10e] = 0;
        piVar3[0x10f] = 0x100;
        if (piVar3[0xef] != 0) {
          local_9c = piVar4;
          FUN_004cf210(&local_9c);
        }
        *piVar4 = in_ECX;
        FUN_004cdcf0(piVar4);
        FUN_006cb2a0(piVar3);
        local_44 = 0;
        local_40 = 0;
        local_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0;
        local_3c = 0;
        local_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0;
        (**(code **)(*piVar3 + 0x3c))(&local_64,6,1,1,1);
        (**(code **)(*piVar3 + 0xc))();
        uVar2 = FUN_006eef60();
        piVar4 = (int *)FUN_006fe410(1000,0x85,in_ECX + 0x334,&DAT_00c7b640,0,0,uVar2,0);
        uStack_58 = 0;
        local_78 = 1.0;
        local_74 = 1.0;
        local_70 = 1.0;
        local_6c = 0x3f800000;
        uStack_68 = 0x3f4ccccd;
        local_64 = 0x3f19999a;
        uStack_60 = 0x3fb33333;
        uStack_5c = 0x3f800000;
        local_54 = 0;
        uStack_50 = 0;
        (**(code **)(*piVar4 + 0x3c))(&local_78,0xffffffff,0xff,0,1);
        local_9c = (int *)0xa2;
        FUN_00956780();
        FUN_0092dc30(local_9c,0x3f000000,2,0,0x3f800000,0);
        piVar4 = (int *)(in_ECX + 0x3c0);
        if (*(int *)(in_ECX + 0x3c0) != 0) {
          local_9c = piVar4;
          FUN_004cf210(&local_9c);
        }
        *piVar4 = (int)piVar3;
        FUN_004cdcf0(piVar4);
      }
      if (*(int *)(in_ECX + 0x7c) != 0) {
        cVar1 = FUN_0040add0("Shoot");
        if (cVar1 != '\0') {
          iVar6 = *(int *)(in_ECX + 0x3c0);
          piVar4 = (int *)(in_ECX + 0x3c0);
          if ((iVar6 != 0) && (*(int *)(iVar6 + 0x28) == 9)) {
            iVar5 = FUN_006be840();
            local_94 = (int *)(*(float *)(iVar5 + 0x33c) - *(float *)(iVar6 + 0x33c));
            local_90 = (int *)(*(float *)(iVar5 + 0x340) - *(float *)(iVar6 + 0x340));
            FUN_00a10100(&local_84,0x41200000);
            *(uint *)(iVar6 + 0x43c) = *(uint *)(iVar6 + 0x43c) & 0xfffffeff;
            *(int **)(iVar6 + 0x360) = local_84;
            *(undefined4 *)(iVar6 + 0x438) = *(undefined4 *)(iVar6 + 0x438);
            *(undefined4 *)(iVar6 + 0x364) = uStack_80;
            uVar2 = FUN_00407170();
            local_94 = (int *)(*(float *)(iVar6 + 0x34c) * 0.65);
            local_84 = *(int **)(iVar6 + 0x33c);
            uStack_80 = *(undefined4 *)(iVar6 + 0x340);
            local_90 = (int *)(*(float *)(iVar6 + 0x350) * 0.65);
            piVar3 = (int *)FUN_006d7cf0(&local_94,uVar2,&DAT_00c7b640);
            local_44 = 0x3ecccccd;
            local_40 = 0x3e99999a;
            local_64 = 0;
            uStack_60 = 0;
            uStack_5c = 0;
            uStack_58 = 0x3f800000;
            local_3c = 0x3f333333;
            piVar12 = (int *)0x0;
            *(undefined1 *)(piVar3 + 0x52) = 1;
            piVar3[0xd6] = 0x3f800000;
            local_54 = 0;
            uStack_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0;
            local_9c = piVar3;
            (**(code **)(*piVar3 + 0x3c))(&local_64,0xffffffff,0xff,0,1);
            uVar10 = DAT_00c798e4;
            if (4 < (uint)piVar3[0x32]) {
              piVar3 = piVar12;
              iVar6 = FUN_0040b220(4);
              uVar2 = 1;
              if ((uVar10 & 4) == 0) {
                uVar2 = 6;
              }
              *(undefined4 *)(iVar6 + 0x78) = 0;
              *(undefined4 *)(iVar6 + 0x7c) = uVar2;
              *(undefined4 *)(iVar6 + 0x80) = 1;
              *(undefined4 *)(iVar6 + 0x84) = 1;
              *(undefined4 *)(iVar6 + 0x88) = 1;
            }
            (**(code **)(*piVar3 + 0xc))();
            FUN_006d6ba0(0xf9,0x3f800000,2,0,0x3f800000);
            if (*piVar4 != 0) {
              local_9c = piVar4;
              FUN_004cf210(&local_9c);
            }
            *piVar4 = 0;
          }
        }
        if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_00505b19;
      }
    }
  }
  *(undefined4 *)(in_ECX + 0xb64) = 3;
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    uVar10 = FUN_006eef60();
    uVar10 = uVar10 % 0x1e;
  }
  else {
    uVar10 = 0;
  }
  *(uint *)(in_ECX + 0xba4) = uVar10;
LAB_00505b19:
  if (0 < *(int *)(in_ECX + 0xba4)) {
    *(int *)(in_ECX + 0xba4) = *(int *)(in_ECX + 0xba4) - local_98;
  }
  return;
}

