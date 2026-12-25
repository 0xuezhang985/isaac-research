/* Static decompiler output; not original source. Address 0x008fb120 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

int * FUN_008fb120(void)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined ********ppppppppuVar11;
  undefined4 *******pppppppuVar12;
  char *******pppppppcVar13;
  void *_Dst;
  undefined4 uVar14;
  char *pcVar15;
  undefined4 uVar16;
  DWORD dwMilliseconds;
  code *pcVar17;
  undefined4 uVar18;
  double dVar19;
  double dVar20;
  char *pcVar21;
  LARGE_INTEGER LStack_105a8;
  int iStack_105a0;
  int *piStack_1059c;
  int *piStack_10598;
  int *piStack_10594;
  char cStack_10590;
  undefined8 uStack_1058c;
  undefined8 uStack_10584;
  LARGE_INTEGER LStack_1057c;
  undefined4 *puStack_10574;
  int *piStack_10570;
  LARGE_INTEGER LStack_1056c;
  int *piStack_10564;
  char acStack_10560 [7];
  char cStack_10559;
  int local_514 [4];
  undefined4 local_504;
  uint local_500;
  undefined4 local_4fc;
  int local_4f8 [4];
  undefined4 local_4e8;
  uint local_4e4;
  int local_4e0 [4];
  undefined4 local_4d0;
  uint local_4cc;
  int local_4c8 [4];
  undefined4 local_4b8;
  uint local_4b4;
  undefined1 local_4b0;
  undefined4 *******local_4ac [4];
  int local_49c;
  uint local_498;
  undefined4 *******local_494 [4];
  int local_484;
  uint local_480;
  undefined4 *******local_47c [4];
  int local_46c;
  uint local_468;
  undefined ********local_464 [4];
  undefined4 local_454;
  uint local_450;
  undefined4 *******local_44c [4];
  undefined4 local_43c;
  uint local_438;
  char *******local_434 [4];
  undefined4 local_424;
  uint local_420;
  char local_41c [844];
  int iStack_d0;
  undefined *local_cc [4];
  undefined *local_bc;
  undefined *******local_b4 [2];
  basic_iostream<char,std::char_traits<char>_> local_ac [4];
  undefined4 *local_a8;
  undefined4 *local_a4;
  undefined4 *local_98;
  undefined4 *local_94;
  int *local_88;
  int *local_84;
  int local_7c;
  uint local_78;
  basic_ios<char,std::char_traits<char>_> local_64 [72];
  undefined1 local_1c [8];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b07de3;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piStack_10564 = (int *)0x0;
  uStack_1058c = (double)(ulonglong)(uint)uStack_1058c;
  local_14 = uVar4;
  piVar5 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c48c,uVar4);
  if (*piVar5 != 0) {
    cStack_10559 = '\0';
    puVar6 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c48c,uVar4);
    puVar6 = (undefined4 *)(**(code **)(*(int *)*puVar6 + 0x128))();
    puStack_10574 = puVar6;
    iStack_105a0 = FUN_00a0f4e0();
    puVar7 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c48c);
    (**(code **)(*(int *)*puVar7 + 300))(iStack_105a0,puVar6);
    cStack_10590 = '\0';
    piStack_1059c = (int *)0x0;
    piStack_10598 = (int *)0x0;
    piStack_10594 = (int *)0x0;
    puVar6 = (undefined4 *)0x0;
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    uStack_10584 = (double)(ulonglong)(uint)uStack_10584;
    pcVar17 = SteamInternal_ContextInit_exref;
    if (puStack_10574 != (undefined4 *)0x0) {
      do {
        puVar7 = (undefined4 *)(*pcVar17)(&PTR_FUN_00c5c48c);
        uVar4 = (**(code **)(*(int *)*puVar7 + 0x130))
                          (*(undefined4 *)(iStack_105a0 + (int)puVar6 * 8),
                           *(undefined4 *)(iStack_105a0 + 4 + (int)puVar6 * 8));
        if ((uVar4 & 4) != 0) {
          piStack_10564 = (int *)0x0;
          LStack_105a8.QuadPart = 0.0;
          memset(local_41c,0,0x400);
          puVar7 = (undefined4 *)(*pcVar17)(&PTR_FUN_00c5c48c);
          cVar3 = (**(code **)(*(int *)*puVar7 + 0x134))
                            (*(undefined4 *)(iStack_105a0 + (int)puVar6 * 8),
                             *(undefined4 *)(iStack_105a0 + 4 + (int)puVar6 * 8),&LStack_105a8,
                             local_41c,0x400,&piStack_10564);
          if (cVar3 != '\0') {
            iVar8 = FUN_00a5a7a0(0,0);
            piVar5 = (int *)FUN_00a178d0(iVar8,0);
            if (iVar8 != 0) {
              FUN_00aef15c(iVar8,1);
            }
            if (piVar5 != (int *)0x0) {
              local_424 = 0;
              local_420 = 0xf;
              local_434[0] = (char *******)0x0;
              local_49c = 0;
              local_498 = 0xf;
              local_4ac[0] = (undefined4 *******)0x0;
              local_46c = 0;
              local_468 = 0xf;
              local_47c[0] = (undefined4 *******)0x0;
              local_454 = 0;
              local_450 = 0xf;
              local_464[0] = (undefined ********)0x0;
              local_8._0_1_ = 4;
              iVar8 = (**(code **)(*piVar5 + 4))();
              LStack_1057c.s.HighPart = FUN_00a0f4e0();
              (**(code **)(*piVar5 + 0x14))(LStack_1057c.s.HighPart,1,iVar8);
              *(char *)(LStack_1057c.s.HighPart + iVar8) = '\0';
              (**(code **)*piVar5)(1);
              FUN_00413b90();
              local_8 = CONCAT31(local_8._1_3_,5);
              pcVar21 = (char *)0x8fb3de;
              uVar16 = LStack_1057c.s.HighPart;
              FUN_004155d0(LStack_1057c.s.HighPart);
              iVar8 = FUN_00413c70("metadata",pcVar21,uVar16);
              if (iVar8 != 0) {
                iVar8 = FUN_00413c70(&DAT_00b1c13c,pcVar21,uVar16);
                if (iVar8 != 0) {
                  pcVar21 = &DAT_00c71640;
                  if (*(char **)(iVar8 + 4) != (char *)0x0) {
                    pcVar21 = *(char **)(iVar8 + 4);
                  }
                  pcVar15 = pcVar21;
                  do {
                    cVar3 = *pcVar15;
                    pcVar15 = pcVar15 + 1;
                  } while (cVar3 != '\0');
                  uVar16 = pcVar15 + -(int)(pcVar21 + 1);
                  FUN_0040ccd0(pcVar21,uVar16);
                }
                iVar8 = FUN_00413c70("directory",pcVar21,uVar16);
                if (iVar8 != 0) {
                  pcVar21 = &DAT_00c71640;
                  if (*(char **)(iVar8 + 4) != (char *)0x0) {
                    pcVar21 = *(char **)(iVar8 + 4);
                  }
                  pcVar15 = pcVar21;
                  do {
                    cVar3 = *pcVar15;
                    pcVar15 = pcVar15 + 1;
                  } while (cVar3 != '\0');
                  uVar16 = pcVar15 + -(int)(pcVar21 + 1);
                  FUN_0040ccd0(pcVar21,uVar16);
                }
                iVar8 = FUN_00413c70(&DAT_00b1bff0,pcVar21,uVar16);
                if (iVar8 != 0) {
                  pcVar21 = &DAT_00c71640;
                  if (*(char **)(iVar8 + 4) != (char *)0x0) {
                    pcVar21 = *(char **)(iVar8 + 4);
                  }
                  pcVar15 = pcVar21;
                  do {
                    cVar3 = *pcVar15;
                    pcVar15 = pcVar15 + 1;
                  } while (cVar3 != '\0');
                  uVar16 = pcVar15 + -(int)(pcVar21 + 1);
                  FUN_0040ccd0(pcVar21,uVar16);
                }
                iVar8 = FUN_00413c70("version",pcVar21,uVar16);
                if (iVar8 != 0) {
                  pcVar21 = &DAT_00c71640;
                  if (*(char **)(iVar8 + 4) != (char *)0x0) {
                    pcVar21 = *(char **)(iVar8 + 4);
                  }
                  pcVar15 = pcVar21;
                  do {
                    cVar3 = *pcVar15;
                    pcVar15 = pcVar15 + 1;
                  } while (cVar3 != '\0');
                  FUN_0040ccd0(pcVar21,(int)pcVar15 - (int)(pcVar21 + 1));
                }
              }
              if ((undefined ********)LStack_1057c.s.HighPart != (undefined ********)0x0) {
                local_8 = CONCAT31(local_8._1_3_,6);
                FUN_00a648b0(0,0);
              }
              local_8._0_1_ = 7;
              FUN_00414730();
              local_8 = CONCAT31(local_8._1_3_,4);
              if ((local_46c == 0) || (local_49c == 0)) {
                local_8._0_1_ = 3;
                if (0xf < local_450) {
                  uVar4 = local_450 + 1;
                  ppppppppuVar11 = local_464[0];
                  if (0xfff < uVar4) {
                    ppppppppuVar11 = (undefined ********)local_464[0][-1];
                    uVar4 = local_450 + 0x24;
                    if ((char *)0x1f < (char *)((int)local_464[0] + (-4 - (int)ppppppppuVar11)))
                    goto LAB_008fc14c;
                  }
                  FUN_00aef15c(ppppppppuVar11,uVar4);
                }
              }
              else {
                iVar8 = 0;
                piVar5 = (int *)*piStack_10570;
                piVar9 = piStack_10570;
                if (piVar5 == (int *)piStack_10570[1]) {
LAB_008fb5a4:
                  uVar16 = CONCAT31((int3)((uint)piVar9 >> 8),1);
                  LStack_1056c.s.HighPart = uVar16;
                  if (iVar8 != 0) {
                    LStack_1057c.s.HighPart = (LONG)local_464;
                    if (0xf < local_450) {
                      LStack_1057c.s.HighPart = (LONG)local_464[0];
                    }
                    pcVar21 = (char *)(iVar8 + 0x78);
                    if (0xf < *(uint *)(iVar8 + 0x8c)) {
                      pcVar21 = *(char **)pcVar21;
                    }
                    if ((undefined ********)LStack_1057c.s.HighPart != (undefined ********)0x0) {
                      do {
                        LStack_1056c.s.HighPart._0_1_ = 1;
                        if (pcVar21 == (char *)0x0) goto LAB_008fb69d;
                        iVar8 = atoi(pcVar21);
                        iVar10 = atoi((char *)LStack_1057c.s.HighPart);
                        if (iVar10 < iVar8) {
                          uVar16 = 0;
                          LStack_1056c = (LARGE_INTEGER)
                                         (CONCAT44(iVar10,LStack_1056c.s.LowPart) &
                                         0xffffff00ffffffff);
LAB_008fb684:
                          if ((undefined ********)LStack_1057c.s.HighPart != (undefined ********)0x0
                             ) goto LAB_008fb69d;
                          goto LAB_008fb68d;
                        }
                        LStack_1056c.s.HighPart._0_1_ = 1;
                        iVar8 = atoi(pcVar21);
                        iVar10 = atoi((char *)LStack_1057c.s.HighPart);
                        if (iVar8 < iVar10) {
                          uVar16 = LStack_1056c.s.HighPart;
                          goto LAB_008fb684;
                        }
                        ppppppppuVar11 =
                             (undefined ********)strchr((char *)(LStack_1057c.s.HighPart + 1),0x2e);
                        LStack_1057c.s.HighPart = (LONG)ppppppppuVar11;
                        pcVar21 = strchr(pcVar21 + 1,0x2e);
                        if (ppppppppuVar11 != (undefined ********)0x0) {
                          ppppppppuVar11 = (undefined ********)((int)ppppppppuVar11 + 1);
                          LStack_1057c.s.HighPart = (LONG)ppppppppuVar11;
                        }
                        if (pcVar21 != (char *)0x0) {
                          pcVar21 = pcVar21 + 1;
                        }
                      } while (ppppppppuVar11 != (undefined ********)0x0);
                      uVar16 = 1;
                    }
LAB_008fb68d:
                    uVar4 = uVar16 & 0xff;
                    if (pcVar21 == (char *)0x0) {
                      uVar4 = 0;
                    }
                    LStack_1056c.s.HighPart = uVar4;
                  }
                }
                else {
                  do {
                    iVar8 = *piVar5;
                    pppppppuVar12 = local_47c;
                    if (0xf < local_468) {
                      pppppppuVar12 = local_47c[0];
                    }
                    piVar9 = (int *)FUN_0040cae0(pppppppuVar12,local_46c);
                    if ((char)piVar9 != '\0') goto LAB_008fb5a4;
                    piVar5 = piVar5 + 1;
                  } while (piVar5 != (int *)piStack_10570[1]);
                  LStack_1056c.s.HighPart._0_1_ = 1;
                }
LAB_008fb69d:
                pcVar21 = local_41c;
                local_504 = 0;
                local_500 = 0xf;
                local_514[0] = 0;
                do {
                  cVar3 = *pcVar21;
                  pcVar21 = pcVar21 + 1;
                } while (cVar3 != '\0');
                FUN_0040ccd0(local_41c,(int)pcVar21 - (int)(local_41c + 1));
                local_8._0_1_ = 8;
                local_484 = 0;
                local_480 = 0xf;
                local_494[0] = (undefined4 *******)0x0;
                pcVar21 = &DAT_00c72e28;
                do {
                  pcVar15 = pcVar21;
                  pcVar21 = pcVar15 + 1;
                } while (*pcVar15 != '\0');
                FUN_0040ccd0(&DAT_00c72e28,pcVar15 + -0xc72e28);
                local_8._0_1_ = 9;
                uVar2 = (undefined1)local_8;
                local_8._0_1_ = 9;
                acStack_10560[0] = '_';
                if (local_49c == 0x7fffffff) goto LAB_008fc544;
                pppppppuVar12 = local_4ac;
                if (0xf < local_498) {
                  pppppppuVar12 = local_4ac[0];
                }
                FUN_00421680(piStack_10564,local_49c,pppppppuVar12,local_49c,acStack_10560,1);
                uVar16 = uStack_1058c._4_4_;
                uStack_1058c = (double)((ulonglong)uStack_1058c | 0x100000000);
                local_8._0_1_ = 10;
                pppppppuVar12 = local_44c;
                if (0xf < local_438) {
                  pppppppuVar12 = local_44c[0];
                }
                FUN_004997f0(pppppppuVar12,local_43c);
                local_8._0_1_ = 9;
                if (0xf < local_438) {
                  uVar4 = local_438 + 1;
                  pppppppuVar12 = local_44c[0];
                  if (0xfff < uVar4) {
                    pppppppuVar12 = (undefined4 *******)local_44c[0][-1];
                    uVar4 = local_438 + 0x24;
                    if (0x1f < (uint)((int)local_44c[0] + (-4 - (int)pppppppuVar12)))
                    goto LAB_008fc14c;
                  }
                  FUN_00aef15c(pppppppuVar12,uVar4);
                }
                pppppppuVar12 = local_47c;
                if (0xf < local_468) {
                  pppppppuVar12 = local_47c[0];
                }
                FUN_004997f0(pppppppuVar12,local_46c);
                if (LStack_1056c.s.HighPart._0_1_ == '\0') {
                  uVar2 = (undefined1)local_8;
                  if (0x7fffffffU - local_484 < 0xe) goto LAB_008fc544;
                  pppppppuVar12 = local_494;
                  if (0xf < local_480) {
                    pppppppuVar12 = local_494[0];
                  }
                  FUN_00421680(piStack_10564,local_484,pppppppuVar12,local_484,"/unfinished.it",0xe)
                  ;
                  uStack_1058c = (double)(CONCAT44(uVar16,(uint)uStack_1058c) | 0x300000000);
                  local_8._0_1_ = 0xb;
                  pppppppuVar12 = local_44c;
                  if (0xf < local_438) {
                    pppppppuVar12 = local_44c[0];
                  }
                  iVar8 = FUN_00a17180(pppppppuVar12);
                  acStack_10560[0] = iVar8 != 0;
                  if (iVar8 != 0) {
                    local_8._0_1_ = 0xc;
                    FUN_00a648b0(0,0);
                  }
                  LStack_1057c.s.HighPart = LStack_1056c.s.HighPart & 0xff;
                  if (acStack_10560[0] != '\0') {
                    LStack_1057c.s.HighPart = (LONG)(undefined ********)0x1;
                  }
                  local_8._0_1_ = 9;
                  if (0xf < local_438) {
                    uVar4 = local_438 + 1;
                    pppppppuVar12 = local_44c[0];
                    if (0xfff < uVar4) {
                      pppppppuVar12 = (undefined4 *******)local_44c[0][-1];
                      uVar4 = local_438 + 0x24;
                      if (0x1f < (uint)((int)local_44c[0] + (-4 - (int)pppppppuVar12)))
                      goto LAB_008fc14c;
                    }
                    FUN_00aef15c(pppppppuVar12,uVar4);
                  }
                  if ((char)LStack_1057c.s.HighPart != '\0') goto LAB_008fb92d;
                }
                else {
LAB_008fb92d:
                  pppppppcVar13 = (char *******)local_434;
                  if (0xf < local_420) {
                    pppppppcVar13 = local_434[0];
                  }
                  FUN_00a112c0(1,"Updating mod \'%s\'\n",pppppppcVar13);
                  FUN_008f9f40(local_434,local_514,local_494);
                  cStack_10559 = '\x01';
                }
                local_8._0_1_ = 8;
                if (0xf < local_480) {
                  uVar4 = local_480 + 1;
                  pppppppuVar12 = local_494[0];
                  if (0xfff < uVar4) {
                    pppppppuVar12 = (undefined4 *******)local_494[0][-1];
                    uVar4 = local_480 + 0x24;
                    if (0x1f < (uint)((int)local_494[0] + (-4 - (int)pppppppuVar12)))
                    goto LAB_008fc14c;
                  }
                  FUN_00aef15c(pppppppuVar12,uVar4);
                }
                local_8._0_1_ = 4;
                if (0xf < local_500) {
                  uVar4 = local_500 + 1;
                  iVar8 = local_514[0];
                  if (0xfff < uVar4) {
                    iVar8 = *(int *)(local_514[0] + -4);
                    uVar4 = local_500 + 0x24;
                    if (0x1f < (local_514[0] - iVar8) - 4U) goto LAB_008fc14c;
                  }
                  FUN_00aef15c(iVar8,uVar4);
                }
                local_8._0_1_ = 3;
                if (0xf < local_450) {
                  uVar4 = local_450 + 1;
                  ppppppppuVar11 = local_464[0];
                  if (0xfff < uVar4) {
                    ppppppppuVar11 = (undefined ********)local_464[0][-1];
                    uVar4 = local_450 + 0x24;
                    if ((char *)0x1f < (char *)((int)local_464[0] + (-4 - (int)ppppppppuVar11)))
                    goto LAB_008fc14c;
                  }
                  FUN_00aef15c(ppppppppuVar11,uVar4);
                }
              }
              local_464[0] = (undefined ********)((uint)local_464[0] & 0xffffff00);
              local_450 = 0xf;
              local_454 = 0;
              if (0xf < local_468) {
                local_8._0_1_ = 2;
                local_450 = 0xf;
                local_454 = 0;
                uVar4 = local_468 + 1;
                pppppppuVar12 = local_47c[0];
                if (0xfff < uVar4) {
                  pppppppuVar12 = (undefined4 *******)local_47c[0][-1];
                  uVar4 = local_468 + 0x24;
                  if (0x1f < (uint)((int)local_47c[0] + (-4 - (int)pppppppuVar12)))
                  goto LAB_008fc14c;
                }
                FUN_00aef15c(pppppppuVar12,uVar4);
              }
              local_8._0_1_ = 1;
              if (0xf < local_498) {
                uVar4 = local_498 + 1;
                pppppppuVar12 = local_4ac[0];
                if (0xfff < uVar4) {
                  pppppppuVar12 = (undefined4 *******)local_4ac[0][-1];
                  uVar4 = local_498 + 0x24;
                  if (0x1f < (uint)((int)local_4ac[0] + (-4 - (int)pppppppuVar12)))
                  goto LAB_008fc14c;
                }
                FUN_00aef15c(pppppppuVar12,uVar4);
              }
              local_8._0_1_ = 0;
              if (0xf < local_420) {
                uVar4 = local_420 + 1;
                pppppppcVar13 = local_434[0];
                if (0xfff < uVar4) {
                  pppppppcVar13 = (char *******)local_434[0][-1];
                  uVar4 = local_420 + 0x24;
                  if ((char *)0x1f < (char *)((int)local_434[0] + (-4 - (int)pppppppcVar13)))
                  goto LAB_008fc14c;
                }
                FUN_00aef15c(pppppppcVar13,uVar4);
              }
            }
            puVar6 = uStack_10584._4_4_;
            pcVar17 = SteamInternal_ContextInit_exref;
          }
        }
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        uStack_10584 = (double)CONCAT44(puVar6,(uint)uStack_10584);
      } while (puVar6 < puStack_10574);
    }
    piVar5 = (int *)*piStack_10570;
    if (piVar5 != (int *)piStack_10570[1]) {
      LStack_1057c.s.HighPart = (LONG)local_b4;
      do {
        iVar8 = *piVar5;
        local_cc[0] = &DAT_00b1b17c;
        LStack_1056c.QuadPart = 0.0;
        local_bc = &DAT_00b1b174;
        puStack_10574 = (undefined4 *)(iVar8 + 0x90);
        std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>
                  (local_64);
        local_8 = CONCAT31(local_8._1_3_,0xd);
        piStack_10564 = (int *)(uStack_1058c._4_4_ | 4);
        uStack_1058c = (double)((ulonglong)uStack_1058c | 0x400000000);
        std::basic_iostream<char,std::char_traits<char>_>::
        basic_iostream<char,std::char_traits<char>_>
                  ((basic_iostream<char,std::char_traits<char>_> *)local_cc,
                   (basic_streambuf<char,std::char_traits<char>_> *)local_b4);
        local_8 = 0xe;
        *(undefined ***)((int)local_cc + *(int *)(local_cc[0] + 4)) =
             std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
        *(int *)((int)&iStack_d0 + *(int *)(local_cc[0] + 4)) = *(int *)(local_cc[0] + 4) + -0x68;
        std::basic_streambuf<char,std::char_traits<char>_>::
        basic_streambuf<char,std::char_traits<char>_>
                  ((basic_streambuf<char,std::char_traits<char>_> *)local_b4);
        local_8._0_1_ = 0xf;
        local_b4[0] = (undefined *******)
                      std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::
                      vftable;
        uVar4 = *(uint *)(iVar8 + 0xa0);
        uStack_10584 = (double)CONCAT44(uVar4,(uint)uStack_10584);
        if (0xf < *(uint *)(iVar8 + 0xa4)) {
          puStack_10574 = *(undefined4 **)(iVar8 + 0x90);
        }
        if (0x7fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
          std::_Xbad_alloc();
        }
        if (uVar4 == 0) {
          local_7c = 0;
        }
        else {
          _Dst = (void *)FUN_0040cf00();
          memcpy(_Dst,puStack_10574,(size_t)uStack_10584._4_4_);
          local_7c = (int)uStack_10584._4_4_ + (int)_Dst;
          *local_a8 = _Dst;
          *local_98 = _Dst;
          *local_88 = (int)uStack_10584._4_4_;
          *local_a4 = _Dst;
          *local_94 = _Dst;
          *local_84 = local_7c - (int)_Dst;
        }
        local_78 = (uint)(uVar4 != 0);
        local_8._0_1_ = 0x10;
        std::basic_istream<char,std::char_traits<char>_>::operator>>
                  ((basic_istream<char,std::char_traits<char>_> *)local_cc,(__uint64 *)&LStack_1056c
                  );
        if (LStack_1056c.s.LowPart != 0 || LStack_1056c.s.HighPart != 0) {
          iVar8 = *piVar5;
          piVar9 = (int *)(iVar8 + 0x90);
          if (0xf < *(uint *)(iVar8 + 0xa4)) {
            piVar9 = (int *)*piVar9;
          }
          iVar8 = FUN_00557bd0(0,piVar9,*(undefined4 *)(iVar8 + 0xa0));
          if (iVar8 != -1) {
            puVar6 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c48c);
            uVar4 = (**(code **)(*(int *)*puVar6 + 0x130))
                              (LStack_1056c.s.LowPart,LStack_1056c.s.HighPart);
            if ((uVar4 & 1) == 0) {
              piVar9 = (int *)*piVar5;
              pcVar21 = &DAT_00c72e28;
              do {
                pcVar15 = pcVar21;
                pcVar21 = pcVar15 + 1;
              } while (*pcVar15 != '\0');
              pcVar15 = pcVar15 + -0xc72e28;
              piVar1 = piVar9 + 4;
              uVar2 = (undefined1)local_8;
              if ((char *)(0x7fffffff - *piVar1) < pcVar15) {
LAB_008fc544:
                local_8._0_1_ = uVar2;
                FUN_0040ccc0();
                pcVar17 = (code *)swi(3);
                piVar5 = (int *)(*pcVar17)();
                return piVar5;
              }
              if (0xf < (uint)piVar9[5]) {
                piVar9 = (int *)*piVar9;
              }
              FUN_00421680(piStack_10564,pcVar15,&DAT_00c72e28,pcVar15,piVar9,*piVar1);
              uStack_1058c = (double)((ulonglong)uStack_1058c | 0x800000000);
              iVar8 = *piVar5;
              piVar9 = (int *)(iVar8 + 0x18);
              local_4e8 = 0;
              local_4e4 = 0xf;
              local_4f8[0] = 0;
              local_4d0 = 0;
              local_4cc = 0xf;
              local_4e0[0] = 0;
              local_4b8 = 0;
              local_4b4 = 0xf;
              local_4c8[0] = 0;
              local_8._0_1_ = 0x12;
              if (local_4f8 != piVar9) {
                if (0xf < *(uint *)(iVar8 + 0x2c)) {
                  piVar9 = (int *)*piVar9;
                }
                FUN_0040ccd0(piVar9,*(undefined4 *)(iVar8 + 0x28));
              }
              pppppppuVar12 = local_44c;
              if (0xf < local_438) {
                pppppppuVar12 = local_44c[0];
              }
              FUN_0040ccd0(pppppppuVar12,local_43c);
              piVar9 = piStack_10598;
              local_4fc = 2;
              local_4b0 = 0;
              if (piStack_10598 == piStack_10594) {
                FUN_008fc7e0(piStack_10598,&local_4fc);
              }
              else {
                piStack_10564 = piStack_10598;
                *piStack_10598 = 2;
                FUN_0040cf50(local_4f8);
                local_8._0_1_ = 0x13;
                FUN_0040cf50(local_4e0);
                local_8._0_1_ = 0x14;
                FUN_0040cf50(local_4c8);
                *(undefined1 *)(piVar9 + 0x13) = local_4b0;
                piStack_10598 = piStack_10598 + 0x14;
              }
              local_8._0_1_ = 0x11;
              if (0xf < local_4b4) {
                uVar4 = local_4b4 + 1;
                iVar8 = local_4c8[0];
                if (0xfff < uVar4) {
                  iVar8 = *(int *)(local_4c8[0] + -4);
                  uVar4 = local_4b4 + 0x24;
                  if (0x1f < (local_4c8[0] - iVar8) - 4U) goto LAB_008fc14c;
                }
                FUN_00aef15c(iVar8,uVar4);
              }
              if (0xf < local_4cc) {
                uVar4 = local_4cc + 1;
                iVar8 = local_4e0[0];
                if (0xfff < uVar4) {
                  iVar8 = *(int *)(local_4e0[0] + -4);
                  uVar4 = local_4cc + 0x24;
                  if (0x1f < (local_4e0[0] - iVar8) - 4U) goto LAB_008fc14c;
                }
                FUN_00aef15c(iVar8,uVar4);
              }
              if (0xf < local_4e4) {
                uVar4 = local_4e4 + 1;
                iVar8 = local_4f8[0];
                if (0xfff < uVar4) {
                  iVar8 = *(int *)(local_4f8[0] + -4);
                  uVar4 = local_4e4 + 0x24;
                  if (0x1f < (local_4f8[0] - iVar8) - 4U) goto LAB_008fc14c;
                }
                FUN_00aef15c(iVar8,uVar4);
              }
              local_8._0_1_ = 0x10;
              cStack_10559 = '\x01';
              if (0xf < local_438) {
                uVar4 = local_438 + 1;
                pppppppuVar12 = local_44c[0];
                if (0xfff < uVar4) {
                  pppppppuVar12 = (undefined4 *******)local_44c[0][-1];
                  uVar4 = local_438 + 0x24;
                  if (0x1f < (uint)((int)local_44c[0] + (-4 - (int)pppppppuVar12)))
                  goto LAB_008fc14c;
                }
                FUN_00aef15c(pppppppuVar12,uVar4);
              }
            }
          }
        }
        local_8._0_1_ = 0;
        *(undefined ***)((int)local_cc + *(int *)(local_cc[0] + 4)) =
             std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
        *(int *)((int)&iStack_d0 + *(int *)(local_cc[0] + 4)) = *(int *)(local_cc[0] + 4) + -0x68;
        FUN_004141a0();
        std::basic_iostream<char,std::char_traits<char>_>::
        ~basic_iostream<char,std::char_traits<char>_>(local_ac);
        std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>
                  (local_64);
        piVar5 = piVar5 + 1;
      } while (piVar5 != (int *)piStack_10570[1]);
    }
    if (piStack_1059c != piStack_10598) {
      *(undefined1 *)(piStack_10570 + 0x8006) = 1;
      if (*(char *)((int)piStack_10570 + 0x2013d) == '\0') {
        local_424 = 0;
        local_420 = 0xf;
        local_434[0] = (char *******)0x0;
        local_434[0] = (char *******)FUN_0040cf00();
        local_424 = 0x13;
        local_420 = 0x1f;
        *local_434[0] = (char ******)0x2f786667;
        local_434[0][1] = (char ******)0x6c2f6975;
        local_434[0][2] = (char ******)0x6964616f;
        local_434[0][3] = (char ******)0x612e676e;
        *(undefined2 *)(local_434[0] + 4) = 0x6d6e;
        *(char *)((int)local_434[0] + 0x12) = '2';
        *(char *)((int)local_434[0] + 0x13) = '\0';
        local_8._0_1_ = 0x15;
        FUN_0040bd50(local_434,1);
        local_8._0_1_ = 0;
        if (0xf < local_420) {
          uVar4 = local_420 + 1;
          pppppppcVar13 = local_434[0];
          if (0xfff < uVar4) {
            pppppppcVar13 = (char *******)local_434[0][-1];
            uVar4 = local_420 + 0x24;
            if ((char *)0x1f < (char *)((int)local_434[0] + (-4 - (int)pppppppcVar13))) {
LAB_008fc14c:
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pppppppcVar13,uVar4);
        }
      }
      uVar4 = FUN_006eef60();
      FUN_0041e420(local_1c,8,&DAT_00b1bb84,(uVar4 & 3) + 1);
      piVar5 = piStack_10570;
      cVar3 = FUN_0040a5d0(local_1c,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(piVar5 + 0x801e) = 1;
      }
      FUN_0040ccd0(&DAT_00b1a4ec,0);
      piStack_10564 = piVar5 + 0x8003;
      (**(code **)(piVar5[0x8003] + 8))(FUN_008fa390,4,0x1f9c0,&piStack_1059c);
      piVar9 = piStack_10570;
      uVar16 = 0;
      uVar18 = 0;
      uStack_1058c = 0.0;
      puStack_10574 = (undefined4 *)0x0;
      piVar5 = piVar5 + 0x8003;
      while (cStack_10590 == '\0') {
        if (DAT_00c73680 == 0) {
          FUN_00a69f60(0x10001,0);
          uStack_10584 = 0.0;
        }
        else {
          QueryPerformanceCounter(&LStack_1057c);
          FUN_00aefe20();
          uStack_10584 = (double)CONCAT44(uVar18,uVar16);
          FUN_00aefe20();
          uStack_10584 = uStack_10584 / (double)CONCAT44(uVar18,uVar16);
        }
        uStack_1058c = 1.0 / (uStack_10584 - uStack_1058c) + 0.5;
        floor(uStack_1058c);
        uVar14 = thunk_FUN_00af0780();
        uVar16 = SUB84(uStack_10584,0);
        uVar18 = (undefined4)((ulonglong)uStack_10584 >> 0x20);
        uStack_1058c = uStack_10584;
        *(undefined4 *)(DAT_00c7169c + 0x4b12c) = uVar14;
        piVar5 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c510);
        if (*piVar5 != 0) {
          SteamAPI_RunCallbacks();
        }
        FUN_00a714e0();
        puStack_10574 = (undefined4 *)((int)puStack_10574 + 1);
        if ((((uint)puStack_10574 & 1) == 0) && (*(char *)((int)piVar9 + 0x2013d) != '\0')) {
          FUN_00409030();
          FUN_00409030();
        }
        FUN_009555c0();
        piVar5 = piStack_10564;
        if ((DAT_00c798e4 & 0x200) == 0) {
          if (DAT_00c73680 == 0) {
            FUN_00a69f60(0x10001);
            dVar19 = 0.0;
          }
          else {
            QueryPerformanceCounter(&LStack_1056c);
            FUN_00aefe20();
            dVar19 = (double)CONCAT44(uVar18,uVar16);
            FUN_00aefe20();
            dVar19 = dVar19 / (double)CONCAT44(uVar18,uVar16);
          }
          dVar19 = (0.016666666666666666 - (dVar19 - uStack_10584)) * -1000.0;
          uVar4 = ~(int)dVar19;
          dwMilliseconds = 0;
          if (uVar4 != 0 && (int)dVar19 < 0) {
            dwMilliseconds = uVar4;
          }
          if (dwMilliseconds != 0) {
            Sleep(dwMilliseconds);
          }
          do {
            if (DAT_00c73680 == 0) {
              FUN_00a69f60();
              dVar20 = 0.0;
            }
            else {
              QueryPerformanceCounter(&LStack_105a8);
              FUN_00aefe20();
              dVar20 = dVar19;
              FUN_00aefe20();
              dVar20 = dVar19 / dVar20;
            }
            uVar16 = 0x11111111;
            uVar18 = 0x3f911111;
            dVar19 = 0.016666666666666666;
            piVar5 = piStack_10564;
          } while (dVar20 - uStack_10584 < 0.016666666666666666);
        }
      }
      (**(code **)(*piVar5 + 0xc))();
      *(undefined1 *)(piStack_10570 + 0x8006) = 0;
    }
    piVar5 = piStack_10570;
    if (iStack_105a0 != 0) {
      local_8._0_1_ = 0x16;
      FUN_00a648b0(0,0);
      local_8._0_1_ = 0;
      piVar5 = piStack_10570;
    }
    if (cStack_10559 != '\0') {
      piVar5 = (int *)FUN_008f8c00();
    }
    piVar9 = piStack_10598;
    if (piStack_1059c != (int *)0x0) {
      if (piStack_1059c != piStack_10598) {
        piVar5 = piStack_1059c + 7;
        do {
          FUN_0040d040();
          FUN_0040d040();
          FUN_0040d040();
          piVar1 = piVar5 + 0xd;
          piVar5 = piVar5 + 0x14;
        } while (piVar1 != piVar9);
      }
      piVar5 = (int *)deallocate(piStack_1059c,((int)piStack_10594 - (int)piStack_1059c) / 0x50);
    }
  }
  ExceptionList = local_10;
  return piVar5;
}

