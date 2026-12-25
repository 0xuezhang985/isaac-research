/* Static decompiler output; not original source. Address 0x00581730 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00581730(void)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int **ppiVar5;
  int iVar6;
  int *piVar7;
  byte *pbVar8;
  int in_ECX;
  byte *pbVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined1 *puVar15;
  float fVar16;
  float fVar17;
  undefined8 uStack_1ec;
  float fStack_1e4;
  int local_1e0;
  undefined4 local_1dc;
  int *local_1d8;
  float local_1d4;
  int local_1d0;
  float local_1cc;
  char *local_1c8;
  int *local_1c4;
  int *local_1c0;
  int *local_1bc;
  byte local_1b5;
  float local_1b4;
  int *local_1b0;
  int *local_1ac;
  int *local_1a8;
  float local_1a4;
  undefined1 local_1a0 [12];
  undefined4 local_194;
  undefined4 local_18c;
  undefined4 local_148;
  undefined4 local_144;
  undefined1 local_f8 [8];
  int local_f0;
  int local_ec;
  int local_e4;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined8 local_ac;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_6c;
  int local_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined8 local_30;
  int local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int *local_14;
  
  iVar12 = DAT_00c71678;
  puStack_20 = &stack0xfffffffc;
  local_14 = (int *)0xffffffff;
  puStack_18 = &LAB_00af5350;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *(undefined4 *)(in_ECX + 0x36c) = 0x3f19999a;
  local_1d0 = *(int *)(iVar12 + 0x18300);
  local_1b5 = *(float *)(in_ECX + 0x380) / *(float *)(in_ECX + 900) < 0.5;
  iVar12 = (int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0);
  piVar7 = *(int **)(in_ECX + 0xb64);
  piVar3 = piVar7;
  local_1e0 = iVar12;
  puVar15 = &stack0xfffffffc;
  if (&DAT_0000000d < piVar7) goto switchD_005817e0_caseD_1;
  piVar3 = (int *)(uint)*(byte *)(piVar7 + 0x160a28);
  puVar15 = &stack0xfffffffc;
  switch(piVar7) {
  case (int *)0x0:
    puStack_20 = &stack0xfffffffc;
    FUN_004071f0(&DAT_00c34e80);
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    FUN_0040a380("Heartbeat",0);
    *(undefined4 *)(in_ECX + 0x350) = 0x41200000;
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    piVar3 = *(int **)(in_ECX + 0x340);
    *(int **)(in_ECX + 0x338) = piVar3;
    puVar15 = puStack_20;
    break;
  case (int *)0x3:
    if ((*(int *)(in_ECX + 0x7c) == 0) ||
       (puStack_20 = &stack0xfffffffc, *(char *)(in_ECX + 0x8c) == '\0')) {
      local_1c8 = "Heartbeat";
      pcVar10 = "HeartbeatFast";
      if (!(bool)local_1b5) {
        pcVar10 = "Heartbeat";
      }
      puStack_20 = &stack0xfffffffc;
      FUN_0040a380(pcVar10,0);
      if (*(int *)(in_ECX + 0x7c) != 0) goto LAB_00581873;
    }
    else {
LAB_00581873:
      cVar2 = FUN_0040add0("Shoot");
      if (cVar2 != '\0') {
        FUN_00703670(6);
        FUN_006d6ba0(local_1b5 + 0x141,0x3f800000,2,0,0x3f800000);
        if (*(int *)(in_ECX + 0xba4) < 1) {
          FUN_00581430();
        }
        else {
          *(int *)(in_ECX + 0xba4) = *(int *)(in_ECX + 0xba4) + -1;
          iVar12 = *(int *)(DAT_00c71678 + 0x18300);
          local_1d4 = *(float *)(iVar12 + 0x14) + 20.0;
          local_1d8 = *(int **)(iVar12 + 0x18);
          local_1a4 = *(float *)(iVar12 + 0x1c) - 20.0;
          FUN_0043ef30();
          local_a4 = DAT_00c34cf0;
          local_cc = _DAT_00c34cc8;
          uStack_c8 = uRam00c34ccc;
          uStack_c4 = uRam00c34cd0;
          uStack_c0 = uRam00c34cd4;
          local_ec = 0x3ef5c28f;
          local_a0 = 0x12000;
          local_9c = 1;
          local_bc = _DAT_00c34cd8;
          uStack_b8 = uRam00c34cdc;
          uStack_b4 = uRam00c34ce0;
          uStack_b0 = uRam00c34ce4;
          local_78 = 0x10000;
          local_ac = DAT_00c34ce8;
          local_1a4 = local_1a4 - local_1d4;
          local_74 = 0;
          local_6c = 0x1e;
          local_1b0 = (int *)0x3;
          do {
            iVar12 = FUN_006eef60();
            local_e4 = 0x3fcccccd;
            local_1c8 = (char *)((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]
                                        ) * 2.3283064e-10 * local_1a4 + local_1d4);
            iVar12 = FUN_006eef60();
            local_1a8 = (int *)((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)])
                                * 2.3283064e-10 * 4.0);
            piVar7 = (int *)FUN_006ccdd0(1,&DAT_00c7b640,0,local_f8);
            piVar7[0x105] = local_f0;
            piVar7[0x106] = local_ec;
            piVar7[0x108] = local_e4;
            piVar7[0xcf] = (int)local_1c8;
            piVar7[0xd0] = (int)local_1d8;
            piVar7[0xd8] = 0;
            piVar7[0xd9] = (int)local_1a8;
            local_50 = piVar7[0x6e];
            iStack_4c = piVar7[0x6f];
            iStack_48 = piVar7[0x70];
            local_40 = piVar7[0x72];
            iStack_3c = piVar7[0x73];
            iStack_38 = piVar7[0x74];
            iStack_34 = piVar7[0x75];
            local_30 = *(undefined8 *)(piVar7 + 0x76);
            local_28 = piVar7[0x78];
            uStack_44 = 0;
            (**(code **)(*piVar7 + 0x3c))(&local_50,0xf,1,1,1);
            local_1b0 = (int *)((int)local_1b0 + -1);
            piVar7[0xd5] = 2000;
          } while (local_1b0 != (int *)0x0);
          local_1b0 = (int *)0x0;
          iVar12 = local_1e0;
        }
      }
    }
    piVar3 = *(int **)(in_ECX + 0xbc0);
    iVar6 = *(int *)(in_ECX + 0x410) + iVar12;
    *(int *)(in_ECX + 0x410) = iVar6;
    if ((int)piVar3 < 0) {
      piVar3 = (int *)((int)piVar3 + iVar12);
      *(int **)(in_ECX + 0xbc0) = piVar3;
    }
    puVar15 = puStack_20;
    if (0x1d < iVar6) {
      uVar11 = FUN_006eef60();
      piVar3 = (int *)(uVar11 / 0x3c);
      piVar7 = (int *)(uVar11 % 0x3c);
      puVar15 = puStack_20;
      if (piVar7 == (int *)0x0) {
        *(undefined4 *)(in_ECX + 0x410) = 0;
        *(undefined4 *)(in_ECX + 0xba0) = 0xffffffff;
        local_1a8 = (int *)0xa;
        local_1c4 = piVar7;
        local_1c0 = piVar7;
        local_1bc = piVar7;
        local_1ac = piVar7;
        local_14 = piVar7;
        FUN_004a11c0(0,&local_1ac);
        if (*(int *)(in_ECX + 0xba4) < 1) {
          uVar11 = 0;
          uVar13 = (int)local_1c0 - (int)local_1c4 >> 3;
          if (uVar13 != 0) {
            do {
              if (local_1c4[uVar11 * 2] == 1) {
                piVar7 = local_1c4 + uVar11 * 2 + 1;
                *piVar7 = *piVar7 + 5;
                if (*piVar7 < 0) {
                  local_1c4[uVar11 * 2 + 1] = 0;
                }
                goto LAB_00581c3f;
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < uVar13);
          }
          local_1ac = (int *)0x1;
          local_1a8 = (int *)&DAT_00000005;
          if (local_1c0 == local_1bc) {
            FUN_004a11c0(local_1c0,&local_1ac);
          }
          else {
            *local_1c0 = 1;
            local_1c0[1] = 5;
            local_1c0 = local_1c0 + 2;
          }
LAB_00581c3f:
          if (-1 < *(int *)(in_ECX + 0xbc0)) {
            uVar11 = 0;
            uVar13 = (int)local_1c0 - (int)local_1c4 >> 3;
            if (uVar13 != 0) {
              do {
                if (local_1c4[uVar11 * 2] == 2) {
                  piVar7 = local_1c4 + uVar11 * 2 + 1;
                  *piVar7 = *piVar7 + 5;
                  if (*piVar7 < 0) {
                    local_1c4[uVar11 * 2 + 1] = 0;
                  }
                  goto LAB_00581cb8;
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < uVar13);
            }
            local_1ac = (int *)0x2;
            local_1a8 = (int *)&DAT_00000005;
            if (local_1c0 == local_1bc) {
              FUN_004a11c0(local_1c0,&local_1ac);
            }
            else {
              *local_1c0 = 2;
              local_1c0[1] = 5;
              local_1c0 = local_1c0 + 2;
            }
          }
        }
LAB_00581cb8:
        uVar11 = FUN_006eef60();
        uStack_1ec = 0x900000005;
        fStack_1e4 = 9.80909e-45;
        iVar12 = FUN_0049cbf0(uVar11 | 1,5,9,7);
        if (iVar12 == 0) {
          piVar3 = (int *)FUN_0040a380("SpitDown",0);
          *(undefined4 *)(in_ECX + 0xb64) = 8;
        }
        else if (iVar12 == 1) {
          FUN_0040a380("Summon",0);
          *(undefined4 *)(in_ECX + 0xb64) = 0xd;
          piVar3 = (int *)FUN_006d6ba0(0xa7,0x3f800000,10,0,0x3f19999a);
          *(undefined4 *)(in_ECX + 0xba4) = 10;
        }
        else {
          piVar3 = (int *)(iVar12 + -2);
          if (piVar3 == (int *)0x0) {
            FUN_0040a380("Retract",0);
            *(undefined4 *)(in_ECX + 0xb64) = 4;
            uVar11 = FUN_006eef60();
            piVar3 = (int *)(uVar11 & 1);
            *(int **)(in_ECX + 0xbc0) = piVar3;
          }
        }
        local_14 = (int *)0xffffffff;
        puVar15 = puStack_20;
        if (local_1c4 != (int *)0x0) {
          uVar11 = (int)local_1bc - (int)local_1c4 & 0xfffffff8;
          piVar7 = local_1c4;
          if (0xfff < uVar11) {
            piVar7 = (int *)local_1c4[-1];
            uVar11 = uVar11 + 0x23;
            if (0x1f < (uint)((int)local_1c4 + (-4 - (int)piVar7))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          piVar3 = (int *)FUN_00aef15c(piVar7,uVar11);
          puVar15 = puStack_20;
        }
      }
    }
    break;
  case (int *)0x4:
    if (((*(int *)(in_ECX + 0x7c) == 0) ||
        (puStack_20 = &stack0xfffffffc, *(char *)(in_ECX + 0x8c) == '\0')) &&
       (puStack_20 = &stack0xfffffffc, piVar3 = (int *)FUN_0040a380("HeartbeatRetracted",0),
       *(int *)(in_ECX + 0xba0) < 0)) {
      *(undefined4 *)(in_ECX + 0xba0) = 0;
    }
    if (*(int *)(in_ECX + 0x7c) != 0) {
      piVar3 = (int *)FUN_0040add0("Sound");
      if ((char)piVar3 != '\0') {
        piVar3 = (int *)FUN_006d6ba0(0xd4,0x3f800000,2,0,0x3f800000);
        *(undefined4 *)(in_ECX + 0x188) = 0;
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) &&
         (piVar3 = (int *)FUN_0040add0("Shoot"), (char)piVar3 != '\0')) {
        FUN_00703670(6);
        FUN_006d6ba0(0x141,0x3f800000,2,0,0x3f800000);
        piVar3 = (int *)FUN_00581430();
      }
    }
    local_1c8 = (char *)0x0;
    puVar15 = puStack_20;
    if (0 < local_1e0) {
      do {
        iVar12 = local_1d0;
        piVar3 = *(int **)(in_ECX + 0xba0);
        puVar15 = puStack_20;
        if ((int)piVar3 < 0) break;
        local_1a8 = (int *)((int)piVar3 + 1);
        *(int **)(in_ECX + 0xba0) = local_1a8;
        puVar15 = (undefined1 *)((int)piVar3 + -0x1d);
        if ((puVar15 < (undefined1 *)0x3d) &&
           (puVar15 == (undefined1 *)(((int)puVar15 / 0xf) * 0xf))) {
          if (*(int *)(in_ECX + 0xbc0) == 0) {
            local_1b0 = (int *)(*(float *)(local_1d0 + 0x14) - 80.0);
          }
          else {
            local_1b0 = (int *)(*(float *)(local_1d0 + 0x1c) + 80.0);
          }
          uVar11 = FUN_006eef60();
          if ((uVar11 & 1) == 0) {
            iVar12 = FUN_006be840();
            local_1d4 = *(float *)(iVar12 + 0x340);
          }
          else {
            iVar6 = FUN_006eef60();
            local_1d4 = *(float *)(iVar12 + 0x18) + 40.0;
            local_1d4 = ((*(float *)(iVar12 + 0x20) - 40.0) - local_1d4) *
                        (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                        2.3283064e-10 + local_1d4;
          }
          uVar4 = FUN_006eef60();
          uStack_1ec = CONCAT44(local_1b0,(undefined4)uStack_1ec);
          fStack_1e4 = local_1d4;
          piVar7 = (int *)FUN_00428b20(0x37,0,(int)&uStack_1ec + 4,&DAT_00c7b640,in_ECX,0,uVar4);
          piVar7[0x5a] = piVar7[0x5a] & 0xfffffffb;
          piVar7[0x5b] = piVar7[0x5b];
          local_1d8 = piVar7;
          (**(code **)(*piVar7 + 0xc))();
          piVar7[0x2d9] = 5;
          piVar7[0x61] = 0;
          if (*(int *)(in_ECX + 0xbc0) == 0) {
            puVar15 = (undefined1 *)0x3f800000;
          }
          else {
            puVar15 = &DAT_bf800000;
          }
          local_1a8 = piVar7 + 0x12;
          piVar7[0xce] = 0;
          piVar7[0xcd] = (int)((float)puVar15 * 1.55);
          pbVar8 = (byte *)piVar7[0x1f];
          if (pbVar8 == (byte *)0x0) {
LAB_00582346:
            cVar2 = FUN_0040a5d0(&DAT_00b60d94,1);
            piVar3 = local_1a8;
            if (cVar2 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(piVar3 + 0x11) = 1;
              piVar7 = local_1d8;
            }
          }
          else {
            if (0xf < *(uint *)(pbVar8 + 0x14)) {
              pbVar8 = *(byte **)pbVar8;
            }
            pbVar9 = &DAT_00b60d94;
            do {
              bVar1 = *pbVar8;
              bVar14 = bVar1 < *pbVar9;
              if (bVar1 != *pbVar9) {
LAB_00582326:
                uVar11 = -(uint)bVar14 | 1;
                goto LAB_0058232b;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar8[1];
              bVar14 = bVar1 < pbVar9[1];
              if (bVar1 != pbVar9[1]) goto LAB_00582326;
              pbVar8 = pbVar8 + 2;
              pbVar9 = pbVar9 + 2;
            } while (bVar1 != 0);
            uVar11 = 0;
LAB_0058232b:
            if ((uVar11 != 0) ||
               ((*(char *)(piVar7[0x1f] + 0x34) != '\0' && ((char)piVar7[0x23] == '\0'))))
            goto LAB_00582346;
          }
          *(bool *)(piVar7 + 0x52) = *(int *)(in_ECX + 0xbc0) != 0;
          iVar12 = FUN_006eef60();
          local_1a4 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                      2.3283064e-10 * 0.1 + 0.95;
          if (*(int *)(in_ECX + 0xc64) == 0x12) {
            local_1a4 = local_1a4 + 0.5;
            local_1b0 = (int *)0xdd;
          }
          else {
            if (*(int *)(in_ECX + 0xc64) == 0x13) {
              local_1a4 = local_1a4 * 0.5;
            }
            local_1b0 = (int *)0xdd;
          }
LAB_00582629:
          FUN_00956780();
          piVar3 = (int *)FUN_0092dc30(local_1b0,0x3f800000,2,0,local_1a4,0);
        }
        else {
          piVar3 = local_1a8;
          if (local_1a8 == (int *)0x78) {
            uVar11 = FUN_006eef60();
            piVar3 = (int *)(uVar11 / 3);
            if (uVar11 % 3 == 0) {
              if (*(int *)(in_ECX + 0xbc0) == 0) {
                local_1b0 = (int *)(*(float *)(local_1d0 + 0x14) - 120.0);
              }
              else {
                local_1b0 = (int *)(*(float *)(local_1d0 + 0x1c) + 120.0);
              }
              iVar12 = FUN_006be840();
              local_1a8 = *(int **)(iVar12 + 0x340);
              uVar4 = FUN_006eef60();
              local_1c0 = local_1b0;
              local_1bc = local_1a8;
              piVar7 = (int *)FUN_00428b20(0x356,0,&local_1c0,&DAT_00c7b640,in_ECX,0,uVar4);
              piVar7[0x5a] = piVar7[0x5a] & 0xfffffffb;
              piVar7[0x5b] = piVar7[0x5b];
              local_1d8 = piVar7;
              (**(code **)(*piVar7 + 0xc))();
              piVar7[0x2d9] = 5;
              piVar7[0x61] = 0;
              if (*(int *)(in_ECX + 0xbc0) == 0) {
                puVar15 = (undefined1 *)0x3f800000;
              }
              else {
                puVar15 = &DAT_bf800000;
              }
              local_1a8 = piVar7 + 0x12;
              piVar7[0xcd] = (int)puVar15;
              piVar7[0xce] = 0;
              pbVar8 = (byte *)piVar7[0x1f];
              if (pbVar8 == (byte *)0x0) {
LAB_00582580:
                cVar2 = FUN_0040a5d0("MoveHori",1);
                piVar3 = local_1a8;
                if (cVar2 != '\0') {
                  FUN_0040a1b0();
                  *(undefined1 *)(piVar3 + 0x11) = 1;
                  piVar7 = local_1d8;
                }
              }
              else {
                if (0xf < *(uint *)(pbVar8 + 0x14)) {
                  pbVar8 = *(byte **)pbVar8;
                }
                pcVar10 = "MoveHori";
                do {
                  bVar1 = *pbVar8;
                  bVar14 = bVar1 < (byte)*pcVar10;
                  if (bVar1 != *pcVar10) {
LAB_00582560:
                    uVar11 = -(uint)bVar14 | 1;
                    goto LAB_00582565;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar8[1];
                  bVar14 = bVar1 < (byte)pcVar10[1];
                  if (bVar1 != pcVar10[1]) goto LAB_00582560;
                  pbVar8 = pbVar8 + 2;
                  pcVar10 = pcVar10 + 2;
                } while (bVar1 != 0);
                uVar11 = 0;
LAB_00582565:
                if ((uVar11 != 0) ||
                   ((*(char *)(piVar7[0x1f] + 0x34) != '\0' && ((char)piVar7[0x23] == '\0'))))
                goto LAB_00582580;
              }
              *(bool *)(piVar7 + 0x52) = *(int *)(in_ECX + 0xbc0) != 0;
              iVar12 = FUN_006eef60();
              local_1a4 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                          2.3283064e-10 * 0.1 + 0.95;
              if (*(int *)(in_ECX + 0xc64) == 0x12) {
                local_1a4 = local_1a4 + 0.5;
              }
              else if (*(int *)(in_ECX + 0xc64) == 0x13) {
                local_1a4 = local_1a4 * 0.5;
              }
              local_1b0 = (int *)0x1fe;
              goto LAB_00582629;
            }
          }
        }
        if (0x96 < *(int *)(in_ECX + 0xba0)) {
          *(undefined4 *)(in_ECX + 0x188) = 4;
          pbVar8 = *(byte **)(in_ECX + 0x7c);
          if (pbVar8 == (byte *)0x0) {
LAB_005826de:
            cVar2 = FUN_0040a5d0("ComeDown",1);
            if (cVar2 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(in_ECX + 0x8c) = 1;
            }
          }
          else {
            pbVar9 = pbVar8;
            if (0xf < *(uint *)(pbVar8 + 0x14)) {
              pbVar9 = *(byte **)pbVar8;
            }
            pcVar10 = "ComeDown";
            do {
              bVar1 = *pbVar9;
              bVar14 = bVar1 < (byte)*pcVar10;
              if (bVar1 != *pcVar10) {
LAB_005826c0:
                uVar11 = -(uint)bVar14 | 1;
                goto LAB_005826c5;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar9[1];
              bVar14 = bVar1 < (byte)pcVar10[1];
              if (bVar1 != pcVar10[1]) goto LAB_005826c0;
              pbVar9 = pbVar9 + 2;
              pcVar10 = pcVar10 + 2;
            } while (bVar1 != 0);
            uVar11 = 0;
LAB_005826c5:
            if ((uVar11 != 0) || ((pbVar8[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
            goto LAB_005826de;
          }
          *(undefined4 *)(in_ECX + 0xb64) = 3;
          local_1a4 = 1.0;
          if (*(int *)(in_ECX + 0xc64) == 0x12) {
            local_1a4 = 1.5;
          }
          else if (*(int *)(in_ECX + 0xc64) == 0x13) {
            local_1a4 = 0.5;
          }
          local_1b0 = (int *)0xd5;
          FUN_00956780();
          piVar3 = (int *)FUN_0092dc30(local_1b0,0x3f800000,2,0,local_1a4,0);
          *(undefined4 *)(in_ECX + 0xbc0) = 0xffffffa6;
        }
        local_1c8 = local_1c8 + 1;
        puVar15 = puStack_20;
      } while ((int)local_1c8 < local_1e0);
    }
    break;
  case (int *)0x8:
    puStack_20 = &stack0xfffffffc;
    if (*(int *)(in_ECX + 0x7c) != 0) {
      puStack_20 = &stack0xfffffffc;
      piVar3 = (int *)FUN_0040add0("Shoot");
      if ((char)piVar3 != '\0') {
        FUN_00703670(10);
        FUN_006d6ba0(0xd5,0x3f800000,2,0,0x3f800000);
        FUN_0043ef30();
        bVar14 = *(int *)(in_ECX + 0xb64) != 4;
        local_194 = 0x3f400000;
        local_148 = 0;
        local_144 = 0x20000;
        local_18c = 0x400ccccd;
        local_1cc = 0.0;
        local_1c8 = (char *)0x40a00000;
        if (bVar14) {
          local_1ac = (int *)0x0;
          local_1a8 = (int *)0x41a00000;
        }
        else {
          local_1dc = 0;
          local_1d8 = (int *)0xc1a00000;
        }
        ppiVar5 = &local_1a8;
        if (!bVar14) {
          ppiVar5 = &local_1d8;
        }
        local_1b4 = *(float *)(in_ECX + 0x33c) + 0.0;
        local_1b0 = (int *)((float)*ppiVar5 + *(float *)(in_ECX + 0x340));
        FUN_0057e430(&local_1b4,&local_1cc,local_1a0);
        uVar4 = FUN_00407170();
        bVar14 = *(int *)(in_ECX + 0xb64) != 4;
        if (bVar14) {
          local_1ac = (int *)0x0;
          local_1a8 = (int *)0x41a00000;
        }
        else {
          local_1dc = 0;
          local_1d8 = (int *)0xc1a00000;
        }
        ppiVar5 = &local_1a8;
        if (!bVar14) {
          ppiVar5 = &local_1d8;
        }
        local_1cc = *(float *)(in_ECX + 0x33c) + 0.0;
        local_1c8 = (char *)((float)*ppiVar5 + *(float *)(in_ECX + 0x340));
        iVar12 = FUN_006d7cf0(&DAT_00c7b640,uVar4,&DAT_00c7b640);
        iVar6 = FUN_006eef60();
        *(float *)(iVar12 + 0xec) =
             (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
             360.0;
        iVar6 = FUN_006eef60();
        piVar3 = (int *)-(iVar6 >> 0x1f);
        fVar16 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                 * 0.4 + 1.2;
        fVar17 = fVar16 * DAT_00c37940;
        fVar16 = fVar16 * DAT_00c3793c;
        *(undefined4 *)(iVar12 + 0x354) = 2000;
        *(float *)(iVar12 + 0xe8) = fVar17;
        *(float *)(iVar12 + 0xe4) = fVar16;
      }
      goto LAB_0058202d;
    }
    goto LAB_00582040;
  case (int *)0xd:
    piVar3 = (int *)FUN_0040a780(local_24);
    if (((uint)piVar3 & 1) == 0) {
      piVar3 = (int *)FUN_00703670(4);
    }
LAB_0058202d:
    if ((*(int *)(in_ECX + 0x7c) != 0) && (puVar15 = puStack_20, *(char *)(in_ECX + 0x8c) != '\0'))
    break;
LAB_00582040:
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    puVar15 = puStack_20;
  }
switchD_005817e0_caseD_1:
  puStack_20 = puVar15;
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
  if (*(char *)(in_ECX + 0x173) != '\0') {
    uVar11 = 0;
    if (*(int *)(local_1d0 + 0x1264) != 0) {
      do {
        iVar12 = *(int *)(*(int *)(local_1d0 + 0x125c) + uVar11 * 4);
        if (((iVar12 != 0) && (*(int *)(iVar12 + 0x28) == 9)) &&
           (*(int *)(iVar12 + 0x3bc) == in_ECX)) {
          *(uint *)(iVar12 + 0x438) = *(uint *)(iVar12 + 0x438) & 0xfffeffff;
          *(uint *)(iVar12 + 0x43c) = *(uint *)(iVar12 + 0x43c) & 0xfffdffff;
          *(undefined1 *)(iVar12 + 0x173) = 1;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(local_1d0 + 0x1264));
    }
    FUN_00703670(0x32);
    piVar3 = (int *)FUN_0060af00(10,0);
  }
  ExceptionList = local_1c;
  return piVar3;
}

