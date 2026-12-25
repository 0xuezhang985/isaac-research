/* Static decompiler output; not original source. Address 0x00421bf0 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00421bf0(undefined4 param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *****pppppuVar4;
  undefined4 ******ppppppuVar5;
  undefined4 ******ppppppuVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 *******pppppppuVar11;
  undefined4 ****ppppuVar12;
  char *pcVar13;
  byte *pbVar14;
  char *pcVar15;
  undefined4 ****_Str;
  bool bVar16;
  undefined8 uVar17;
  double dVar18;
  undefined4 uVar19;
  undefined1 auStack_100cc [8];
  int iStack_100c4;
  int iStack_100c0;
  int iStack_100bc;
  int iStack_100b8;
  undefined4 ***pppuStack_100b4;
  undefined1 auStack_100b0 [4];
  undefined4 *****pppppuStack_100ac;
  char *pcStack_100a8;
  undefined4 ******ppppppuStack_100a4;
  byte bStack_1009d;
  undefined4 ****ppppuStack_1009c;
  undefined4 ****ppppuStack_10098;
  undefined4 ****ppppuStack_10094;
  undefined4 ****ppppuStack_10090;
  undefined4 ****ppppuStack_1008c;
  undefined4 ******local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af1814;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (param_2 == 0) {
    puVar7 = &stack0xfffffffc;
    if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c7f6f0) &&
       (FUN_00aef29d(&DAT_00c7f6f0,local_24), puVar7 = puStack_20, DAT_00c7f6f0 == -1)) {
      local_14 = 0;
      DAT_00c7f6f4 = FUN_00a0f4c0(0x2c);
      *(int *)DAT_00c7f6f4 = DAT_00c7f6f4;
      *(int *)(DAT_00c7f6f4 + 4) = DAT_00c7f6f4;
      *(int *)(DAT_00c7f6f4 + 8) = DAT_00c7f6f4;
      *(undefined2 *)(DAT_00c7f6f4 + 0xc) = 0x101;
      _atexit(FUN_00b153a0);
      local_14 = 0xffffffff;
      FUN_00aef253(&DAT_00c7f6f0);
      puVar7 = puStack_20;
    }
    puStack_20 = puVar7;
    if (DAT_00c7f6f8 == 0) {
      pcStack_100a8 = "basement";
      ppppppuStack_100a4 = (undefined4 ******)0x1;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "cellar";
      ppppppuStack_100a4 = (undefined4 ******)0x2;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "caves";
      ppppppuStack_100a4 = (undefined4 ******)0x4;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "catacombs";
      ppppppuStack_100a4 = (undefined4 ******)0x5;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "depths";
      ppppppuStack_100a4 = (undefined4 ******)0x7;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "necropolis";
      ppppppuStack_100a4 = (undefined4 ******)0x8;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "womb";
      ppppppuStack_100a4 = (undefined4 ******)0xa;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "utero";
      ppppppuStack_100a4 = (undefined4 ******)0xb;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "sheol";
      ppppppuStack_100a4 = (undefined4 ******)0xe;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "cathedral";
      ppppppuStack_100a4 = (undefined4 ******)0xf;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "dark room";
      ppppppuStack_100a4 = (undefined4 ******)0x10;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "chest";
      ppppppuStack_100a4 = (undefined4 ******)0x11;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "burning basement";
      ppppppuStack_100a4 = (undefined4 ******)0x3;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "flooded caves";
      ppppppuStack_100a4 = (undefined4 ******)0x6;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "dank depths";
      ppppppuStack_100a4 = (undefined4 ******)0x9;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "scarred womb";
      ppppppuStack_100a4 = (undefined4 ******)0xc;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "blue womb";
      ppppppuStack_100a4 = (undefined4 ******)0xd;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "void";
      ppppppuStack_100a4 = (undefined4 ******)0x1a;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "downpour";
      ppppppuStack_100a4 = (undefined4 ******)0x1b;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "mines";
      ppppppuStack_100a4 = (undefined4 ******)0x1d;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "mausoleum";
      ppppppuStack_100a4 = (undefined4 ******)0x1f;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "corpse";
      ppppppuStack_100a4 = (undefined4 ******)0x21;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "dross";
      ppppppuStack_100a4 = (undefined4 ******)0x1c;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "ashpit";
      ppppppuStack_100a4 = (undefined4 ******)0x1e;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "gehenna";
      ppppppuStack_100a4 = (undefined4 ******)0x20;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
      pcStack_100a8 = "mortis";
      ppppppuStack_100a4 = (undefined4 *******)0x22;
      FUN_00423500(auStack_100b0,&pcStack_100a8);
    }
    piVar8 = (int *)FUN_00a178d0(param_1,0);
    if (piVar8 != (int *)0x0) {
      iVar9 = (**(code **)(*piVar8 + 4))();
      iStack_100bc = FUN_00a0f4e0();
      (**(code **)(*piVar8 + 0x14))(iStack_100bc,1,iVar9);
      *(undefined1 *)(iStack_100bc + iVar9) = 0;
      (**(code **)*piVar8)(1);
      FUN_00413b90();
      local_14 = 1;
      uVar19 = 0x4220d8;
      iVar9 = iStack_100bc;
      FUN_004155d0(iStack_100bc);
      iVar9 = FUN_00413c70("bosspools",uVar19,iVar9);
      if (iVar9 != 0) {
        for (iStack_100b8 = *(int *)(iVar9 + 0x18); iStack_100b8 != 0;
            iStack_100b8 = *(int *)(iStack_100b8 + 0x2c)) {
          local_2c = 0;
          local_28 = 0xf;
          local_3c[0] = (undefined4 *******)0x0;
          local_14._1_3_ = (undefined3)((uint)local_14 >> 8);
          local_14 = CONCAT31(local_14._1_3_,2);
          puVar3 = *(undefined4 **)(iStack_100b8 + 0x20);
          pppppuStack_100ac = (undefined4 ******)0x0;
          for (; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)puVar3[6]) {
            pbVar14 = &DAT_00b1c13c;
            pppuStack_100b4 = (undefined4 ***)&DAT_00c71640;
            if ((undefined4 ****)*puVar3 != (undefined4 ****)0x0) {
              pppuStack_100b4 = (undefined4 ****)*puVar3;
            }
            ppppuVar12 = (undefined4 ****)pppuStack_100b4;
            pcVar15 = &DAT_00c71640;
            if ((char *)puVar3[1] != (char *)0x0) {
              pcVar15 = (char *)puVar3[1];
            }
            do {
              bStack_1009d = *(byte *)ppppuVar12;
              bVar16 = bStack_1009d < *pbVar14;
              if (bStack_1009d != *pbVar14) {
LAB_004221a2:
                uVar10 = -(uint)bVar16 | 1;
                goto LAB_004221a7;
              }
              if (bStack_1009d == 0) break;
              bStack_1009d = *(byte *)((int)ppppuVar12 + 1);
              bVar16 = bStack_1009d < pbVar14[1];
              if (bStack_1009d != pbVar14[1]) goto LAB_004221a2;
              pbVar14 = pbVar14 + 2;
              ppppuVar12 = (undefined4 ****)((int)ppppuVar12 + 2);
            } while (bStack_1009d != 0);
            uVar10 = 0;
LAB_004221a7:
            if (uVar10 == 0) {
              pcVar13 = pcVar15;
              do {
                cVar1 = *pcVar13;
                pcVar13 = pcVar13 + 1;
              } while (cVar1 != '\0');
              FUN_0040ccd0(pcVar15,(int)pcVar13 - (int)(pcVar15 + 1));
            }
            else {
              pcVar13 = "doubletrouble";
              ppppuVar12 = (undefined4 ****)pppuStack_100b4;
              do {
                bVar2 = *(byte *)ppppuVar12;
                bVar16 = bVar2 < (byte)*pcVar13;
                if (bVar2 != *pcVar13) {
LAB_004221f0:
                  uVar10 = -(uint)bVar16 | 1;
                  goto LAB_004221f5;
                }
                if (bVar2 == 0) break;
                bVar2 = *(byte *)((int)ppppuVar12 + 1);
                bVar16 = bVar2 < (byte)pcVar13[1];
                if (bVar2 != pcVar13[1]) goto LAB_004221f0;
                ppppuVar12 = (undefined4 ****)((int)ppppuVar12 + 2);
                pcVar13 = pcVar13 + 2;
              } while (bVar2 != 0);
              uVar10 = 0;
LAB_004221f5:
              if (uVar10 == 0) {
                pppppuStack_100ac = (undefined4 *****)atoi(pcVar15);
              }
            }
            if (puVar3[4] == 0) break;
          }
          uVar10 = local_28;
          FUN_00423530(auStack_100cc,local_3c);
          iVar9 = iStack_100c4;
          if (*(char *)(iStack_100c4 + 0xd) == '\0') {
            piVar8 = (int *)(iStack_100c4 + 0x10);
            if (0xf < *(uint *)(iStack_100c4 + 0x24)) {
              piVar8 = (int *)*piVar8;
            }
            uVar17 = FUN_00423480(piVar8,*(undefined4 *)(iStack_100c4 + 0x20));
            if (((int)uVar17 < 0) || (iVar9 == DAT_00c7f6f4)) goto LAB_004224fe;
            ppppppuStack_100a4 =
                 (undefined4 ******)
                 (iStack_100c0 + (*(int *)(iVar9 + 0x28) * 0x10 - *(int *)(iVar9 + 0x28)) * 4);
            if ((undefined4 *******)ppppppuStack_100a4 != local_3c) {
              pppppppuVar11 = local_3c;
              if (0xf < uVar10) {
                pppppppuVar11 = (undefined4 *******)local_3c[0];
              }
              FUN_0040ccd0(pppppppuVar11,(int)((ulonglong)uVar17 >> 0x20));
            }
            ppppppuStack_100a4[0xe] = pppppuStack_100ac;
            ppppppuStack_100a4[7] = ppppppuStack_100a4[6];
            ppppppuStack_100a4[9] = (undefined4 ******)0x0;
            pppppuStack_100ac = *(undefined4 ******)(iStack_100b8 + 0x18);
            if ((undefined4 ******)pppppuStack_100ac != (undefined4 ******)0x0) {
              do {
                pppppuVar4 = (undefined4 *****)pppppuStack_100ac[8];
                ppppuStack_1009c = (undefined4 *****)0x0;
                ppppuStack_1008c = (undefined4 *****)0x0;
                for (; pppppuVar4 != (undefined4 *****)0x0;
                    pppppuVar4 = (undefined4 *****)pppppuVar4[6]) {
                  pbVar14 = &DAT_00b1bff0;
                  pppuStack_100b4 = (undefined4 ***)&DAT_00c71640;
                  if (*pppppuVar4 != (undefined4 ****)0x0) {
                    pppuStack_100b4 = *pppppuVar4;
                  }
                  ppppuVar12 = (undefined4 ****)pppuStack_100b4;
                  _Str = (undefined4 ****)&DAT_00c71640;
                  if (pppppuVar4[1] != (undefined4 ****)0x0) {
                    _Str = pppppuVar4[1];
                  }
                  do {
                    bStack_1009d = *(byte *)ppppuVar12;
                    bVar16 = bStack_1009d < *pbVar14;
                    if (bStack_1009d != *pbVar14) {
LAB_00422368:
                      uVar10 = -(uint)bVar16 | 1;
                      goto LAB_0042236d;
                    }
                    if (bStack_1009d == 0) break;
                    bStack_1009d = *(byte *)((int)ppppuVar12 + 1);
                    bVar16 = bStack_1009d < pbVar14[1];
                    if (bStack_1009d != pbVar14[1]) goto LAB_00422368;
                    pbVar14 = pbVar14 + 2;
                    ppppuVar12 = (undefined4 ****)((int)ppppuVar12 + 2);
                  } while (bStack_1009d != 0);
                  uVar10 = 0;
LAB_0042236d:
                  if (uVar10 == 0) {
                    ppppuStack_1009c = (undefined4 ****)atoi((char *)_Str);
                  }
                  else {
                    pcVar15 = "weight";
                    ppppuVar12 = (undefined4 ****)pppuStack_100b4;
                    do {
                      bStack_1009d = *(byte *)ppppuVar12;
                      bVar16 = bStack_1009d < (byte)*pcVar15;
                      if (bStack_1009d != *pcVar15) {
LAB_004223d2:
                        uVar10 = -(uint)bVar16 | 1;
                        goto LAB_004223d7;
                      }
                      if (bStack_1009d == 0) break;
                      bStack_1009d = *(byte *)((int)ppppuVar12 + 1);
                      bVar16 = bStack_1009d < (byte)pcVar15[1];
                      if (bStack_1009d != pcVar15[1]) goto LAB_004223d2;
                      ppppuVar12 = (undefined4 ****)((int)ppppuVar12 + 2);
                      pcVar15 = pcVar15 + 2;
                    } while (bStack_1009d != 0);
                    uVar10 = 0;
LAB_004223d7:
                    if (uVar10 == 0) {
                      dVar18 = atof((char *)_Str);
                      ppppuStack_10098 = (undefined4 ****)(float)dVar18;
                    }
                    else {
                      pbVar14 = &DAT_00b1c17c;
                      ppppuVar12 = (undefined4 ****)pppuStack_100b4;
                      do {
                        bVar2 = *(byte *)ppppuVar12;
                        bVar16 = bVar2 < *pbVar14;
                        if (bVar2 != *pbVar14) {
LAB_00422410:
                          uVar10 = -(uint)bVar16 | 1;
                          goto LAB_00422415;
                        }
                        if (bVar2 == 0) break;
                        bVar2 = *(byte *)((int)ppppuVar12 + 1);
                        bVar16 = bVar2 < pbVar14[1];
                        if (bVar2 != pbVar14[1]) goto LAB_00422410;
                        ppppuVar12 = (undefined4 ****)((int)ppppuVar12 + 2);
                        pbVar14 = pbVar14 + 2;
                      } while (bVar2 != 0);
                      uVar10 = 0;
LAB_00422415:
                      if (uVar10 == 0) {
                        ppppuStack_1008c = (undefined4 ****)atoi((char *)_Str);
                      }
                    }
                  }
                  if (pppppuVar4[4] == (undefined4 ****)0x0) break;
                }
                ppppuVar12 = ppppuStack_1009c;
                iVar9 = DAT_00c7169c;
                if (((int)ppppuStack_1009c < 0) ||
                   ((*(int *)(DAT_00c7169c + 0x2a694) - *(int *)(DAT_00c7169c + 0x2a690)) / 100 <=
                    (int)ppppuStack_1009c)) {
                  FUN_00a112c0(0x10,"BossID out of bounds\n");
                }
                ppppppuVar6 = ppppppuStack_100a4;
                ppppuStack_10094 = ppppuStack_10098;
                ppppuStack_10090 =
                     *(undefined4 *****)((int)ppppuVar12 * 100 + *(int *)(iVar9 + 0x2a690) + 0x54);
                ppppppuVar5 = (undefined4 ******)ppppppuStack_100a4[7];
                if (ppppppuVar5 == (undefined4 ******)ppppppuStack_100a4[8]) {
                  FUN_00423310(ppppppuVar5,&ppppuStack_1009c);
                }
                else {
                  *ppppppuVar5 = (undefined4 *****)ppppuStack_1009c;
                  ppppppuVar5[1] = (undefined4 *****)ppppuStack_10098;
                  ppppppuVar5[2] = (undefined4 *****)ppppuStack_10098;
                  ppppppuVar5[3] = (undefined4 *****)ppppuStack_10090;
                  ppppppuVar5[4] = (undefined4 *****)ppppuStack_1008c;
                  ppppppuStack_100a4[7] = ppppppuStack_100a4[7] + 5;
                }
                ppppppuVar6[9] =
                     (undefined4 ******)((float)ppppuStack_10094 + (float)ppppppuVar6[9]);
                pppppuStack_100ac = (undefined4 *****)pppppuStack_100ac[0xb];
              } while ((undefined4 ******)pppppuStack_100ac != (undefined4 ******)0x0);
              pppppuStack_100ac = (undefined4 ******)0x0;
            }
          }
          else {
LAB_004224fe:
            pppppppuVar11 = local_3c;
            if (0xf < uVar10) {
              pppppppuVar11 = (undefined4 *******)local_3c[0];
            }
            FUN_00a112c0(4,"Boss pool: Unknown stage \'%s\'\n",pppppppuVar11);
          }
          local_14 = CONCAT31(local_14._1_3_,1);
          if (0xf < local_28) {
            uVar10 = local_28 + 1;
            pppppppuVar11 = (undefined4 *******)local_3c[0];
            if (0xfff < uVar10) {
              pppppppuVar11 = (undefined4 *******)local_3c[0][-1];
              uVar10 = local_28 + 0x24;
              if (0x1f < (uint)((int)local_3c[0] + (-4 - (int)pppppppuVar11))) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(pppppppuVar11,uVar10);
          }
        }
      }
      local_14 = CONCAT31(local_14._1_3_,3);
      FUN_00a648b0(0,0);
      local_14 = 4;
      FUN_00414730();
    }
  }
  ExceptionList = local_1c;
  return;
}

