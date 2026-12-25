/* Static decompiler output; not original source. Address 0x004d1290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004d1290(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 ************ppppppppppppuVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int *in_ECX;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *piVar8;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  char *pcVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  float fVar13;
  int *piVar14;
  float fVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float local_144;
  int *local_140;
  int *local_13c;
  int *local_138;
  float local_134;
  int *local_130;
  int *local_12c;
  int *local_128;
  char local_121;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 ***********local_3c;
  int local_38;
  undefined4 *******local_34;
  int local_30;
  float local_2c;
  int *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af3805;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_28 = (int *)0x0;
  local_140 = (int *)in_ECX[0xc];
  local_130 = in_ECX;
  local_24 = uVar2;
  uVar3 = FUN_006eef60(uVar2);
  local_138 = (int *)0x3f800000;
  if ((float)(uVar3 % 0x14 + 10) + 0.0 < (float)in_ECX[5]) {
    uVar3 = FUN_006eef60(uVar2);
    local_12c = local_138;
    local_13c = (int *)(uVar3 % 0x1e);
    if (in_ECX[0x319] == 0x12) {
      local_12c = (int *)0x3fc00000;
    }
    else if (in_ECX[0x319] == 0x13) {
      local_12c = (int *)0x3f000000;
    }
    local_128 = (int *)0x61;
    FUN_00956780();
    FUN_0092dc30(local_128,0x3f800000,(int)local_13c + 0x19,0,local_12c,0);
  }
  local_13c = (int *)in_ECX[0x2d9];
  if (local_13c == (int *)0x0) {
    if (in_ECX[0x319] == 0x12) {
      local_138 = (int *)0x3fc00000;
    }
    else if (in_ECX[0x319] == 0x13) {
      local_138 = (int *)0x3f000000;
    }
    local_128 = (int *)&DAT_00000065;
    FUN_00956780();
    FUN_0092dc30(local_128,0x3f800000,0x2d,0,local_138,0);
    in_ECX[0x5a] = in_ECX[0x5a] | 0x40000;
    piVar8 = (int *)0x1;
    in_ECX[0x5b] = in_ECX[0x5b];
    local_121 = '\x01';
    if (in_ECX[0xb] == 10) {
      in_ECX[0xe0] = in_ECX[0xe1];
      in_ECX[0x2f0] = 0;
      in_ECX[0x2e9] = 0;
      in_ECX[0xcd] = in_ECX[0xcf];
      in_ECX[0xce] = in_ECX[0xd0];
      in_ECX[0x2d9] = 3;
      in_ECX[0x57] = 0;
      in_ECX[0x62] = 0;
      in_ECX[0x61] = 5;
      ExceptionList = local_1c;
      return;
    }
    iVar11 = 0;
    do {
      if (((float)(&DAT_00c5c69c)[iVar11 * 2] - (float)in_ECX[0xd0]) *
          ((float)(&DAT_00c5c69c)[iVar11 * 2] - (float)in_ECX[0xd0]) +
          ((float)(&DAT_00c5c698)[iVar11 * 2] - (float)in_ECX[0xcf]) *
          ((float)(&DAT_00c5c698)[iVar11 * 2] - (float)in_ECX[0xcf]) < 2500.0) {
        piVar8 = (int *)((float)iVar11 * 90.0 * 0.017453292);
        in_ECX[0x3b] = (int)((float)iVar11 * 90.0 - 90.0);
        in_ECX[0x61] = 0;
        local_13c = piVar8;
        FUN_0041d520();
        piVar14 = local_13c;
        local_128 = piVar8;
        FUN_0041d540();
        piVar8 = (int *)0x0;
        local_121 = '\0';
        fVar13 = (float)(&DAT_00c5c69c)[iVar11 * 2];
        in_ECX[0xcf] = (int)((float)piVar14 * 15.0 + (float)(&DAT_00c5c698)[iVar11 * 2]);
        in_ECX[0xd0] = (int)((float)local_128 * 15.0 + fVar13);
        in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
        in_ECX[0x5b] = in_ECX[0x5b];
        break;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < 4);
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    if ((in_ECX[0xef] == 0) && ((char)piVar8 != '\0')) {
      FUN_006c0f30(in_ECX[10],10,in_ECX[0xc],0xffffffff);
      in_ECX[0xe0] = in_ECX[0xe1];
      in_ECX[0x2f0] = 0;
      in_ECX[0x2e9] = 0;
      local_128 = (int *)0x1;
      FUN_0041af60(&local_34,0x2d,0xffffffff,0xffffffff,0,0);
      local_14 = 0;
      local_12c = (int *)0x0;
      piVar8 = extraout_ECX;
      if (local_28 != (int *)0x0) {
        do {
          piVar8 = *(int **)(local_30 + (int)local_12c * 4);
          if ((piVar8 != in_ECX) &&
             (iVar11 = __RTDynamicCast(piVar8,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                       &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
             piVar8 = extraout_ECX_00, *(int *)(iVar11 + 0x3bc) == 0)) {
            FUN_006c0f30(*(undefined4 *)(iVar11 + 0x28),*(undefined4 *)(iVar11 + 0x2c),in_ECX[0xc],
                         0xffffffff);
            *(undefined4 *)(iVar11 + 0x380) = *(undefined4 *)(iVar11 + 900);
            if (*(int *)(iVar11 + 0x3bc) != 0) {
              local_13c = (int *)(iVar11 + 0x3bc);
              FUN_004cf210(&local_13c);
            }
            *(undefined4 *)(iVar11 + 0x3bc) = in_ECX;
            FUN_004cdcf0((undefined4 *)(iVar11 + 0x3bc));
            piVar8 = (int *)((int)local_128 + 1);
            *(int **)(iVar11 + 0xbc0) = local_128;
            local_128 = piVar8;
          }
          local_12c = (int *)((int)local_12c + 1);
        } while (local_12c < local_28);
      }
      local_14 = 0xffffffff;
      if ((char)local_34 == '\0') {
        local_14 = 1;
        FUN_00a648b0(0,0);
        local_14 = 0xffffffff;
        piVar8 = extraout_ECX_01;
      }
    }
    if (local_140 == (int *)0x3) {
      uVar2 = 0;
      if (in_ECX[0x32] != 0) {
        do {
          if (uVar2 != in_ECX[0x55]) {
            piVar8 = (int *)FUN_0040b220(uVar2);
            if (*piVar8 == 0) {
              local_2c = 0.0;
              local_28 = (int *)&DAT_0000000f;
              local_3c = (undefined4 ************)0x0;
            }
            else {
              FUN_0040cf50(*piVar8 + 0x20);
            }
            fVar13 = (float)((int)local_2c - 4);
            local_14 = 2;
            if ((uint)local_2c < (uint)fVar13) {
              FUN_00414870((int)fVar13 - (int)local_2c,0);
            }
            else {
              ppppppppppppuVar4 = &local_3c;
              if (&DAT_0000000f < local_28) {
                ppppppppppppuVar4 = (undefined4 ************)local_3c;
              }
              local_2c = fVar13;
              *(undefined1 *)((int)ppppppppppppuVar4 + (int)fVar13) = 0;
            }
            FUN_004997f0("_mausoleum.png",0xe);
            FUN_0040bf30(uVar2,&local_3c);
            local_14 = 0xffffffff;
            piVar8 = extraout_ECX_02;
            if (&DAT_0000000f < local_28) {
              piVar8 = (int *)((int)local_28 + 1);
              ppppppppppppuVar4 = (undefined4 ************)local_3c;
              if ((int *)0xfff < piVar8) {
                ppppppppppppuVar4 = (undefined4 ************)local_3c[-1];
                piVar8 = local_28 + 9;
                if (0x1f < (uint)((int)local_3c + (-4 - (int)ppppppppppppuVar4))) {
                    /* WARNING: Subroutine does not return */
                  _invalid_parameter_noinfo_noreturn();
                }
              }
              FUN_00aef15c(ppppppppppppuVar4,piVar8);
              piVar8 = extraout_ECX_03;
            }
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)in_ECX[0x32]);
      }
      FUN_0040c000(piVar8);
    }
    in_ECX[0x57] = 0;
    in_ECX[0x62] = 0;
    if (local_121 != '\0') {
      piVar8 = (int *)(DAT_00c71678 + 0x1baa8);
      local_2c = 320.0;
      local_28 = (int *)0x43b90000;
      local_12c = (int *)0x0;
      if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar8 >> 2 != 0) {
        do {
          if (local_12c == (int *)0x0) {
            if (piVar8[1] - *piVar8 >> 2 == 0) {
              FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            }
            pfVar12 = &local_2c;
          }
          else {
            if (piVar8[1] - *piVar8 >> 2 == 0) {
              FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            }
            iVar11 = FUN_006eef60();
            fVar13 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            piVar8 = (int *)(fVar13 + fVar13);
            local_140 = piVar8;
            FUN_0041d540();
            local_134 = (float)piVar8 * 20.0 + 320.0;
            piVar8 = local_140;
            FUN_0041d520();
            pfVar12 = &local_134;
            local_130 = (int *)((float)piVar8 * 20.0 + 370.0);
          }
          FUN_007cd950(pfVar12,0,0);
          piVar8 = (int *)(DAT_00c71678 + 0x1baa8);
          local_12c = (int *)((int)local_12c + 1);
        } while (local_12c < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar8 >> 2));
      }
      in_ECX[0x61] = 5;
    }
    in_ECX[0x2d9] = 3;
    goto LAB_004d2bb9;
  }
  if ((in_ECX[0x2f0] == 0) || ((in_ECX[0xef] != 0 && (*(char *)(in_ECX[0xef] + 0x173) == '\0')))) {
    if (((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) && (local_13c != (int *)&DAT_00000006)
       ) {
      in_ECX[0x2d9] = 3;
    }
    if (in_ECX[0x2f0] == 0) {
      pcVar9 = *(char **)(DAT_00c71678 + 0x18300);
      local_121 = *pcVar9;
      if (local_121 == '\0') {
        piVar8 = (int *)0xffffffff;
      }
      else {
        piVar8 = (int *)(*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(pcVar9 + 0x11f0));
      }
      local_128 = piVar8;
      if ((((in_ECX[0x2e8] == 0) && (local_121 != '\0')) &&
          ((6 < *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(pcVar9 + 0x11f0) &&
           ((iVar11 = FUN_0067f010(), iVar11 == 0 || ((int)piVar8 < 0x3c)))))) &&
         (in_ECX[0x2d9] == 3)) {
        uVar2 = FUN_006eef60(uVar2);
        if (((uVar2 % 3 == 0) || (in_ECX[0xc] == 2)) || ((int)piVar8 < 0x3c)) {
          local_121 = '\x01';
          if (0x3b < (int)piVar8) goto LAB_004d1b24;
        }
        else {
          local_121 = '\0';
LAB_004d1b24:
          pfVar12 = (float *)&DAT_00c5c698;
          do {
            iVar11 = FUN_006be840();
            fVar13 = *(float *)(iVar11 + 0x33c) - *pfVar12;
            fVar15 = *(float *)(iVar11 + 0x340) - pfVar12[1];
            if (fVar15 * fVar15 + fVar13 * fVar13 < 4900.0) goto LAB_004d1b7d;
            pfVar12 = pfVar12 + 2;
          } while ((int)pfVar12 < 0xc5c6b8);
          piVar8 = local_128;
          if (local_121 == '\0') {
LAB_004d1b7d:
            uVar2 = FUN_006eef60();
            FUN_006d6ba0(0x65,0x3f800000,uVar2 % 0x78 + 0x2d,0,0x3f800000);
            in_ECX[0x2e8] = 0x1e;
            goto LAB_004d1d16;
          }
        }
        FUN_006d6ba0(0x5d,0x3f800000,2,0,0x3f800000);
        if (0x3b < (int)piVar8) {
          iVar10 = FUN_006be840();
          iVar11 = *(int *)(iVar10 + 0x340);
          in_ECX[0xcd] = *(int *)(iVar10 + 0x33c);
        }
        else {
          in_ECX[0xcd] = in_ECX[0xcf];
          iVar11 = in_ECX[0xd0];
        }
        in_ECX[0xce] = iVar11;
        in_ECX[0xcf] = in_ECX[0xcd];
        in_ECX[0xd0] = in_ECX[0xce];
        if (((in_ECX[0xc] == 3) && (0x3b < (int)piVar8)) && (in_ECX[0x2e9] < 1)) {
          cVar1 = FUN_0040a5d0("QuickStompBegin",1);
          if (cVar1 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
          in_ECX[0x2d9] = 6;
          in_ECX[0x2f1] = 2;
          in_ECX[0x2e8] = 0xb4;
        }
        else {
          cVar1 = FUN_0040a5d0("Stomp",1);
          if (cVar1 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
          iVar11 = in_ECX[0xc];
          in_ECX[0x2d9] = 7;
          in_ECX[0x104] = 0;
          if (iVar11 == 2) {
            if (in_ECX[0x1f] != 0) {
              FUN_00408e00();
              iVar11 = in_ECX[0xc];
            }
            in_ECX[0x104] = 10;
          }
          in_ECX[0x2e8] = 0x50;
          if (iVar11 == 2) {
            in_ECX[0x2e8] = 0x32;
            in_ECX[0x2e9] = 0;
          }
        }
      }
LAB_004d1d16:
      if (in_ECX[0x2d9] == 7) {
        piVar8 = in_ECX + 0xcf;
        *piVar8 = in_ECX[0xcd];
        in_ECX[0xd0] = in_ECX[0xce];
        if (((in_ECX[0x1f] == 0) || (cVar1 = FUN_0040ae70("Shoot"), cVar1 == '\0')) ||
           ((in_ECX[0x1f] != 0 && (cVar1 = FUN_0040ae70(&DAT_00b1e554), cVar1 != '\0')))) {
          iVar11 = 0;
        }
        else {
          iVar11 = 4;
        }
        in_ECX[0x62] = iVar11;
        if ((in_ECX[0x1f] != 0) && (cVar1 = FUN_0040add0("Shoot"), cVar1 != '\0')) {
          FUN_006d6ba0(0x34,0x3f800000,2,0,0x3f800000);
          FUN_006ff2a0(piVar8,0x43960000,0x42480000,0,in_ECX,DAT_00c79100,DAT_00c79104,DAT_00c79108,
                       DAT_00c7910c,0x1000000,0,0);
          FUN_00703770(piVar8,0x3d23d70a,0x3e800000,0xd);
          uVar5 = FUN_004238f0(0x3f4ccccd);
          FUN_006b6550(piVar8,uVar5);
        }
        iVar11 = in_ECX[0x104] + ((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
        in_ECX[0x104] = iVar11;
        if (((in_ECX[0xc] == 2) && (iVar10 = FUN_0040a780(), 0x27 < iVar10)) &&
           (iVar10 = FUN_0040a780(), iVar10 < 0x32)) {
          if (in_ECX[0x1f] != 0) {
            FUN_00408e00();
            iVar11 = in_ECX[0x104];
          }
          in_ECX[0x104] = iVar11 + 10;
        }
      }
      else if (in_ECX[0x2d9] == 6) {
        if (in_ECX[0x1f] == 0) {
LAB_004d2118:
          if (in_ECX[0x2f1] < 1) {
            in_ECX[0x2d9] = 3;
          }
          else {
            iVar11 = in_ECX[0x2f1] + -1;
            pcVar9 = "QuickStompEnd";
            in_ECX[0x2f1] = iVar11;
            if (iVar11 != 0) {
              pcVar9 = "QuickStomp";
            }
            cVar1 = FUN_0040a5d0(pcVar9,1);
            if (cVar1 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(in_ECX + 0x23) = 1;
            }
          }
        }
        else {
          cVar1 = FUN_0040add0("Shoot");
          if (cVar1 != '\0') {
            in_ECX[0x62] = 4;
            FUN_006d6ba0(0x34,0x3f800000,2,0,0x3f800000);
            piVar8 = in_ECX + 0xcf;
            FUN_006ff2a0(piVar8,0x43960000,0x42480000,0,in_ECX,DAT_00c79100,DAT_00c79104,
                         DAT_00c79108,DAT_00c7910c,0x1000000,0,0);
            FUN_00703770(piVar8,0x3d23d70a,0x3e800000,0xd);
            in_ECX[0xcd] = *piVar8;
            in_ECX[0xce] = in_ECX[0xd0];
            if (in_ECX[0x2f1] == 0) {
              uVar5 = FUN_00407170();
              FUN_006b66c0(piVar8,uVar5);
              local_128 = (int *)0x0;
              do {
                uVar5 = FUN_006eef60();
                local_13c = (int *)FUN_00428b20(1000,0x48,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,10,
                                                uVar5);
                piVar8 = local_13c + 0xef;
                if (local_13c[0xef] != 0) {
                  local_140 = piVar8;
                  FUN_004cf210(&local_140);
                }
                *piVar8 = (int)in_ECX;
                FUN_004cdcf0(piVar8);
                iVar11 = (int)local_128 + 1;
                local_13c[0x11d] = (int)((float)(int)local_128 * 90.0);
                local_128 = (int *)iVar11;
              } while (iVar11 < 4);
            }
            else {
              uVar5 = FUN_004238f0(0x3f4ccccd);
              FUN_006b6550(piVar8,uVar5);
            }
          }
          if (in_ECX[0x1f] == 0) goto LAB_004d2118;
          cVar1 = FUN_0040add0(&DAT_00b1e554);
          if ((cVar1 != '\0') && (in_ECX[0x62] = 0, 0 < in_ECX[0x2f1])) {
            iVar10 = FUN_006be840();
            iVar11 = *(int *)(iVar10 + 0x340);
            in_ECX[0xcd] = *(int *)(iVar10 + 0x33c);
            in_ECX[0xce] = iVar11;
            if (in_ECX[0x2f1] == 1) {
              local_78 = 0x3f800000;
              uStack_74 = 0x3f800000;
              uStack_70 = 0x3f800000;
              uStack_6c = 0x3f800000;
              local_58 = 0x3f800000;
              local_54 = 0x3e4ccccd;
              local_50 = 0x3e4ccccd;
              local_68 = 0;
              uStack_64 = 0;
              uStack_60 = 0;
              uStack_5c = 0;
              (**(code **)(*in_ECX + 0x3c))(&local_78,8,0xff,1,1);
            }
          }
          if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) goto LAB_004d2118;
        }
        if (in_ECX[0x62] == 0) {
          in_ECX[0xd8] = (int)(((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) * 0.2);
          in_ECX[0xd9] = (int)(((float)in_ECX[0xce] - (float)in_ECX[0xd0]) * 0.2);
        }
        else {
          in_ECX[0xcf] = in_ECX[0xcd];
          in_ECX[0xd0] = in_ECX[0xce];
        }
      }
      else {
        in_ECX[0xcf] = in_ECX[0xcd];
        in_ECX[0xd0] = in_ECX[0xce];
        in_ECX[0x57] = 0;
        in_ECX[0x62] = 0;
      }
      if (*(char *)((int)in_ECX + 0x173) != '\0') {
        FUN_006d6ba0(0x52,0x3f800000,2,0,0x3f800000);
        local_140 = *(int **)(DAT_00c71678 + 0x18300);
        if (local_140[0x499] != 0) {
          uVar2 = 0;
          do {
            piVar8 = *(int **)(local_140[0x497] + uVar2 * 4);
            cVar1 = (**(code **)(*piVar8 + 0x48))();
            if (cVar1 != '\0') {
              local_3c = (undefined4 ***********)DAT_00c7b640;
              local_34 = DAT_00c7b640;
              local_38 = DAT_00c7b644;
              local_30 = DAT_00c7b644;
              local_4c = 0;
              local_48 = 0;
              local_44 = 0;
              local_40 = 0;
              local_2c = 0.0;
              local_28 = (int *)0x0;
              (**(code **)(*piVar8 + 0x20))(0x42c80000,0,0,&local_4c,0x1e);
            }
            uVar2 = uVar2 + 1;
            in_ECX = local_130;
          } while (uVar2 < (uint)local_140[0x499]);
        }
        iVar11 = *(int *)(DAT_00c71678 + 0x18300);
        *(undefined4 *)(iVar11 + 0x7214) = 0x14;
        *(undefined4 *)(iVar11 + 0x7218) = 6;
        in_ECX[0x5a] = in_ECX[0x5a] & 0xfffbffff;
        in_ECX[0x5b] = in_ECX[0x5b];
      }
    }
    else {
      in_ECX[0xcf] = in_ECX[0xcd];
      in_ECX[0xd0] = in_ECX[0xce];
      local_130 = (int *)in_ECX[0xe0];
      iVar11 = FUN_00447770();
      if (*(float *)(iVar11 + 0x380) <= (float)local_130) {
        iVar11 = FUN_00447770();
        in_ECX[0xe0] = *(int *)(iVar11 + 0x380);
      }
      else {
        local_130 = (int *)in_ECX[0xe0];
        iVar11 = FUN_00447770();
        *(int **)(iVar11 + 0x380) = local_130;
      }
      if (*(char *)((int)in_ECX + 0x173) != '\0') {
        uVar16 = FUN_00435c70();
        (*(code *)((ulonglong)uVar16 >> 0x20))((int)uVar16);
      }
      if (in_ECX[0x2d9] == 9) {
        if ((in_ECX[0x1f] != 0) && (cVar1 = FUN_0040add0("Appear"), cVar1 != '\0')) {
          uVar5 = 0x4d23e9;
          FUN_006d6ba0(0x30,0x3fc00000,2,0,0x3f800000);
          piVar8 = (int *)((float)in_ECX[0x3b] * 0.017453292);
          local_130 = piVar8;
          FUN_0041d540();
          local_140 = piVar8;
          FUN_0041d520();
          fVar13 = (float)local_130 * 45.0;
          local_130 = (int *)((float)local_130 * 0.0 + (float)local_140 * 45.0 + (float)in_ECX[0xd0]
                             );
          local_134 = ((float)local_140 * 0.0 - fVar13) + (float)in_ECX[0xcf];
          FUN_006fed60(&local_134,in_ECX,0,0,0,uVar5,0x42480000,DAT_00c79100,DAT_00c79104,
                       DAT_00c79108,DAT_00c7910c);
        }
        if (in_ECX[0x2d9] != 9) goto LAB_004d24ab;
      }
      else {
LAB_004d24ab:
        iVar11 = in_ECX[0xcc];
        if (*(float *)(iVar11 + 0x38) < (float)in_ECX[0xdc]) {
          FUN_006ac2a0(*(float *)(iVar11 + 0x38),*(undefined4 *)(iVar11 + 0x3c),
                       *(undefined4 *)(iVar11 + 0x40),*(undefined4 *)(iVar11 + 0x48));
        }
      }
      cVar1 = FUN_006ac710(4,in_ECX[8]);
      if (((cVar1 != '\0') && (**(char **)(DAT_00c71678 + 0x18300) != '\0')) &&
         (0x3c < *(int *)(DAT_00c71678 + 0x264f8) -
                 *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0))) {
        iVar11 = FUN_006be840();
        local_140 = (int *)((float)in_ECX[0xd0] -
                           (*(float *)(iVar11 + 0x364) * 10.0 + *(float *)(iVar11 + 0x340)));
        local_12c = (int *)((float)in_ECX[0xcf] -
                           (*(float *)(iVar11 + 0x360) * 10.0 + *(float *)(iVar11 + 0x33c)));
        piVar14 = (int *)(-(float)in_ECX[0x3b] * 0.017453292);
        local_130 = piVar14;
        FUN_0041d540();
        piVar8 = local_130;
        local_128 = piVar14;
        FUN_0041d520();
        if (((((46.0 < ABS((float)local_12c * (float)local_128 - (float)local_140 * (float)piVar8))
              || (90.0 < ABS((float)local_140 * (float)local_128 + (float)local_12c * (float)piVar8)
                 )) || ((in_ECX[0x2d9] == 9 ||
                        ((in_ECX[0x2d9] == 0xb ||
                         (iVar11 = FUN_00447770(), *(int *)(iVar11 + 0xb64) == 7)))))) ||
            (iVar11 = FUN_00447770(), *(int *)(iVar11 + 0xb64) == 6)) ||
           ((((in_ECX[0xc] == 3 || (uVar2 = FUN_006eef60(), (uVar2 & 7) != 0)) ||
             (**(char **)(DAT_00c71678 + 0x18300) == '\0')) ||
            (*(int *)(DAT_00c71678 + 0x264f8) -
             *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0) < 0x3d)))) {
          uVar2 = FUN_006eef60();
          if (((uVar2 % 100 == 0) && (in_ECX[0x2d9] == 3)) &&
             (((iVar11 = FUN_00447770(), *(int *)(iVar11 + 0xba4) < 2 && (in_ECX[0xc] != 2)) ||
              (((iVar11 = FUN_00447770(), *(int *)(iVar11 + 0xba4) < 1 && (in_ECX[0xc] == 2)) &&
               (iVar11 = FUN_00447770(), *(int *)(iVar11 + 0xba0) == 0)))))) {
            if (((in_ECX[0xc] == 3) && (iVar11 = FUN_00447770(), *(int *)(iVar11 + 0xb64) != 6)) &&
               ((**(char **)(DAT_00c71678 + 0x18300) != '\0' &&
                (0x3c < *(int *)(DAT_00c71678 + 0x264f8) -
                        *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0))))) {
              cVar1 = FUN_0040a5d0("EyeLaser",1);
              if (cVar1 != '\0') {
                FUN_0040a1b0();
                *(undefined1 *)(in_ECX + 0x23) = 1;
              }
              iVar11 = FUN_00447770();
              *(int *)(iVar11 + 0xba4) = *(int *)(iVar11 + 0xba4) + 1;
              iVar11 = 0xb;
            }
            else {
              cVar1 = FUN_0040a5d0(&DAT_00b1d34c,1);
              if (cVar1 != '\0') {
                FUN_0040a1b0();
                *(undefined1 *)(in_ECX + 0x23) = 1;
              }
              iVar11 = FUN_00447770();
              *(int *)(iVar11 + 0xba4) = *(int *)(iVar11 + 0xba4) + 1;
              iVar11 = 8;
            }
            in_ECX[0x2d9] = iVar11;
            if (in_ECX[0xc] == 2) {
              iVar11 = FUN_00447770();
              *(undefined4 *)(iVar11 + 0xba0) = 100;
            }
          }
          else {
            iVar10 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
                     *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0);
            iVar11 = 0;
            if (0 < iVar10) {
              iVar11 = iVar10;
            }
            if ((7 < iVar11) || (uVar2 = FUN_006eef60(), uVar2 % 0x32 != 0)) {
              iVar10 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
                       *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0);
              iVar11 = 0;
              if (0 < iVar10) {
                iVar11 = iVar10;
              }
              if ((5 < iVar11) || (iVar11 = FUN_0067f010(), iVar11 != 0)) goto LAB_004d290a;
            }
            if (((in_ECX[0x2e8] < 1) &&
                (((in_ECX[0x2d9] != 0xb && (iVar11 = FUN_00447770(), *(int *)(iVar11 + 0xba0) == 0))
                 && (**(char **)(DAT_00c71678 + 0x18300) != '\0')))) &&
               ((0x3c < *(int *)(DAT_00c71678 + 0x264f8) -
                        *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0) && (in_ECX[0xc] != 2))
               )) {
              uVar5 = 0;
              uVar2 = FUN_006eef60(0);
              pcVar9 = "Fat02";
              if ((uVar2 & 1) == 0) {
                pcVar9 = "Fat01";
              }
              FUN_0040a380(pcVar9,uVar5);
              in_ECX[0x2d9] = 10;
            }
          }
        }
        else {
          cVar1 = FUN_0040a5d0("ArmOpen",1);
          if (cVar1 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
          iVar11 = in_ECX[0xcc];
          in_ECX[0x2d9] = 9;
          FUN_006ac2a0(*(float *)(iVar11 + 0x38) * 1.35,*(undefined4 *)(iVar11 + 0x3c),
                       *(undefined4 *)(iVar11 + 0x40),*(undefined4 *)(iVar11 + 0x48));
        }
      }
LAB_004d290a:
      pfVar12 = (float *)(in_ECX + 0xcf);
      if (in_ECX[0x2d9] == 3) {
        in_ECX[0x62] = 0;
LAB_004d2921:
        if ((in_ECX[0x2d9] == 0xb) && (cVar1 = FUN_0040b030("Shoot"), cVar1 != '\0')) {
          local_128 = (int *)((float)in_ECX[0x3b] + 90.0);
          piVar8 = (int *)((float)local_128 * 0.017453292);
          FUN_0041d520();
          local_12c = piVar8;
          piVar8 = (int *)FUN_0096f310(1,pfVar12,local_128,0x14,&DAT_00c7b640);
          iVar11 = 0;
          if (0.0 <= (float)local_12c) {
            iVar11 = 0x447a0000;
          }
          piVar8[0xd6] = iVar11;
          *(undefined1 *)(piVar8 + 0x130) = 1;
          piVar8[0x131] = 0;
          piVar8[0x132] = 0x40c00000;
          piVar8[0x133] = 0x40000000;
          (**(code **)(*piVar8 + 0xc))();
          local_128 = (int *)FUN_0096f310(1,in_ECX + 0xcf,local_128,0x14,&DAT_00c7b640);
          iVar11 = 0;
          if (0.0 <= (float)local_12c) {
            iVar11 = 0x447a0000;
          }
          local_128[0xd6] = iVar11;
          *(undefined1 *)(local_128 + 0x130) = 1;
          local_128[0x131] = 0;
          local_128[0x132] = -0x3f400000;
          local_128[0x133] = -0x40000000;
          (**(code **)(*local_128 + 0xc))();
          local_140 = (int *)FUN_0060af00(0,0);
          local_130 = local_140 + 0xf0;
          if (local_140[0xf0] != 0) {
            local_28 = local_130;
            FUN_004cf210(&local_28);
          }
          *local_130 = (int)piVar8;
          FUN_004cdcf0(local_130);
          local_130 = local_140 + 0xf1;
          if (*local_130 != 0) {
            local_28 = local_130;
            FUN_004cf210(&local_28);
          }
          *local_130 = (int)local_128;
          FUN_004cdcf0(local_130);
          local_140 = (int *)FUN_0060af00(0,0);
          local_130 = local_140 + 0xf0;
          if (local_140[0xf0] != 0) {
            local_28 = local_130;
            FUN_004cf210(&local_28);
          }
          *local_130 = (int)piVar8;
          FUN_004cdcf0(local_130);
          FUN_006a9320(local_128);
        }
      }
      else {
        if (((in_ECX[0x1f] == 0) || (cVar1 = FUN_0040ae70("Appear"), cVar1 == '\0')) ||
           (cVar1 = FUN_0040b090("Disappear"), cVar1 != '\0')) {
          iVar11 = 0;
        }
        else {
          iVar11 = 4;
        }
        in_ECX[0x62] = iVar11;
        if (in_ECX[0x2d9] == 10) {
          if ((in_ECX[0x1f] != 0) && (cVar1 = FUN_0040add0("Shoot"), cVar1 != '\0')) {
            pfVar7 = (float *)FUN_00812d00(&local_134);
            local_138 = (int *)((float)in_ECX[0xd0] - pfVar7[1]);
            local_12c = (int *)(*pfVar12 - *pfVar7);
            fVar13 = (float)local_138 * (float)local_138 + (float)local_12c * (float)local_12c;
            FUN_00435a50();
            local_12c = (int *)((float)local_12c * (18.0 / fVar13));
            local_138 = (int *)((float)local_138 * (18.0 / fVar13));
            if (in_ECX[0xc] == 3) {
              uVar2 = FUN_006eef60();
              uVar2 = *(uint *)(&DAT_00b6039c + (uVar2 % 6) * 4);
              piVar8 = local_28;
              if (uVar2 == 0x3000018) {
                iVar11 = FUN_006d0c60(&local_34,0x18,3);
                piVar8 = (int *)0x1;
                if (*(uint *)(iVar11 + 0xc) < 2) goto LAB_004d2d35;
                local_121 = '\x01';
              }
              else {
LAB_004d2d35:
                local_121 = '\0';
              }
              if (((uint)piVar8 & 1) != 0) {
                FUN_004175b0();
              }
              if (local_121 != '\0') {
                uVar2 = 0x12;
              }
            }
            else if (in_ECX[0xc] == 1) {
              uVar2 = FUN_006eef60();
              uVar2 = *(uint *)(&DAT_00b60388 + (uVar2 % 5) * 4);
            }
            else {
              uVar2 = FUN_006eef60();
              uVar2 = *(uint *)(&DAT_00b60358 + (uVar2 % 0xc) * 4);
            }
            uVar18 = 0x3f800000;
            uVar17 = 0;
            uVar5 = 2;
            iVar11 = FUN_006eef60(2,0,0x3f800000);
            FUN_006d6ba0(0x109,(float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)])
                               * 2.3283064e-10 * 0.4 + 0.8,uVar5,uVar17,uVar18);
            uVar5 = FUN_006eef60();
            local_2c = (float)in_ECX[0xcf] - (float)local_12c;
            local_28 = (int *)((float)in_ECX[0xd0] - (float)local_138);
            FUN_00428b20(uVar2 & 0xffffff,uVar2 >> 0x18,&local_2c,&DAT_00c7b640,in_ECX,0,uVar5);
            in_ECX[0x2e8] = 100;
          }
        }
        else {
          if (((in_ECX[0x2d9] != 8) || (in_ECX[0xc] != 2)) ||
             ((**(char **)(DAT_00c71678 + 0x18300) == '\0' ||
              ((*(int *)(DAT_00c71678 + 0x264f8) -
                *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0) < 0x79 ||
               (cVar1 = FUN_0040b030("Shoot"), cVar1 == '\0')))))) goto LAB_004d2921;
          iVar11 = FUN_006be840();
          local_130 = (int *)((float)in_ECX[0xd0] - *(float *)(iVar11 + 0x340));
          local_28 = (int *)(*pfVar12 - *(float *)(iVar11 + 0x33c));
          fVar13 = (float)local_130 * (float)local_130 + (float)local_28 * (float)local_28;
          FUN_00435a50();
          local_144 = (float)local_28 * (-10.0 / fVar13);
          local_140 = (int *)((float)local_130 * (-10.0 / fVar13));
          uVar5 = FUN_0043ef30();
          local_2c = local_144 + *pfVar12;
          local_28 = (int *)((float)local_140 + (float)in_ECX[0xd0]);
          FUN_006cb2e0(&local_2c,&local_144,2,uVar5);
        }
      }
      if ((local_13c != (int *)in_ECX[0x2d9]) &&
         (((local_13c == (int *)&DAT_00000008 || (local_13c == (int *)&DAT_0000000b)) &&
          (in_ECX[0xc] != 2)))) {
        iVar11 = FUN_00447770();
        *(int *)(iVar11 + 0xba4) = *(int *)(iVar11 + 0xba4) + -1;
      }
    }
  }
  else {
    uVar5 = FUN_00435c70();
    (**(code **)(*in_ECX + 0x24))(uVar5);
  }
  if (0 < in_ECX[0x2e8]) {
    iVar10 = ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]) + in_ECX[0x2e8];
    iVar11 = 0;
    if (0 < iVar10) {
      iVar11 = iVar10;
    }
    in_ECX[0x2e8] = iVar11;
  }
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
LAB_004d2bb9:
  if ((0.0 < (float)in_ECX[5]) &&
     (puVar6 = (undefined4 *)in_ECX[2], puVar6 != (undefined4 *)in_ECX[3])) {
    do {
      if (puVar6[4] == 0x2d) {
        *puVar6 = 0;
      }
      puVar6 = puVar6 + 0xe;
    } while (puVar6 != (undefined4 *)in_ECX[3]);
  }
  ExceptionList = local_1c;
  return;
}

