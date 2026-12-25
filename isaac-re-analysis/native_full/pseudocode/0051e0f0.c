/* Static decompiler output; not original source. Address 0x0051e0f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0051e0f0(void)

{
  void *pvVar1;
  undefined1 *puVar2;
  char cVar3;
  int *piVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *******pppppppuVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  undefined4 uVar11;
  int in_ECX;
  undefined4 *******extraout_ECX;
  float *extraout_ECX_00;
  byte *pbVar12;
  char *pcVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  undefined4 *******pppppppuVar17;
  undefined4 ******ppppppuVar18;
  undefined4 uVar19;
  TypeDescriptor *pTVar20;
  TypeDescriptor *pTVar21;
  undefined4 uVar22;
  undefined1 local_15c [8];
  undefined1 local_154 [8];
  int local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  undefined4 ******local_134;
  float local_130;
  undefined4 ******local_12c;
  undefined4 ******local_128;
  undefined1 local_f8 [4];
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 ******ppppppuStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar1 = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af456d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar8 = *(int *)(in_ECX + 0xb64);
  if (iVar8 == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    if (*(int *)(in_ECX + 0x2c) != 1) {
      ExceptionList = pvVar1;
      return;
    }
    local_134 = (undefined4 ******)0x0;
    pppppppuVar17 = (undefined4 *******)0x0;
    puStack_20 = &stack0xfffffffc;
    puVar2 = &stack0xfffffffc;
    if (*(int *)(in_ECX + 200) != 0) {
      do {
        ppppppuVar18 = local_134;
        piVar4 = (int *)FUN_0040b220(local_134);
        if (*piVar4 == 0) {
          local_2c = 0;
          local_28 = 0xf;
          ppppppuStack_3c = (undefined4 *******)0x0;
        }
        else {
          FUN_0040cf50(*piVar4 + 0x20);
        }
        local_14 = 0;
        local_12c = &ppppppuStack_3c;
        if (0xf < local_28) {
          local_12c = ppppppuStack_3c;
        }
        local_128 = ppppppuStack_3c;
        pppppppuVar17 = (undefined4 *******)ppppppuStack_3c;
        if (4 < local_2c) {
          local_13c = (float)((local_2c - 4) + (int)local_12c);
          pbVar5 = memchr(local_12c,0x41,(int)local_13c - (int)local_12c);
          pppppppuVar17 = (undefined4 *******)local_128;
          while (local_128 = pppppppuVar17, pbVar5 != (byte *)0x0) {
            local_14c = 1;
            pcVar13 = "Angel";
            pbVar12 = pbVar5;
            if (*(int *)pbVar5 == 0x65676e41) {
              pbVar12 = pbVar5 + 4;
              local_14c = -3;
              pcVar13 = "l";
            }
            bVar14 = *pbVar12 < (byte)*pcVar13;
            if ((*pbVar12 == *pcVar13) &&
               ((local_14c == -3 ||
                (((bVar14 = pbVar12[1] < (byte)pcVar13[1], pbVar12[1] == pcVar13[1] &&
                  (bVar14 = pbVar12[2] < (byte)pcVar13[2], pbVar12[2] == pcVar13[2])) &&
                 (bVar14 = pbVar12[3] < (byte)pcVar13[3], pbVar12[3] == pcVar13[3])))))) {
              uVar6 = 0;
            }
            else {
              uVar6 = -(uint)bVar14 | 1;
            }
            if (uVar6 == 0) {
              ppppppuVar18 = local_134;
              if ((int)pbVar5 - (int)local_12c != -1) {
                uVar6 = local_2c - 4;
                if (local_2c < uVar6) {
                  FUN_00414870(uVar6 - local_2c,0);
                }
                else {
                  pppppppuVar7 = &ppppppuStack_3c;
                  if (0xf < local_28) {
                    pppppppuVar7 = pppppppuVar17;
                  }
                  local_2c = uVar6;
                  *(undefined1 *)((int)pppppppuVar7 + uVar6) = 0;
                }
                FUN_004997f0("Black.png",9);
                ppppppuVar18 = local_134;
                FUN_0040bf30(local_134,&ppppppuStack_3c);
                pppppppuVar17 = (undefined4 *******)ppppppuStack_3c;
              }
              break;
            }
            pbVar5 = memchr(pbVar5 + 1,0x41,(int)local_13c - (int)(pbVar5 + 1));
            ppppppuVar18 = local_134;
            pppppppuVar17 = (undefined4 *******)local_128;
          }
        }
        local_14 = 0xffffffff;
        if (0xf < local_28) {
          uVar6 = local_28 + 1;
          pppppppuVar7 = pppppppuVar17;
          if (0xfff < uVar6) {
            pppppppuVar7 = (undefined4 *******)pppppppuVar17[-1];
            uVar6 = local_28 + 0x24;
            if (0x1f < (uint)((int)pppppppuVar17 + (-4 - (int)pppppppuVar7))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pppppppuVar7,uVar6);
          pppppppuVar17 = extraout_ECX;
        }
        local_134 = (undefined4 ******)((int)ppppppuVar18 + 1);
        puVar2 = puStack_20;
      } while (local_134 < *(uint *)(in_ECX + 200));
    }
    puStack_20 = puVar2;
    FUN_0040c000(pppppppuVar17);
    ExceptionList = local_1c;
    return;
  }
  fVar16 = *(float *)(in_ECX + 0x410);
  local_14c = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x36c) = 0x3f4ccccd;
  *(int *)(in_ECX + 0x410) =
       (int)fVar16 + ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
  local_134 = (undefined4 *******)0x0;
  local_12c = (undefined4 ******)fVar16;
  if (iVar8 != 4) {
    if (iVar8 == 8) {
      puStack_20 = &stack0xfffffffc;
      FUN_006d9050(0);
      if (*(int *)(in_ECX + 0xbc0) == 0) {
        FUN_0040a380("Shield",0);
        if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
          *(undefined4 *)(in_ECX + 0xbc0) = 1;
        }
        goto LAB_0051f203;
      }
      FUN_0040a380("SpreadShot",0);
      if (*(int *)(in_ECX + 0x7c) != 0) {
        cVar3 = FUN_0040add0("Shoot");
        if (cVar3 != '\0') {
          FUN_0043ef30();
          local_f4 = 0xc1880000;
          local_f0 = 0x3fa66666;
          FUN_006d6ba0(0x10b,0x3f000000,2,0,0x3f800000);
          FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
          if (*(int *)(in_ECX + 0x28) == 0x10f) {
            iVar8 = FUN_006be840();
            local_130 = *(float *)(iVar8 + 0x33c) - *(float *)(in_ECX + 0x33c);
            local_12c = (undefined4 ******)(*(float *)(iVar8 + 0x340) - *(float *)(in_ECX + 0x340));
            cVar3 = FUN_00a10630(&DAT_00c7b640);
            if (cVar3 != '\0') {
              local_130 = *extraout_ECX_00;
              local_12c = (undefined4 ******)extraout_ECX_00[1];
            }
            FUN_00a0ffc0();
            local_148 = local_130 * 8.0;
            uVar11 = 5;
            pfVar9 = &local_148;
            local_144 = (float)local_12c * 8.0;
          }
          else {
            if (*(int *)(in_ECX + 0x28) != 0x110) goto LAB_0051ed69;
            local_130 = 10.0;
            uVar11 = 9;
            pfVar9 = &local_130;
            local_12c = (undefined4 ******)0x41400000;
          }
          FUN_006cb2e0(in_ECX + 0x33c,pfVar9,uVar11,local_f8);
        }
LAB_0051ed69:
        if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_0051f203;
      }
      *(undefined4 *)(in_ECX + 0xbc0) = 0;
      *(undefined4 *)(in_ECX + 0x410) = 0;
    }
    else {
      if ((iVar8 != 9) && (iVar8 != 10)) {
        puStack_20 = &stack0xfffffffc;
        if (iVar8 != 0xd) goto LAB_0051f203;
        if (*(int *)(in_ECX + 0xbc0) == 0) {
          puStack_20 = &stack0xfffffffc;
          FUN_0040a380("Shield",0);
          if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
            *(undefined4 *)(in_ECX + 0xbc0) = 1;
            *(undefined4 *)(in_ECX + 0x410) = 0;
          }
          goto LAB_0051f203;
        }
        puStack_20 = &stack0xfffffffc;
        FUN_0040a380(&DAT_00b60e98,0);
        if ((((int)local_12c / 10 < *(int *)(in_ECX + 0x410) / 10) &&
            (*(int *)(in_ECX + 0x410) < 0x14)) && (iVar8 = FUN_006d6c20(), iVar8 < 3)) {
          FUN_006d6ba0(0x109,0x3fc00000,2,0,0x3f800000);
          uVar11 = FUN_006eef60();
          uVar22 = 0;
          pTVar21 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
          pTVar20 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar19 = 0;
          uVar11 = FUN_00428b20(0x26,1,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar11);
          __RTDynamicCast(uVar11,uVar19,pTVar20,pTVar21,uVar22);
        }
        goto LAB_0051ed69;
      }
      if (*(int *)(in_ECX + 0xbc0) == 0) {
        if ((*(int *)(in_ECX + 0x28) != 0x110) || (pcVar13 = "Charging2", iVar8 != 10)) {
          pcVar13 = "Charging";
        }
        puStack_20 = &stack0xfffffffc;
        FUN_0040a380(pcVar13,0);
        if (0x19 < *(int *)(in_ECX + 0x410)) {
          *(undefined4 *)(in_ECX + 0xbc0) = 1;
          *(undefined4 *)(in_ECX + 0x410) = 0;
        }
        if (*(int *)(in_ECX + 0xf1c) != -1) {
          FUN_006d82d0(&local_130);
          if (*(int *)(in_ECX + 0x28) == 0x10f) {
            fVar16 = local_130 * 0.375;
            ppppppuVar18 = (undefined4 ******)((float)local_12c * 0.375);
          }
          else {
            fVar16 = local_130;
            ppppppuVar18 = local_12c;
            if (*(int *)(in_ECX + 0x28) == 0x110) {
              fVar16 = local_130 * 0.4125;
              ppppppuVar18 = (undefined4 ******)((float)local_12c * 0.4125);
            }
          }
          *(float *)(in_ECX + 0x360) =
               fVar16 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
          *(float *)(in_ECX + 0x364) =
               (float)ppppppuVar18 * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
        }
        goto LAB_0051f203;
      }
      FUN_0040a380("LaserShot",0);
      if ((*(int *)(in_ECX + 0x7c) != 0) && (cVar3 = FUN_0040add0("Shoot"), cVar3 != '\0')) {
        if (*(int *)(in_ECX + 0x28) == 0x10f) {
          local_130 = *(float *)(in_ECX + 0x33c) + 0.0;
          local_12c = (undefined4 ******)(*(float *)(in_ECX + 0x340) + 5.0);
          local_148 = 0.0;
          local_144 = -50.0;
          if (*(int *)(in_ECX + 0xb64) == 9) {
            uVar11 = 0x42b40000;
          }
          else {
            piVar4 = (int *)FUN_0096f310(5,&local_130,0x42340000,0x1e,&local_148);
            piVar4[0x61] = 0;
            (**(code **)(*piVar4 + 0xc))();
            local_130 = *(float *)(in_ECX + 0x33c) + 0.0;
            local_12c = (undefined4 ******)(*(float *)(in_ECX + 0x340) + 5.0);
            uVar11 = 0x43070000;
          }
          local_144 = -50.0;
          local_148 = 0.0;
          piVar4 = (int *)FUN_0096f310(5,&local_130,uVar11,0x1e,&local_148);
          piVar4[0x61] = 0;
          (**(code **)(*piVar4 + 0xc))();
        }
        else if (*(int *)(in_ECX + 0x28) == 0x110) {
          local_148 = 0.0;
          pppppppuVar17 = (undefined4 *******)0x0;
          local_144 = -50.0;
          do {
            if (*(int *)(in_ECX + 0xb64) == 10) {
              pppppppuVar17 = (undefined4 *******)((float)pppppppuVar17 + 45.0);
            }
            fVar16 = ((float)pppppppuVar17 * 3.1415927) / 180.0;
            local_12c = (undefined4 ******)fVar16;
            local_128 = pppppppuVar17;
            FUN_0041d540();
            local_140 = fVar16 * 7.0 + *(float *)(in_ECX + 0x33c);
            ppppppuVar18 = local_12c;
            FUN_0041d520();
            local_13c = (float)ppppppuVar18 * 7.0 + *(float *)(in_ECX + 0x340);
            piVar4 = (int *)FUN_0096f310(5,&local_140,local_128,0x1e,&local_148);
            piVar4[0x61] = 0;
            (**(code **)(*piVar4 + 0xc))();
            pppppppuVar17 = (undefined4 *******)((float)local_134 + 90.0);
            local_134 = pppppppuVar17;
          } while ((float)pppppppuVar17 < 360.0);
        }
      }
      if (*(int *)(in_ECX + 0x410) < 0x33) goto LAB_0051f203;
      *(undefined4 *)(in_ECX + 0xbc0) = 0;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    goto LAB_0051f203;
  }
  puStack_20 = &stack0xfffffffc;
  FUN_0040a380("Float",0);
  iVar8 = FUN_006be840();
  local_128 = (undefined4 ******)(*(float *)(iVar8 + 0x33c) - *(float *)(in_ECX + 0x33c));
  local_134 = (undefined4 ******)(*(float *)(iVar8 + 0x340) - *(float *)(in_ECX + 0x340));
  if ((ABS((float)local_134) < ABS((float)local_128)) &&
     (local_134 = (undefined4 ******)((float)local_134 * -1.2), *(int *)(in_ECX + 0x28) == 0x10f)) {
    fVar15 = (float)local_128 * (float)local_128 + (float)local_134 * (float)local_134;
    FUN_00435a50();
    local_134 = (undefined4 ******)((uint)fVar15 ^ 0x80000000);
    if (*(float *)(in_ECX + 0x340) - *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x18) < 30.0) {
      local_134 = (undefined4 *******)0x0;
    }
    if ((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bb0) == 0x37) &&
       (*(float *)(in_ECX + 0x340) - 320.0 < 30.0)) {
      local_134 = (undefined4 *******)0x0;
    }
  }
  fVar15 = (float)local_134 * (float)local_134 + (float)local_128 * (float)local_128;
  FUN_00435a50();
  pppppppuVar17 = (undefined4 *******)local_134;
  ppppppuVar18 = local_128;
  if (0.0 < fVar15) {
    pppppppuVar17 = (undefined4 *******)((float)local_134 * (1.0 / fVar15));
    ppppppuVar18 = (undefined4 ******)((float)local_128 * (1.0 / fVar15));
  }
  if (*(int *)(in_ECX + 0xf1c) != -1) {
    pfVar9 = (float *)FUN_006d82d0(local_154);
    ppppppuVar18 = (undefined4 ******)*pfVar9;
    pppppppuVar17 = (undefined4 *******)pfVar9[1];
  }
  if (*(int *)(in_ECX + 0x28) == 0x10f) {
    ppppppuVar18 = (undefined4 ******)((float)ppppppuVar18 * 1.5);
    pppppppuVar17 = (undefined4 *******)((float)pppppppuVar17 * 1.5);
  }
  else if (*(int *)(in_ECX + 0x28) == 0x110) {
    ppppppuVar18 = (undefined4 ******)((float)ppppppuVar18 * 1.65);
    pppppppuVar17 = (undefined4 *******)((float)pppppppuVar17 * 1.65);
  }
  local_128 = (undefined4 *******)0xffffffff;
  *(float *)(in_ECX + 0x360) =
       *(float *)(in_ECX + 0x39c) * (float)ppppppuVar18 + *(float *)(in_ECX + 0x360);
  *(float *)(in_ECX + 0x364) =
       *(float *)(in_ECX + 0x39c) * (float)pppppppuVar17 + *(float *)(in_ECX + 0x364);
  if (*(int *)(in_ECX + 0xf1c) == -1) {
LAB_0051e633:
    if ((*(int *)(in_ECX + 0x410) / 0x1e <= (int)fVar16 / 0x1e) ||
       (uVar6 = FUN_006eef60(), uVar6 % 3 != 0)) goto LAB_0051f203;
  }
  else {
    pfVar9 = (float *)FUN_006d85a0(local_15c);
    if ((*pfVar9 == DAT_00c7b640) && (pfVar9[1] == DAT_00c7b644)) {
      cVar3 = FUN_006d8260(9);
      if (cVar3 == '\0') {
        cVar3 = FUN_006d8260(10);
        if (cVar3 == '\0') {
          cVar3 = FUN_006d8260(8);
          if (((cVar3 == '\0') || (*(int *)(in_ECX + 0x28) != 0x110)) ||
             (iVar8 = FUN_006d6c20(), 2 < iVar8)) {
            pppppppuVar17 = (undefined4 *******)0xffffffff;
          }
          else {
            pppppppuVar17 = (undefined4 *******)0x3;
            local_128 = pppppppuVar17;
          }
        }
        else {
          pppppppuVar17 = (undefined4 *******)0x2;
          local_128 = pppppppuVar17;
        }
      }
      else {
        pppppppuVar17 = (undefined4 *******)0x1;
        local_128 = pppppppuVar17;
      }
    }
    else {
      pppppppuVar17 = (undefined4 *******)0x0;
      local_128 = pppppppuVar17;
    }
    if (*(int *)(in_ECX + 0xf1c) == -1) goto LAB_0051e633;
    if ((int)pppppppuVar17 < 0) goto LAB_0051f203;
  }
  uVar6 = 3;
  if ((*(int *)(in_ECX + 0x28) == 0x110) && (iVar8 = FUN_006d6c20(), iVar8 < 3)) {
    uVar6 = 4;
  }
  uVar10 = FUN_006eef60();
  pppppppuVar17 = (undefined4 *******)(uVar10 % uVar6);
  if ((*(int *)(in_ECX + 0x28) == 0x10f) &&
     (((pppppppuVar17 == (undefined4 *******)0x1 || (pppppppuVar17 == (undefined4 *******)0x2)) &&
      (iVar8 = FUN_006be840(), *(float *)(iVar8 + 0x340) - *(float *)(in_ECX + 0x340) < 0.0)))) {
    pppppppuVar17 = (undefined4 *******)0x0;
  }
  ppppppuVar18 = local_128;
  if (*(int *)(in_ECX + 0xf1c) == -1) {
    *(float *)(in_ECX + 0xf20) = DAT_00c7b640;
    ppppppuVar18 = (undefined4 ******)DAT_00c7b644;
  }
  else {
    FUN_006d85a0(&local_130);
    *(float *)(in_ECX + 0xf20) = local_130;
    pppppppuVar17 = (undefined4 *******)ppppppuVar18;
    ppppppuVar18 = local_12c;
  }
  *(undefined4 *******)(in_ECX + 0xf24) = ppppppuVar18;
  if (pppppppuVar17 == (undefined4 *******)0x0) {
    *(undefined4 *)(in_ECX + 0xb64) = 8;
    *(undefined4 *)(in_ECX + 0xbc0) = 0;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    goto LAB_0051f203;
  }
  if (pppppppuVar17 == (undefined4 *******)0x1) {
    *(undefined4 *)(in_ECX + 0xb64) = 9;
    *(undefined4 *)(in_ECX + 0xbc0) = 0;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    if (*(int *)(in_ECX + 0x28) != 0x10f) {
      if (*(int *)(in_ECX + 0x28) == 0x110) {
        local_128 = (undefined4 *******)0x0;
        do {
          local_30 = 0;
          local_40 = 0;
          ppppppuStack_3c = (undefined4 *******)0x0;
          uStack_38 = 0;
          uStack_34 = 0;
          local_2c = 0;
          local_50 = 0x3f19999a;
          uStack_4c = 0x3f19999a;
          uStack_48 = 0;
          uStack_44 = 0x3f4ccccd;
          local_28 = 0;
          fVar16 = (float)local_128 * 0.017453292;
          local_12c = (undefined4 ******)fVar16;
          FUN_0041d540();
          local_140 = fVar16;
          FUN_0041d520();
          fVar16 = ((float)local_128 * 3.1415927) / 180.0;
          local_13c = (float)local_12c;
          local_12c = (undefined4 ******)fVar16;
          FUN_0041d540();
          local_138 = fVar16 * 7.0 + 0.0;
          ppppppuVar18 = local_12c;
          FUN_0041d520();
          local_134 = (undefined4 ******)((float)ppppppuVar18 * 7.0 - 50.0);
          FUN_0060b890(&local_140,0x20,&local_50,0x40800000);
          local_128 = (undefined4 ******)((float)local_128 + 90.0);
        } while ((float)local_128 < 360.0);
      }
      goto LAB_0051f203;
    }
    uVar11 = FUN_004238f0(0x3f4ccccd);
    fVar15 = 1.5707964;
    FUN_0041d540();
    fVar16 = 1.5707964;
    local_130 = fVar15;
  }
  else {
    if (pppppppuVar17 != (undefined4 *******)0x2) {
      if (pppppppuVar17 == (undefined4 *******)0x3) {
        *(undefined4 *)(in_ECX + 0xb64) = 0xd;
        *(undefined4 *)(in_ECX + 0xbc0) = 0;
        *(undefined4 *)(in_ECX + 0x410) = 0;
      }
      goto LAB_0051f203;
    }
    *(undefined4 *)(in_ECX + 0xb64) = 10;
    *(undefined4 *)(in_ECX + 0xbc0) = 0;
    *(undefined4 *)(in_ECX + 0x410) = 0;
    if (*(int *)(in_ECX + 0x28) != 0x10f) {
      if (*(int *)(in_ECX + 0x28) == 0x110) {
        local_134 = (undefined4 *******)0x0;
        do {
          local_30 = 0;
          local_40 = 0;
          ppppppuStack_3c = (undefined4 *******)0x0;
          uStack_38 = 0;
          uStack_34 = 0;
          local_2c = 0;
          local_50 = 0x3f19999a;
          uStack_4c = 0x3f19999a;
          uStack_48 = 0;
          uStack_44 = 0x3f4ccccd;
          local_28 = 0;
          local_128 = (undefined4 ******)((float)local_134 + 45.0);
          fVar16 = (float)local_128 * 0.017453292;
          local_12c = (undefined4 ******)fVar16;
          FUN_0041d540();
          ppppppuVar18 = local_12c;
          local_140 = fVar16;
          FUN_0041d520();
          pppppppuVar17 = (undefined4 *******)(((float)local_128 * 3.1415927) / 180.0);
          local_13c = (float)ppppppuVar18;
          local_128 = pppppppuVar17;
          FUN_0041d540();
          local_148 = (float)pppppppuVar17 * 7.0 + 0.0;
          pppppppuVar17 = (undefined4 *******)local_128;
          FUN_0041d520();
          local_144 = (float)pppppppuVar17 * 7.0 - 50.0;
          FUN_0060b890(&local_140,0x20,&local_50,0x40800000);
          local_134 = (undefined4 ******)((float)local_134 + 90.0);
        } while ((float)local_134 < 360.0);
      }
      goto LAB_0051f203;
    }
    uVar11 = FUN_004238f0(0x3f4ccccd);
    fVar16 = 0.7853982;
    FUN_0041d540();
    fVar15 = 0.7853982;
    local_130 = fVar16;
    FUN_0041d520();
    local_140 = 0.0;
    local_13c = -40.0;
    local_12c = (undefined4 ******)fVar15;
    FUN_0060b890(&local_130,0x20,uVar11,0x40800000);
    uVar11 = FUN_004238f0(0x3f4ccccd);
    fVar15 = 2.3561945;
    FUN_0041d540();
    fVar16 = 2.3561945;
    local_130 = fVar15;
  }
  FUN_0041d520();
  local_140 = 0.0;
  local_13c = -40.0;
  local_12c = (undefined4 ******)fVar16;
  FUN_0060b890(&local_130,0x20,uVar11,0x40800000);
LAB_0051f203:
  if ((*(int *)(in_ECX + 0x7c) != 0) && (cVar3 = FUN_0040add0(&DAT_00b1dd68), cVar3 != '\0')) {
    if (*(int *)(in_ECX + 0xc64) == 0x12) {
      local_14c = 0x3fc00000;
    }
    else if (*(int *)(in_ECX + 0xc64) == 0x13) {
      local_14c = 0x3f000000;
    }
    local_128 = (undefined4 ******)0x113;
    FUN_00956780();
    FUN_0092dc30(local_128,0x3f266666,2,0,local_14c,0);
  }
  if ((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bb0) == 0x37) &&
     (*(float *)(in_ECX + 0x340) <= 320.0 && *(float *)(in_ECX + 0x340) != 320.0)) {
    *(undefined4 *)(in_ECX + 0x340) = 0x43a00000;
  }
  ExceptionList = local_1c;
  return;
}

