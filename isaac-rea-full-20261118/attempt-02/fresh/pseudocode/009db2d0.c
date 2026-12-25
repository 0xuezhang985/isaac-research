/* Static decompiler output; not original source. Address 0x009db2d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009db2d0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  uint local_34;
  int local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0f535;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  pcVar7 = (char *)0x0;
  local_34 = 0;
  if (*(char *)(DAT_00c7169c + 4000) == '\0') {
    pcVar4 = "gfx/ui/main menu/SaveDrawings/CorruptData.png";
  }
  else if ((*(char *)(DAT_00c7169c + 0x2c9) == '\0') &&
          (((iVar3 = *(int *)(DAT_00c7169c + 8), iVar3 != 2 || (DAT_00c71678 == 0)) ||
           ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0'))))
          )) {
    if (*(int *)(DAT_00c7169c + 0xa80) == 0) {
      if (*(int *)(DAT_00c7169c + 0xf18) < 1) {
        if ((*(char *)(DAT_00c7169c + 0x2c7) == '\0') &&
           (((iVar3 != 2 || (DAT_00c71678 == 0)) ||
            ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))
            ))) {
          if ((*(char *)(DAT_00c7169c + 0x19f) == '\0') &&
             (((iVar3 != 2 || (DAT_00c71678 == 0)) ||
              ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')
               ))))) {
            if ((*(char *)(DAT_00c7169c + 0x137) == '\0') &&
               (((iVar3 != 2 || (DAT_00c71678 == 0)) ||
                ((*(int *)(DAT_00c71678 + 0x26630) == 0 &&
                 (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
              if ((*(char *)(DAT_00c7169c + 0xa0) == '\0') &&
                 (((iVar3 != 2 || (DAT_00c71678 == 0)) ||
                  ((*(int *)(DAT_00c71678 + 0x26630) == 0 &&
                   (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
                if ((*(char *)(DAT_00c7169c + 0x91) == '\0') &&
                   (((iVar3 != 2 || (DAT_00c71678 == 0)) ||
                    ((*(int *)(DAT_00c71678 + 0x26630) == 0 &&
                     (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
                  if (*(int *)(DAT_00c7169c + 0x338) == 0) {
                    if ((*(char *)(DAT_00c7169c + 0x75) == '\0') &&
                       (((iVar3 != 2 || (DAT_00c71678 == 0)) ||
                        ((*(int *)(DAT_00c71678 + 0x26630) == 0 &&
                         (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
                      if ((*(char *)(DAT_00c7169c + 0xe7) == '\0') &&
                         (((iVar3 != 2 || (DAT_00c71678 == 0)) ||
                          ((*(int *)(DAT_00c71678 + 0x26630) == 0 &&
                           (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
                        if ((*(int *)(DAT_00c7169c + 0x2fc) < 1) &&
                           (*(int *)(DAT_00c7169c + 0x304) < 1)) {
                          if ((*(char *)(DAT_00c7169c + 0x6c) == '\0') &&
                             (((iVar3 != 2 || (DAT_00c71678 == 0)) ||
                              ((*(int *)(DAT_00c71678 + 0x26630) == 0 &&
                               (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
                            if ((*(char *)(DAT_00c7169c + 0x57) == '\0') &&
                               (((iVar3 != 2 || (DAT_00c71678 == 0)) ||
                                ((*(int *)(DAT_00c71678 + 0x26630) == 0 &&
                                 (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
                              if ((*(char *)(DAT_00c7169c + 0x6d) == '\0') &&
                                 (((iVar3 != 2 || (DAT_00c71678 == 0)) ||
                                  ((*(int *)(DAT_00c71678 + 0x26630) == 0 &&
                                   (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
                                uVar6 = *(uint *)(DAT_00c7169c + 0x2d4);
                                if (uVar6 == 0) {
                                  if ((*(char *)(DAT_00c7169c + 0x50) == '\0') &&
                                     (((iVar3 != 2 || (DAT_00c71678 == 0)) ||
                                      ((*(int *)(DAT_00c71678 + 0x26630) == 0 &&
                                       (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
                                    pcVar4 = "gfx/ui/main menu/SaveDrawings/01_Basement.png";
                                  }
                                  else {
                                    pcVar4 = "gfx/ui/main menu/SaveDrawings/02_MomKill.png";
                                  }
                                }
                                else {
                                  pcVar4 = "gfx/ui/main menu/SaveDrawings/03_Heart.png";
                                  local_34 = 0xb;
                                  if (uVar6 < 0xb) {
                                    local_34 = uVar6;
                                  }
                                }
                              }
                              else {
                                pcVar4 = "gfx/ui/main menu/SaveDrawings/04_EverythingIsTerrible.png"
                                ;
                              }
                            }
                            else {
                              pcVar4 = "gfx/ui/main menu/SaveDrawings/05_Fetus.png";
                            }
                          }
                          else {
                            pcVar4 = "gfx/ui/main menu/SaveDrawings/06_BlueBaby.png";
                          }
switchD_009db728_caseD_0:
                          pcVar7 = (char *)0x0;
                        }
                        else {
                          switch(*(int *)(DAT_00c7169c + 0x2fc)) {
                          case 0:
                            pcVar4 = "gfx/ui/main menu/SaveDrawings/12_PhotoOutline.png";
                            break;
                          case 1:
                            pcVar4 = "gfx/ui/main menu/SaveDrawings/12_Photo1Piece.png";
                            break;
                          case 2:
                            pcVar4 = "gfx/ui/main menu/SaveDrawings/11_Photo2Pieces.png";
                            break;
                          case 3:
                            pcVar4 = "gfx/ui/main menu/SaveDrawings/10_Photo3Pieces.png";
                            break;
                          case 4:
                            pcVar4 = "gfx/ui/main menu/SaveDrawings/09_Photo4Pieces.png";
                            break;
                          default:
                            pcVar4 = "gfx/ui/main menu/SaveDrawings/08_PhotoFull.png";
                          }
                          switch(*(int *)(DAT_00c7169c + 0x304)) {
                          case 0:
                            goto switchD_009db728_caseD_0;
                          case 1:
                            pcVar7 = "gfx/ui/main menu/SaveDrawings/12_Negative1Piece.png";
                            break;
                          case 2:
                            pcVar7 = "gfx/ui/main menu/SaveDrawings/11_Negative2Pieces.png";
                            break;
                          case 3:
                            pcVar7 = "gfx/ui/main menu/SaveDrawings/10_Negative3Pieces.png";
                            break;
                          case 4:
                            pcVar7 = "gfx/ui/main menu/SaveDrawings/09_Negative4Pieces.png";
                            break;
                          default:
                            pcVar7 = "gfx/ui/main menu/SaveDrawings/08_NegativeFull.png";
                          }
                        }
                      }
                      else {
                        pcVar4 = "gfx/ui/main menu/SaveDrawings/13_LambSkull.png";
                      }
                    }
                    else {
                      pcVar4 = "gfx/ui/main menu/SaveDrawings/07_GoldenGod.png";
                    }
                  }
                  else {
                    pcVar4 = "gfx/ui/main menu/SaveDrawings/16_KillMegaSatan.png";
                  }
                }
                else {
                  pcVar4 = "gfx/ui/main menu/SaveDrawings/14_PlatinumGod.png";
                }
              }
              else {
                pcVar4 = "gfx/ui/main menu/SaveDrawings/15_RealPlatinumGod.png";
              }
            }
            else {
              pcVar4 = "gfx/ui/main menu/SaveDrawings/17_1000Percent.png";
            }
          }
          else {
            pcVar4 = "gfx/ui/main menu/SaveDrawings/2SaveFilesToGo.png";
          }
        }
        else {
          pcVar4 = "gfx/ui/main menu/SaveDrawings/Mother.png";
        }
      }
      else {
        pcVar4 = "gfx/ui/main menu/SaveDrawings/Dogma.png";
      }
    }
    else {
      pcVar4 = "gfx/ui/main menu/SaveDrawings/Beast.png";
    }
  }
  else {
    pcVar4 = "gfx/ui/main menu/SaveDrawings/DeadGod.png";
  }
  local_20 = 0;
  local_1c = 0xf;
  local_30[0] = 0;
  pcVar5 = pcVar4;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  local_18 = uVar2;
  FUN_0040ccd0(pcVar4,(int)pcVar5 - (int)(pcVar4 + 1));
  local_8 = 0;
  FUN_0040bf30(0,local_30);
  local_8 = 0xffffffff;
  if (0xf < local_1c) {
    uVar6 = local_1c + 1;
    iVar3 = local_30[0];
    if (0xfff < uVar6) {
      iVar3 = *(int *)(local_30[0] + -4);
      uVar6 = local_1c + 0x24;
      if (0x1f < (local_30[0] - iVar3) - 4U) goto LAB_009db696;
    }
    FUN_00aef15c(iVar3,uVar6,uVar2);
  }
  iVar3 = FUN_0040b220(0);
  *(undefined1 *)(iVar3 + 0x74) = 1;
  if (pcVar7 == (char *)0x0) {
    iVar3 = FUN_0040b220(1);
    *(undefined1 *)(iVar3 + 0x74) = 0;
  }
  else {
    local_20 = 0;
    local_1c = 0xf;
    local_30[0] = 0;
    pcVar4 = pcVar7;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(pcVar7,(int)pcVar4 - (int)(pcVar7 + 1));
    local_8 = 1;
    FUN_0040bf30(1,local_30);
    local_8 = 0xffffffff;
    if (0xf < local_1c) {
      uVar2 = local_1c + 1;
      iVar3 = local_30[0];
      if (0xfff < uVar2) {
        iVar3 = *(int *)(local_30[0] + -4);
        uVar2 = local_1c + 0x24;
        if (0x1f < (local_30[0] - iVar3) - 4U) {
LAB_009db696:
          local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar3,uVar2);
    }
    iVar3 = FUN_0040b220(1);
    *(undefined1 *)(iVar3 + 0x74) = 1;
  }
  uVar2 = 0;
  do {
    iVar3 = FUN_0040b220(uVar2 + 2);
    if (uVar2 < local_34) {
      *(undefined1 *)(iVar3 + 0x74) = 1;
    }
    else {
      *(undefined1 *)(iVar3 + 0x74) = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0xb);
  ExceptionList = local_10;
  return;
}

