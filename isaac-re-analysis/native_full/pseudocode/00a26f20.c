/* Static decompiler output; not original source. Address 0x00a26f20 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a26f20(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  byte *pbVar9;
  char *_Dest;
  char *pcVar10;
  byte *pbVar11;
  char *pcVar12;
  char *pcVar13;
  byte *pbVar14;
  bool bVar15;
  undefined4 uVar16;
  undefined1 auStack_100a4 [8];
  int iStack_1009c;
  char *pcStack_10098;
  int *piStack_10094;
  int iStack_10090;
  int iStack_1008c;
  int iStack_10088;
  int iStack_10084;
  int iStack_10080;
  int iStack_1007c;
  int iStack_10078;
  undefined4 *puStack_10074;
  undefined1 *puStack_10070;
  byte *pbStack_1006c;
  undefined4 *puStack_10068;
  char *pcStack_10064;
  undefined4 *puStack_10060;
  byte *pbStack_1005c;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b11b7b;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar4 = (int *)FUN_00a178d0(param_1,0);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xc))(0,0,uVar3);
    iVar5 = (**(code **)(*piVar4 + 4))();
    piStack_10094 = (int *)FUN_00a0f4e0();
    (**(code **)(*piVar4 + 0x14))(piStack_10094,iVar5,1);
    *(char *)((int)piStack_10094 + iVar5) = '\0';
    (**(code **)*piVar4)(1);
    piVar4 = piStack_10094;
    if (piStack_10094 != (int *)0x0) {
      FUN_00413b90();
      local_8 = 0;
      uVar16 = 0xa26fe0;
      FUN_004155d0(piVar4);
      iVar5 = DAT_00c7de4c;
      DAT_00c7de4c = 0;
      if (iVar5 == 0) {
        pbStack_1006c = (byte *)FUN_00413c70("stringtable",uVar16,piVar4);
        FUN_00413c70("languages",uVar16,piVar4);
        puStack_10070 = (undefined1 *)FUN_00413c70("language",uVar16,piVar4);
        pcStack_10064 = (char *)0x0;
        for (; puStack_10070 != (undefined1 *)0x0;
            puStack_10070 = *(undefined1 **)(puStack_10070 + 0x2c)) {
          pcVar13 = "id";
          do {
            pcVar12 = pcVar13;
            pcVar13 = pcVar12 + 1;
          } while (*pcVar13 != '\0');
          pbStack_1005c = (byte *)(pcVar12 + -0xb1bfef);
          for (puVar7 = *(undefined4 **)(puStack_10070 + 0x20); puVar7 != (undefined4 *)0x0;
              puVar7 = (undefined4 *)puVar7[6]) {
            pcVar13 = (char *)*puVar7;
            if (pcVar13 == (char *)0x0) {
              piVar6 = (int *)0x0;
              pcVar13 = &DAT_00c71640;
            }
            else {
              piVar6 = (int *)puVar7[2];
            }
            if ((byte *)piVar6 == pbStack_1005c) {
              pcVar12 = (char *)((int)piVar6 + (int)pcVar13);
              if (pcVar12 <= pcVar13) {
LAB_00a270f0:
                piVar4 = (int *)&DAT_00c71640;
                if ((int *)puVar7[1] != (int *)0x0) {
                  piVar4 = (int *)puVar7[1];
                }
                uVar16 = 0xa27104;
                iStack_10090 = atoi((char *)piVar4);
                pcVar13 = pcStack_10064;
                if (iStack_10090 < 0x14) {
                  pcStack_10064 = pcStack_10064 + 1;
                  piVar4 = &iStack_10090;
                  uVar16 = 0xa27136;
                  puVar7 = (undefined4 *)FUN_00a279f0(piVar4);
                  *puVar7 = pcVar13;
                }
                break;
              }
              iVar5 = (int)&DAT_00b1bff0 - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar5]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar12 <= pcVar13) goto LAB_00a270f0;
              }
            }
          }
        }
        puStack_10068 = (undefined4 *)FUN_00413c70("category",uVar16,piVar4);
        if (puStack_10068 != (undefined4 *)0x0) {
LAB_00a27170:
          pcVar13 = "name";
          do {
            pcVar12 = pcVar13;
            pcVar13 = pcVar12 + 1;
          } while (*pcVar13 != '\0');
          puVar7 = (undefined4 *)puStack_10068[8];
          pbStack_1005c = (byte *)(pcVar12 + -0xb1c13b);
          if (puVar7 != (undefined4 *)0x0) {
LAB_00a27192:
            pcVar13 = (char *)*puVar7;
            if (pcVar13 == (char *)0x0) {
              piVar4 = (int *)0x0;
              pcVar13 = &DAT_00c71640;
            }
            else {
              piVar4 = (int *)puVar7[2];
            }
            if ((byte *)piVar4 != pbStack_1005c) goto LAB_00a2737d;
            pcVar12 = (char *)((int)piVar4 + (int)pcVar13);
            if (pcVar13 < pcVar12) {
              iVar5 = (int)&DAT_00b1c13c - (int)pcVar13;
              while (*pcVar13 == pcVar13[iVar5]) {
                pcVar13 = pcVar13 + 1;
                if (pcVar12 <= pcVar13) goto LAB_00a271e0;
              }
              goto LAB_00a2737d;
            }
LAB_00a271e0:
            pcVar13 = &DAT_00c71640;
            if ((char *)puVar7[1] != (char *)0x0) {
              pcVar13 = (char *)puVar7[1];
            }
            do {
              cVar1 = *pcVar13;
              pcVar13 = pcVar13 + 1;
            } while (cVar1 != '\0');
            pbStack_1006c = (byte *)FUN_00a0f4e0();
            pcVar13 = &DAT_00c71640;
            if ((char *)puVar7[1] != (char *)0x0) {
              pcVar13 = (char *)puVar7[1];
            }
            pbStack_1005c = pbStack_1006c;
            iVar5 = tolower((int)*pcVar13);
            *pbStack_1005c = (byte)iVar5;
            if (*pcVar13 != '\0') {
              iVar5 = (int)pbStack_1005c - (int)pcVar13;
              do {
                pcVar12 = pcVar13 + 1;
                pcVar13 = pcVar13 + 1;
                iVar8 = tolower((int)*pcVar12);
                pcVar13[iVar5] = (char)iVar8;
              } while (*pcVar13 != '\0');
            }
            iVar5 = iStack_1008c;
            if (*(int *)(iStack_1008c + 0x14) == 0) {
              *(byte **)(iStack_1008c + 0x14) = pbStack_1006c;
            }
            iStack_10078 = 0;
            iStack_10080 = 0;
            iStack_1007c = 0;
            iStack_10088 = 0;
            iStack_10084 = 0;
            iStack_10088 = FUN_00a0f4c0(0x18);
            *(int *)iStack_10088 = iStack_10088;
            *(int *)(iStack_10088 + 4) = iStack_10088;
            *(int *)(iStack_10088 + 8) = iStack_10088;
            *(undefined2 *)(iStack_10088 + 0xc) = 0x101;
            iStack_10080 = 0;
            iStack_1007c = 0;
            iStack_10078 = 0;
            local_8 = CONCAT31(local_8._1_3_,3);
            pbStack_1005c = (byte *)(iVar5 + 0xc);
            piVar4 = (int *)FUN_00a27960(&pbStack_1006c);
            pbVar14 = (byte *)(iVar5 + 0xc);
            if (piVar4 != &iStack_10088) {
              iVar5 = *piVar4;
              FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                        (piVar4,*(undefined4 *)(iVar5 + 4));
              *(int *)(iVar5 + 4) = iVar5;
              *(int *)iVar5 = iVar5;
              *(int *)(iVar5 + 8) = iVar5;
              piVar4[1] = 0;
              iVar5 = *piVar4;
              *piVar4 = iStack_10088;
              iVar8 = piVar4[1];
              piVar4[1] = iStack_10084;
              pbVar14 = pbStack_1005c;
              iStack_10088 = iVar5;
              iStack_10084 = iVar8;
            }
            if (piVar4 + 2 != &iStack_10080) {
              FID_conflict__Tidy();
              piVar4[2] = iStack_10080;
              piVar4[3] = iStack_1007c;
              piVar4[4] = iStack_10078;
              iStack_10080 = 0;
              iStack_1007c = 0;
              iStack_10078 = 0;
            }
            local_8 = local_8 & 0xffffff00;
            if (iStack_10080 != 0) {
              uVar3 = (iStack_10078 - iStack_10080 >> 2) * 4;
              iVar5 = iStack_10080;
              if (0xfff < uVar3) {
                iVar5 = *(int *)(iStack_10080 + -4);
                uVar3 = uVar3 + 0x23;
                if (0x1f < (iStack_10080 - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
                  _invalid_parameter_noinfo_noreturn();
                }
              }
              FUN_00aef15c(iVar5,uVar3);
              iStack_10080 = 0;
              iStack_1007c = 0;
              iStack_10078 = 0;
            }
            FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                      (&iStack_10088,*(undefined4 *)(iStack_10088 + 4));
            FUN_00aef15c(iStack_10088,0x18);
            FUN_00a280b0(auStack_100a4,&pbStack_1006c);
            iStack_10090 = iStack_1009c;
            if (*(char *)(iStack_1009c + 0xd) == '\0') {
              pbVar9 = *(byte **)(iStack_1009c + 0x10);
              pbVar11 = pbStack_1006c;
              do {
                bVar2 = *pbVar11;
                bVar15 = bVar2 < *pbVar9;
                if (bVar2 != *pbVar9) {
LAB_00a27470:
                  uVar3 = -(uint)bVar15 | 1;
                  goto LAB_00a27475;
                }
                if (bVar2 == 0) break;
                bVar2 = pbVar11[1];
                bVar15 = bVar2 < pbVar9[1];
                if (bVar2 != pbVar9[1]) goto LAB_00a27470;
                pbVar11 = pbVar11 + 2;
                pbVar9 = pbVar9 + 2;
              } while (bVar2 != 0);
              uVar3 = 0;
LAB_00a27475:
              if ((int)uVar3 < 0) goto LAB_00a27479;
            }
            else {
LAB_00a27479:
              iStack_10090 = *(int *)pbVar14;
            }
            pcVar13 = "key";
            do {
              pcVar12 = pcVar13;
              pcVar13 = pcVar12 + 1;
            } while (*pcVar13 != '\0');
            puStack_10060 = (undefined4 *)puStack_10068[6];
            if (puStack_10060 != (undefined4 *)0x0) {
              do {
                pcVar13 = (char *)*puStack_10060;
                if (pcVar13 == (char *)0x0) {
                  pcVar10 = (char *)0x0;
                  pcVar13 = &DAT_00c71640;
                }
                else {
                  pcVar10 = (char *)puStack_10060[2];
                }
                if (pcVar10 == pcVar12 + -0xb80fdb) {
                  pcVar10 = pcVar10 + (int)pcVar13;
                  if (pcVar10 <= pcVar13) {
LAB_00a274e0:
                    iVar5 = iStack_1008c;
                    pcVar13 = "name";
                    do {
                      pcVar12 = pcVar13;
                      pcVar13 = pcVar12 + 1;
                    } while (*pcVar13 != '\0');
                    pbStack_1005c = (byte *)(pcVar12 + -0xb1c13b);
                    puVar7 = (undefined4 *)puStack_10060[8];
                    if (puVar7 != (undefined4 *)0x0) {
LAB_00a27508:
                      pcVar13 = (char *)*puVar7;
                      if (pcVar13 == (char *)0x0) {
                        piVar4 = (int *)0x0;
                        pcVar13 = &DAT_00c71640;
                      }
                      else {
                        piVar4 = (int *)puVar7[2];
                      }
                      if ((byte *)piVar4 != pbStack_1005c) goto LAB_00a27645;
                      pcVar12 = pcVar13 + (int)piVar4;
                      if (pcVar13 < pcVar12) {
                        iVar8 = (int)&DAT_00b1c13c - (int)pcVar13;
                        while (*pcVar13 == pcVar13[iVar8]) {
                          pcVar13 = pcVar13 + 1;
                          if (pcVar12 <= pcVar13) goto LAB_00a27560;
                        }
                        goto LAB_00a27645;
                      }
LAB_00a27560:
                      pbStack_1005c = (byte *)FUN_00a0f4e0();
                      memset(pbStack_1005c,0,*(int *)(iVar5 + 8) << 2);
                      pcVar13 = &DAT_00c71640;
                      if ((char *)puVar7[1] != (char *)0x0) {
                        pcVar13 = (char *)puVar7[1];
                      }
                      do {
                        cVar1 = *pcVar13;
                        pcVar13 = pcVar13 + 1;
                      } while (cVar1 != '\0');
                      puStack_10070 = (undefined1 *)FUN_00a0f4e0();
                      pcVar13 = &DAT_00c71640;
                      if ((char *)puVar7[1] != (char *)0x0) {
                        pcVar13 = (char *)puVar7[1];
                      }
                      pcStack_10064 = puStack_10070;
                      iVar5 = tolower((int)*pcVar13);
                      *pcStack_10064 = (char)iVar5;
                      if (*pcVar13 != '\0') {
                        iVar5 = (int)pcStack_10064 - (int)pcVar13;
                        do {
                          pcVar12 = pcVar13 + 1;
                          pcVar13 = pcVar13 + 1;
                          iVar8 = tolower((int)*pcVar12);
                          pcVar13[iVar5] = (char)iVar8;
                        } while (*pcVar13 != '\0');
                      }
                      iVar5 = iStack_10090;
                      puVar7 = (undefined4 *)FUN_00a27a10(&puStack_10070);
                      *puVar7 = pbStack_1005c;
                      piVar4 = *(int **)(iVar5 + 0x20);
                      if (piVar4 == *(int **)(iVar5 + 0x24)) {
                        FUN_0042c920(piVar4,&puStack_10070);
                      }
                      else {
                        *piVar4 = (int)puStack_10070;
                        *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 4;
                      }
                      pcVar13 = "string";
                      do {
                        pcStack_10064 = pcVar13;
                        pcVar13 = pcStack_10064 + 1;
                      } while (*pcVar13 != '\0');
                      pcStack_10064 = pcStack_10064 + -0xb6eaab;
                      for (puStack_10074 = (undefined4 *)puStack_10060[6];
                          puStack_10074 != (undefined4 *)0x0;
                          puStack_10074 = (undefined4 *)puStack_10074[0xb]) {
                        pcVar13 = (char *)*puStack_10074;
                        if (pcVar13 == (char *)0x0) {
                          pcVar12 = (char *)0x0;
                          pcVar13 = &DAT_00c71640;
                        }
                        else {
                          pcVar12 = (char *)puStack_10074[2];
                        }
                        if (pcVar12 == pcStack_10064) {
                          pcVar12 = pcVar12 + (int)pcVar13;
                          if (pcVar12 <= pcVar13) {
LAB_00a27710:
                            pcStack_10064 = (char *)0x0;
LAB_00a27720:
                            if (pcStack_10064 < *(char **)(iStack_1008c + 8)) {
                              pcVar13 = &DAT_00c71640;
                              if ((char *)puStack_10074[1] != (char *)0x0) {
                                pcVar13 = (char *)puStack_10074[1];
                              }
                              pcVar12 = pcVar13 + 1;
                              do {
                                cVar1 = *pcVar13;
                                pcVar13 = pcVar13 + 1;
                              } while (cVar1 != '\0');
                              _Dest = (char *)FUN_00a0f4e0();
                              pcVar10 = &DAT_00c71640;
                              if ((char *)puStack_10074[1] != (char *)0x0) {
                                pcVar10 = (char *)puStack_10074[1];
                              }
                              strncpy(_Dest,pcVar10,(size_t)(pcVar13 + (1 - (int)pcVar12)));
                              *(char **)((int)pbStack_1005c + pcStack_10064 * 4) = _Dest;
                              pcStack_10064 = pcStack_10064 + 1;
                              pcVar13 = "string";
                              do {
                                pcStack_10098 = pcVar13;
                                pcVar13 = pcStack_10098 + 1;
                              } while (*pcVar13 != '\0');
                              pcStack_10098 = pcStack_10098 + -0xb6eaab;
                              puStack_10074 = (undefined4 *)puStack_10074[0xb];
                              if (puStack_10074 != (undefined4 *)0x0) {
                                do {
                                  pcVar13 = (char *)*puStack_10074;
                                  if (pcVar13 == (char *)0x0) {
                                    pcVar12 = (char *)0x0;
                                    pcVar13 = &DAT_00c71640;
                                  }
                                  else {
                                    pcVar12 = (char *)puStack_10074[2];
                                  }
                                  if (pcVar12 == pcStack_10098) {
                                    pcVar12 = pcVar13 + (int)pcVar12;
                                    if (pcVar12 <= pcVar13) goto LAB_00a27720;
                                    iVar5 = (int)"string" - (int)pcVar13;
                                    while (*pcVar13 == pcVar13[iVar5]) {
                                      pcVar13 = pcVar13 + 1;
                                      if (pcVar12 <= pcVar13) goto LAB_00a27720;
                                    }
                                  }
                                  puStack_10074 = (undefined4 *)puStack_10074[0xb];
                                  if (puStack_10074 == (undefined4 *)0x0) break;
                                } while( true );
                              }
                            }
                            break;
                          }
                          iVar5 = (int)"string" - (int)pcVar13;
                          while (*pcVar13 == pcVar13[iVar5]) {
                            pcVar13 = pcVar13 + 1;
                            if (pcVar12 <= pcVar13) goto LAB_00a27710;
                          }
                        }
                      }
                    }
LAB_00a27656:
                    pcVar13 = "key";
                    do {
                      pcVar12 = pcVar13;
                      pcVar13 = pcVar12 + 1;
                    } while (*pcVar13 != '\0');
                    puStack_10060 = (undefined4 *)puStack_10060[0xb];
                    do {
                      if (puStack_10060 == (undefined4 *)0x0) goto LAB_00a2787e;
                      pcVar13 = (char *)*puStack_10060;
                      if (pcVar13 == (char *)0x0) {
                        pcVar10 = (char *)0x0;
                        pcVar13 = &DAT_00c71640;
                      }
                      else {
                        pcVar10 = (char *)puStack_10060[2];
                      }
                      if (pcVar10 == pcVar12 + -0xb80fdb) {
                        pcVar10 = pcVar13 + (int)pcVar10;
                        if (pcVar10 <= pcVar13) goto LAB_00a274e0;
                        iVar5 = (int)&DAT_00b80fdc - (int)pcVar13;
                        while (*pcVar13 == pcVar13[iVar5]) {
                          pcVar13 = pcVar13 + 1;
                          if (pcVar10 <= pcVar13) goto LAB_00a274e0;
                        }
                      }
                      puStack_10060 = (undefined4 *)puStack_10060[0xb];
                    } while( true );
                  }
                  iVar5 = (int)&DAT_00b80fdc - (int)pcVar13;
                  while (*pcVar13 == pcVar13[iVar5]) {
                    pcVar13 = pcVar13 + 1;
                    if (pcVar10 <= pcVar13) goto LAB_00a274e0;
                  }
                }
                puStack_10060 = (undefined4 *)puStack_10060[0xb];
              } while (puStack_10060 != (undefined4 *)0x0);
              puStack_10060 = (undefined4 *)0x0;
            }
          }
LAB_00a2787e:
          pcVar13 = "category";
          do {
            pcVar12 = pcVar13;
            pcVar13 = pcVar12 + 1;
          } while (*pcVar13 != '\0');
          puStack_10068 = (undefined4 *)puStack_10068[0xb];
          if (puStack_10068 != (undefined4 *)0x0) {
            do {
              pcVar13 = (char *)*puStack_10068;
              if (pcVar13 == (char *)0x0) {
                pcVar10 = (char *)0x0;
                pcVar13 = &DAT_00c71640;
              }
              else {
                pcVar10 = (char *)puStack_10068[2];
              }
              if (pcVar10 == pcVar12 + -0xb9c11b) {
                pcVar10 = pcVar13 + (int)pcVar10;
                if (pcVar10 <= pcVar13) goto LAB_00a27170;
                iVar5 = (int)"category" - (int)pcVar13;
                while (*pcVar13 == pcVar13[iVar5]) {
                  pcVar13 = pcVar13 + 1;
                  if (pcVar10 <= pcVar13) goto LAB_00a27170;
                }
              }
              puStack_10068 = (undefined4 *)puStack_10068[0xb];
              if (puStack_10068 == (undefined4 *)0x0) break;
            } while( true );
          }
        }
        local_8 = 4;
        FUN_00414730();
        local_8 = 5;
        FUN_00a648b0(0,0);
        ExceptionList = local_10;
        return 1;
      }
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00a648b0(0,0);
      local_8 = 2;
      FUN_00414730();
    }
  }
  ExceptionList = local_10;
  return 0;
LAB_00a2737d:
  puVar7 = (undefined4 *)puVar7[6];
  if (puVar7 == (undefined4 *)0x0) goto LAB_00a2787e;
  goto LAB_00a27192;
LAB_00a27645:
  puVar7 = (undefined4 *)puVar7[6];
  if (puVar7 == (undefined4 *)0x0) goto LAB_00a27656;
  goto LAB_00a27508;
}

