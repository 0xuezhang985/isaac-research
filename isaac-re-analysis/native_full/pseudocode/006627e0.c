/* Static decompiler output; not original source. Address 0x006627e0 */

uint FUN_006627e0(int *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint in_ECX;
  uint uVar12;
  code *pcVar13;
  code *pcVar14;
  int *piVar15;
  code *pcVar16;
  bool bVar17;
  bool bVar18;
  float10 fVar19;
  char *pcVar20;
  undefined4 uVar21;
  undefined1 auStack_68 [40];
  int *local_40;
  code *local_3c;
  code *local_38;
  undefined1 auStack_34 [8];
  int local_2c;
  uint local_28;
  float fStack_24;
  code *local_20;
  int *local_1c;
  int *local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af76cd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_11 = DAT_00c79c64 != 0;
  if ((param_1[10] != 1) || (iVar5 = *(int *)(in_ECX + 0x2c), iVar5 == 0xc)) {
LAB_006639ef:
    if (((((*(int *)(in_ECX + 0x2c) == 0xc) && (param_1[10] == 1)) && (param_1[0xb] == 0)) &&
        (*(int *)(in_ECX + 0x410) != 3)) &&
       ((*(int *)(in_ECX + 0x7c) == 0 || (*(char *)(in_ECX + 0x8c) == '\0')))) {
      uVar11 = __RTDynamicCast(param_1,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                               &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor,0,
                               DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
      FUN_006653e0(uVar11);
    }
    goto LAB_00663323;
  }
  if (*(int *)(in_ECX + 0x410) != 1) {
    if (*(int *)(in_ECX + 0x410) == 2) {
      if (iVar5 != 6) {
        bVar18 = iVar5 == 0xf;
        goto LAB_00662890;
      }
      goto LAB_00662896;
    }
    goto LAB_006639ef;
  }
  if (0 < *(short *)(in_ECX + 0x41c)) goto LAB_006639ef;
  if (((((iVar5 == 4) || (iVar5 == 5)) || (iVar5 == 7)) ||
      (((iVar5 == 9 || (iVar5 == 0xd)) || (iVar5 == 0x12)))) &&
     ((*(int *)(in_ECX + 0x7c) != 0 && (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0')))) {
    bVar18 = *(char *)(in_ECX + 0x8c) == '\0';
LAB_00662890:
    if (!bVar18) goto LAB_006639ef;
  }
LAB_00662896:
  if ((param_1[0x4f0] != 0x28) ||
     (piVar7 = (int *)param_1[0x79a], (int *)param_1[0x79a] == (int *)0x0)) {
    piVar7 = param_1;
  }
  iVar5 = piVar7[0x5e0];
  local_28 = in_ECX;
  local_18 = piVar7;
  if (iVar5 - piVar7[0x5df] >> 4 < 0x17) {
    FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
    iVar5 = piVar7[0x5e0];
  }
  uVar12 = (iVar5 - piVar7[0x5df] >> 4) - 1;
  if (0x16 < uVar12) {
    uVar12 = 0x16;
  }
  local_2c = uVar12 * 0x10 + piVar7[0x5df];
  if (local_11 != '\0') goto LAB_00662c91;
  if (*(char *)((int)piVar7 + 0x20a9) != '\0') goto LAB_00663320;
  switch(*(int *)(in_ECX + 0x2c)) {
  case 1:
  case 3:
  case 4:
  case 8:
  case 10:
  case 0xb:
  case 0xd:
  case 0x12:
  case 0x13:
    if (0 < piVar7[0x4da]) {
      FUN_00759400(0xffffffff);
      cVar3 = FUN_00771550(0x55,0);
      if ((cVar3 != '\0') && (iVar5 = FUN_007e9020(3), iVar5 == 0)) {
        if (*(int *)(in_ECX + 0x2c) == 4) {
          cVar3 = FUN_00771550(0x55,0);
          if (cVar3 != '\0') {
            fVar19 = (float10)FUN_007e9080();
            local_20 = (code *)(float)fVar19;
            if ((float)local_20 < 0.4) {
              uVar11 = FUN_007cb6e0(0x55);
              goto code_r0x00662c8a;
            }
            if (0.8 <= (float)local_20) {
              bVar18 = (float)local_20 == 0.95;
              bVar17 = 0.95 < (float)local_20;
              goto code_r0x006629f0;
            }
            uVar21 = 0;
            uVar11 = 0;
            iVar5 = FUN_007cb6e0(0x55);
            FUN_00758a70(iVar5 * 2,uVar11,uVar21);
          }
        }
        else if (*(int *)(in_ECX + 0x2c) == 10) {
          fVar19 = (float10)FUN_007e9080();
          local_20 = (code *)(float)fVar19;
          bVar18 = (float)local_20 == 0.15;
          bVar17 = 0.15 < (float)local_20;
code_r0x006629f0:
          if (!bVar17 && !bVar18) {
            uVar11 = FUN_007cb6e0(0x55);
            FUN_007b2200(uVar11);
          }
        }
      }
      goto LAB_00662c91;
    }
    break;
  case 2:
  case 5:
  case 0xf:
  case 0x11:
    if (*(int *)(in_ECX + 0x2c) == 0xf) {
      uVar12 = *(uint *)(in_ECX + 0x410);
      if (uVar12 == 2) goto LAB_00662c91;
      if (uVar12 != 1) goto LAB_00663a50;
    }
    uVar12 = func_0x0065cf60();
    uVar2 = DAT_00c71678;
    if ((char)uVar12 != '\0') goto LAB_00663a50;
    if (piVar7[0x4ef] < 0xf) {
      local_1c = (int *)0x20;
      if (*(int *)(DAT_00c71678 + 0x26584) == 0x1e) {
        local_1c = (int *)0x820;
      }
      piVar7[0x4ef] = 0;
      local_20 = *(code **)(*piVar7 + 0x20);
      FUN_00431310(in_ECX);
      if (*(int *)(uVar2 + 0x26614) < 2) {
        uVar11 = 0x3f800000;
      }
      else {
        uVar11 = 0x41000000;
      }
      (*local_20)(uVar11,local_1c,0,auStack_68,0x1e);
      local_1c = *(int **)(in_ECX + 0x410);
      cVar3 = FUN_00771550(0x55,0);
      if (((cVar3 != '\0') && (cVar3 = FUN_00771550(0x55,0), cVar3 != '\0')) &&
         (iVar5 = FUN_007e9020(3), iVar5 == 0)) {
        fVar19 = (float10)FUN_007e9080();
        local_20 = (code *)(float)fVar19;
        if (0.4 <= (float)local_20) {
          if (0.8 <= (float)local_20) {
            if ((float)local_20 < 0.95) {
              uVar11 = FUN_007cb6e0(0x55);
              FUN_007b2200(uVar11);
            }
          }
          else {
            uVar21 = 0;
            uVar11 = 0;
            iVar5 = FUN_007cb6e0(0x55);
            FUN_00758a70(iVar5 * 2,uVar11,uVar21);
          }
        }
        else {
          uVar11 = FUN_007e90f0();
          fStack_24 = *(float *)(in_ECX + 0x33c) + 0.0;
          local_20 = (code *)(*(float *)(in_ECX + 0x340) + 40.0);
          uVar21 = FUN_00813520(auStack_34,&fStack_24,0,0,0,0);
          FUN_00428b20(6,4,uVar21,&DAT_00c7b640,in_ECX,0,uVar11);
        }
      }
      if (local_1c == (int *)0x1) goto LAB_00662c91;
    }
    break;
  case 6:
    if (*(int *)(in_ECX + 0x410) == 2) goto LAB_00662c91;
    if ((*(int *)(in_ECX + 0x410) == 1) && (0 < piVar7[0x4da])) {
      uVar11 = 0xffffffff;
      goto code_r0x00662c8a;
    }
    break;
  case 7:
    if ((char)piVar7[0x4d8] == '\0') {
      if (piVar7[0x4d7] < 1) break;
      FUN_007595b0(0xffffffff);
    }
  case 0xe:
LAB_00662c91:
    iVar5 = *(int *)(in_ECX + 0x2c);
    if ((((iVar5 == 1) || (iVar5 == 3)) ||
        ((iVar5 == 4 || (((iVar5 == 5 || (iVar5 == 6)) || (iVar5 == 7)))))) ||
       (((iVar5 == 9 || (iVar5 == 0xd)) ||
        ((iVar5 == 0xf || (((iVar5 == 0x10 || (iVar5 == 0x11)) || (iVar5 == 0x12)))))))) {
      FUN_00425ac0(0xb,piVar7);
    }
    pcVar14 = (code *)(in_ECX + 0x3c4);
    if (*(int *)(in_ECX + 0x3c4) != 0) {
      local_20 = pcVar14;
      FUN_004cf210(&local_20);
    }
    *(int **)pcVar14 = piVar7;
    if (piVar7 != (int *)0x0) {
      FUN_004cdcf0(pcVar14);
    }
    iVar5 = *(int *)(in_ECX + 0x2c);
    if ((((((iVar5 == 4) || (iVar5 == 5)) || (iVar5 == 7)) || ((iVar5 == 9 || (iVar5 == 0xd)))) ||
        (iVar5 == 0x12)) && (cVar3 = FUN_00771550(0xb6,0), cVar3 != '\0')) {
      if (piVar7[0x5e0] - piVar7[0x5df] >> 4 < 0xb7) {
        FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
      }
      iVar5 = FUN_007e9020(4);
      if (iVar5 == 0) {
        if (piVar7[0x5e0] - piVar7[0x5df] >> 4 < 0xb7) {
          FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
        }
        iVar5 = FUN_007e9020((*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >>
                             2) + -1);
        local_20 = (code *)(iVar5 + 1);
        local_1c = (int *)(DAT_00c7169c + 0x2a404);
        piVar6 = (int *)FUN_0072fd10(local_20);
        if (((piVar6 == (int *)0x0) || (cVar3 = FUN_0072fe30(local_20), cVar3 == '\0')) ||
           (*piVar6 != 3)) {
          if (local_1c[1] - *local_1c >> 2 < 0x249) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = *(int **)(*local_1c + 0x920);
          }
        }
        if ((piVar6[0x33] == 0) || (*(short *)(piVar6[0x33] + 400) < 1)) {
          if (local_1c[1] - *local_1c >> 2 < 0x249) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = *(int **)(*local_1c + 0x920);
          }
        }
        iVar5 = FUN_007cb6e0(0xb6);
        if (iVar5 == 1) {
          FUN_005c93b0(piVar6[1],in_ECX + 0x33c,1,0);
        }
        else if ((iVar5 == 2) || (iVar5 == 3)) {
          pcVar14 = (code *)0x0;
          local_1c = (int *)0x0;
          local_40 = (int *)0x0;
          local_3c = (code *)0x0;
          local_20 = (code *)0x0;
          local_38 = (code *)0x0;
          local_8 = 0;
          if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 != 0) {
            pcVar13 = (code *)0x0;
            pcVar16 = (code *)0x0;
            do {
              piVar7 = (int *)FUN_0072fd10(pcVar13);
              if ((((piVar7 != (int *)0x0) && (*piVar7 == 3)) && (piVar7[0x33] != 0)) &&
                 (0 < *(short *)(piVar7[0x33] + 400))) {
                local_20 = pcVar13;
                if (pcVar14 == pcVar16) {
                  FUN_0042c920(pcVar14,&local_20);
                  pcVar14 = local_3c;
                  pcVar16 = local_38;
                }
                else {
                  *(code **)pcVar14 = pcVar13;
                  local_3c = pcVar14 + 4;
                  pcVar14 = local_3c;
                }
              }
              pcVar13 = pcVar13 + 1;
            } while (pcVar13 < (code *)(*(int *)(DAT_00c7169c + 0x2a408) -
                                        *(int *)(DAT_00c7169c + 0x2a404) >> 2));
            local_1c = local_40;
            piVar7 = local_18;
            in_ECX = local_28;
            local_20 = pcVar16;
          }
          local_40 = local_1c;
          if (piVar7[0x5e0] - piVar7[0x5df] >> 4 < 0xb7) {
            FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
          }
          iVar5 = FUN_007e9020((int)pcVar14 - (int)local_1c >> 2);
          piVar6 = local_1c;
          FUN_005c93b0(local_1c[iVar5],in_ECX + 0x33c,1,0);
          local_8 = 0xffffffff;
          if (piVar6 != (int *)0x0) {
            uVar12 = (int)local_20 - (int)piVar6 & 0xfffffffc;
            piVar15 = piVar6;
            if (0xfff < uVar12) {
              piVar15 = (int *)piVar6[-1];
              uVar12 = uVar12 + 0x23;
              if (0x1f < (uint)((int)piVar6 + (-4 - (int)piVar15))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(piVar15,uVar12);
          }
        }
        local_20 = (code *)0x1d7;
        FUN_00956780();
        FUN_0092dc30(local_20,0x3f800000,2,0,0x3f800000,0);
      }
    }
    iVar5 = *(int *)(in_ECX + 0x2c);
    if ((iVar5 != 6) && (iVar5 != 0xf)) {
      if (iVar5 == 4) {
LAB_00663566:
        local_20 = (code *)0xf9;
LAB_0066356d:
        FUN_00956780();
        FUN_0092dc30(local_20,0x3f800000,2,0,0x3f800000,0);
        *(int *)(in_ECX + 0x420) = *(int *)(in_ECX + 0x420) + 1;
        if ((*(int *)(in_ECX + 0x2c) == 0xd) || (*(int *)(in_ECX + 0x2c) == 0x12)) {
          iVar8 = FUN_007e9020(3);
          iVar5 = FUN_007e9020(2);
          iVar5 = iVar5 + iVar8;
          iVar8 = iVar5;
          if (*(int *)(DAT_00c71678 + 0x269c8) == 1) {
            iVar8 = 2;
            goto LAB_0066362f;
          }
        }
        else {
          iVar8 = FUN_007e9020(4);
          iVar9 = FUN_007e9020(4);
          iVar5 = FUN_007e9020(2);
          iVar5 = iVar5 + iVar8 + iVar9;
          iVar8 = iVar5;
          if (*(int *)(DAT_00c71678 + 0x269c8) == 1) {
            iVar8 = 5;
LAB_0066362f:
            if (iVar8 < iVar5) {
              iVar8 = iVar5;
            }
          }
        }
        if (iVar8 < *(int *)(in_ECX + 0x420)) {
          iVar5 = FUN_007e9020(2);
          *(int *)(in_ECX + 0x420) = iVar5 + 2;
          cVar3 = FUN_007706e0(0x2e,0);
          if (cVar3 != '\0') {
            *(int *)(in_ECX + 0x420) = *(int *)(in_ECX + 0x420) + 1;
          }
LAB_00663164:
          *(undefined4 *)(in_ECX + 0x410) = 2;
          pcVar20 = "PayPrize";
        }
        else {
LAB_0066312b:
          pcVar20 = "PayNothing";
        }
      }
      else {
        if (iVar5 == 5) {
          local_20 = (code *)0x96;
          goto LAB_0066356d;
        }
        if ((iVar5 == 0xd) || (iVar5 == 0x12)) goto LAB_00663566;
        if (iVar5 == 7) {
          local_20 = (code *)0x3b;
          FUN_00956780();
          FUN_0092dc30(local_20,0x40000000,2,0,0x3f800000,0);
          local_28 = FUN_007e9020(100);
          iVar5 = piVar7[0x4d8];
          iVar8 = FUN_0040b220(2);
          piVar7 = local_18;
          *(bool *)(iVar8 + 0x74) = (char)iVar5 == '\0';
          iVar5 = local_18[0x4d8];
          iVar8 = FUN_0040b220(3);
          *(char *)(iVar8 + 0x74) = (char)iVar5;
          if ((char)piVar7[0x4d8] != '\0') {
            FUN_00759660();
            *(undefined1 *)(in_ECX + 0x418) = 1;
            goto LAB_00663164;
          }
          if (local_28 < 0x23) goto LAB_00663164;
          goto LAB_0066312b;
        }
        if (iVar5 != 9) {
          if ((iVar5 == 8) || (iVar5 == 10)) {
LAB_006634f6:
            pcVar20 = "CoinInsert";
            if (((iVar5 == 8) || (iVar5 == 0xb)) || (iVar5 == 0x13)) {
LAB_0066350d:
              if (*(ushort *)(in_ECX + 0x42a) < 0x79) {
                pcVar20 = "CoinInsert2";
                if (*(ushort *)(in_ECX + 0x42a) < 0x3d) {
                  pcVar20 = "CoinInsert";
                }
              }
              else {
                pcVar20 = "CoinInsert3";
              }
            }
            cVar3 = FUN_0040aaf0(pcVar20,1);
            if (cVar3 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(in_ECX + 0xac) = 1;
            }
            *(undefined4 *)(in_ECX + 0x410) = 2;
            goto LAB_00663323;
          }
          if (iVar5 == 0xb) {
            piVar7 = *(int **)(in_ECX + 0x3c8);
            if (piVar7 == (int *)0x0) {
              *(undefined1 *)(in_ECX + 0x544) = 1;
            }
            else if (((piVar7 == param_1) || (piVar7 == (int *)param_1[0x79a])) ||
                    (param_1[0x79b] != 0)) {
              *(undefined1 *)(in_ECX + 0x544) = 1;
            }
            else {
              *(undefined1 *)(in_ECX + 0x544) = 0;
            }
            goto LAB_0066350d;
          }
          if (iVar5 == 0x13) goto LAB_006634f6;
          if (iVar5 == 2) {
            FUN_00929b40(0x11,1);
            local_20 = (code *)0xae;
LAB_006632c1:
            FUN_00956780();
            FUN_0092dc30(local_20,0x3f800000,2,0,0x3f800000,0);
            *(undefined4 *)(in_ECX + 0x410) = 2;
            *(undefined2 *)(in_ECX + 0x41c) = 0x1e;
            pcVar20 = "Initiate";
          }
          else {
            if ((iVar5 == 1) || (iVar5 == 3)) {
              local_20 = (code *)0x18;
              goto LAB_006632c1;
            }
            if (iVar5 != 0xe) {
              if (iVar5 == 0x11) {
                *(undefined4 *)(in_ECX + 0x410) = 2;
                *(undefined2 *)(in_ECX + 0x41c) = 0x1e;
                FUN_0040a380("Initiate",0);
                pcVar20 = "HeartInsert";
              }
              else {
                if (iVar5 != 0x10) break;
                local_20 = (code *)0x18;
                FUN_00956780();
                FUN_0092dc30(local_20,0x3f800000,2,0,0x3f800000,0);
                *(undefined4 *)(in_ECX + 0x410) = 2;
                *(undefined2 *)(in_ECX + 0x41c) = 0x1e;
                FUN_0040a380("Initiate",0);
                pcVar20 = "CoinInsert";
              }
              cVar3 = FUN_0040aaf0(pcVar20,1);
              if (cVar3 != '\0') {
                FUN_0040a1b0();
                *(undefined1 *)(in_ECX + 0xac) = 1;
              }
              break;
            }
            *(undefined4 *)(in_ECX + 0x410) = 2;
            *(undefined2 *)(in_ECX + 0x41c) = 0x1e;
            pcVar20 = "PayPrize";
          }
          FUN_0040a380(pcVar20,0);
          break;
        }
        local_20 = (code *)0xf9;
        FUN_00956780();
        FUN_0092dc30(local_20,0x3f800000,2,0,0x3f800000,0);
        *(undefined4 *)(in_ECX + 0x414) = 0;
        cVar3 = *(char *)((int)piVar7 + 0x1361);
        iVar5 = FUN_0040b220(2);
        piVar7 = local_18;
        *(bool *)(iVar5 + 0x74) = cVar3 == '\0';
        uVar1 = *(undefined1 *)((int)local_18 + 0x1361);
        iVar5 = FUN_0040b220(3);
        *(undefined1 *)(iVar5 + 0x74) = uVar1;
        if (*(char *)((int)piVar7 + 0x1361) == '\0') {
          uVar12 = FUN_007e9020(100);
          if (uVar12 < 0x19) {
            *(undefined4 *)(in_ECX + 0x414) = 1;
          }
          else if (uVar12 < 0x23) {
            *(undefined4 *)(in_ECX + 0x414) = 2;
          }
          else if (uVar12 < 0x28) {
            *(undefined4 *)(in_ECX + 0x414) = 3;
          }
        }
        else {
          *(undefined4 *)(in_ECX + 0x414) = 3;
          FUN_007c8fc0();
        }
        if (*(int *)(in_ECX + 0x414) == 0) {
          pcVar20 = "PayNothing";
        }
        else {
          *(undefined4 *)(in_ECX + 0x410) = 2;
          pcVar20 = "PayPrize";
        }
      }
      cVar3 = FUN_0040a5d0(pcVar20,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      break;
    }
    if (*(int *)(in_ECX + 0x410) == 1) {
      FUN_0040a380("PayShuffle",0);
      cVar3 = FUN_0040a5d0("Prizes",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x470) = 1;
      }
      if (*(int *)(in_ECX + 0x2c) == 0xf) {
        iVar5 = FUN_007e9020(6);
        *(undefined4 *)(in_ECX + 0x414) = *(undefined4 *)(&DAT_00b64c18 + iVar5 * 4);
        iVar5 = FUN_007e9020(0xd);
        if (iVar5 == 0) {
          *(undefined4 *)(in_ECX + 0x414) = 100;
          iVar5 = 100;
        }
        else {
          iVar5 = *(int *)(in_ECX + 0x414);
        }
        uVar12 = 0;
        if (*(int *)(in_ECX + 0x4ac) != 0) {
          do {
            iVar5 = *(int *)(in_ECX + 0x414);
            if (uVar12 == 0) {
              bVar18 = iVar5 == 0;
LAB_0066371c:
              if (!bVar18) goto LAB_00663722;
LAB_006637e7:
              iVar5 = FUN_0040b220(uVar12);
              *(undefined1 *)(iVar5 + 0x74) = 1;
            }
            else {
              if (uVar12 == 1) {
                bVar18 = iVar5 == 0x28;
                goto LAB_0066371c;
              }
              if (uVar12 == 2) {
                bVar18 = iVar5 == 10;
                goto LAB_0066371c;
              }
              if (uVar12 == 3) {
                bVar18 = iVar5 == 0x1e;
                goto LAB_0066371c;
              }
              if (uVar12 == 4) {
                bVar18 = iVar5 == 0x14;
                goto LAB_0066371c;
              }
              if (uVar12 == 6) {
                bVar18 = iVar5 == 300;
                goto LAB_0066371c;
              }
              if (uVar12 == 7) {
                bVar18 = iVar5 == 100;
                goto LAB_0066371c;
              }
              if (uVar12 == 5) goto LAB_006637e7;
LAB_00663722:
              iVar5 = FUN_0040b220(uVar12);
              *(undefined1 *)(iVar5 + 0x74) = 0;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < *(uint *)(in_ECX + 0x4ac));
          iVar5 = *(int *)(in_ECX + 0x414);
        }
        if (iVar5 == 100) {
          if ((*(int *)(DAT_00c71678 + 0x269c8) == 2) ||
             (puVar10 = (undefined4 *)(DAT_00c71678 + 0x1ae14),
             *(int *)(DAT_00c71678 + 0x269c8) == 3)) {
            puVar10 = (undefined4 *)(DAT_00c71678 + 0x1ae90);
          }
          uVar11 = FUN_00733610(*puVar10,*(undefined4 *)(in_ECX + 0x3ec),1,0x71,0);
          FUN_00665500(uVar11);
        }
      }
      else {
        iVar5 = FUN_007e9020(4);
        *(undefined4 *)(in_ECX + 0x414) = *(undefined4 *)(&DAT_00b64c08 + iVar5 * 4);
        iVar5 = FUN_007e9020(0xd);
        if ((iVar5 == 0) && (cVar3 = FUN_00732d00(9,0), cVar3 != '\0')) {
          *(undefined4 *)(in_ECX + 0x414) = 100;
        }
        if (((*(int *)(in_ECX + 0x414) == 10) && (cVar3 = FUN_00771550(0x16,0), cVar3 != '\0')) &&
           (iVar5 = FUN_007e9020(5), iVar5 != 0)) {
          iVar5 = FUN_007e9020(3);
          *(undefined4 *)(in_ECX + 0x414) = *(undefined4 *)(&DAT_00b64c0c + iVar5 * 4);
        }
        else {
          FUN_007e90f0();
        }
        uVar12 = 0;
        if (*(int *)(in_ECX + 0x4ac) != 0) {
          do {
            if (uVar12 == 0) {
              bVar18 = *(int *)(in_ECX + 0x414) == 100;
LAB_0066389f:
              if (!bVar18) goto LAB_006638a5;
LAB_0066396a:
              iVar5 = FUN_0040b220(uVar12);
              *(undefined1 *)(iVar5 + 0x74) = 1;
            }
            else {
              if (uVar12 == 1) {
                bVar18 = *(int *)(in_ECX + 0x414) == 0x28;
                goto LAB_0066389f;
              }
              if (uVar12 == 2) {
                bVar18 = *(int *)(in_ECX + 0x414) == 10;
                goto LAB_0066389f;
              }
              if (uVar12 == 3) {
                bVar18 = *(int *)(in_ECX + 0x414) == 0x1e;
                goto LAB_0066389f;
              }
              if (uVar12 == 4) {
                bVar18 = *(int *)(in_ECX + 0x414) == 0x14;
                goto LAB_0066389f;
              }
              if (uVar12 == 5) goto LAB_0066396a;
LAB_006638a5:
              iVar5 = FUN_0040b220(uVar12);
              *(undefined1 *)(iVar5 + 0x74) = 0;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < *(uint *)(in_ECX + 0x4ac));
        }
      }
      *(undefined4 *)(in_ECX + 0x410) = 2;
      FUN_00929b40(0xe,1);
      local_20 = (code *)0xf9;
      FUN_00956780();
      FUN_0092dc30(local_20,0x3f800000,2,0,0x3f800000,0);
      break;
    }
    if ((*(int *)(in_ECX + 0x410) != 2) ||
       ((*(int *)(in_ECX + 0x7c) != 0 && (*(char *)(in_ECX + 0x8c) != '\0')))) break;
    if (*(float *)(in_ECX + 0x33c) - 20.0 <= (float)param_1[0xcf]) {
      uVar4 = 2;
      if ((float)param_1[0xcf] <= *(float *)(in_ECX + 0x33c) + 20.0) {
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 0;
    }
    *(undefined2 *)(in_ECX + 0x41a) = uVar4;
    *(undefined4 *)(in_ECX + 0x410) = 5;
    goto LAB_00663323;
  case 9:
    if (*(char *)((int)piVar7 + 0x1361) == '\0') {
      if (piVar7[0x4d9] < 1) break;
      FUN_00759500(0xffffffff);
    }
    goto LAB_00662c91;
  case 0x10:
    if (4 < piVar7[0x4da]) {
      uVar11 = 0xfffffffb;
code_r0x00662c8a:
      FUN_00759400(uVar11);
      goto LAB_00662c91;
    }
  }
LAB_00663320:
LAB_00663323:
  if (((param_1[10] == 1) && (param_1[0xb] == 0)) && (*(int *)(in_ECX + 0x410) != 3)) {
    *(undefined2 *)(in_ECX + 0x428) = 4;
  }
  if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (uVar12 = DAT_00c71678, param_1[10] != 1)) {
    iVar5 = param_1[10];
    uVar12 = iVar5 - 10;
    if (((uVar12 < 0x3de) && (iVar5 != 1)) || (iVar5 == 4)) {
      ExceptionList = local_10;
      return CONCAT31((int3)(uVar12 >> 8),1);
    }
  }
LAB_00663a50:
  ExceptionList = local_10;
  return uVar12 & 0xffffff00;
}

