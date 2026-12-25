/* Static decompiler output; not original source. Address 0x00a27038 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a27038(void)

{
  char cVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  void *_Dst;
  char *_Dest;
  char *pcVar9;
  byte *pbVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  char *_Source;
  int unaff_EBP;
  undefined4 *puVar14;
  bool bVar15;
  undefined4 in_stack_fffffff8;
  char *in_stack_fffffffc;
  
  uVar4 = FUN_00413c70("stringtable",in_stack_fffffff8,in_stack_fffffffc);
  *(undefined4 *)(unaff_EBP + -0x10068) = uVar4;
  FUN_00413c70("languages",in_stack_fffffff8,in_stack_fffffffc);
  iVar5 = FUN_00413c70("language",in_stack_fffffff8,in_stack_fffffffc);
  *(undefined4 *)(unaff_EBP + -0x10060) = 0;
  *(int *)(unaff_EBP + -0x1006c) = iVar5;
  while (iVar5 != 0) {
    pcVar11 = "id";
    do {
      pcVar12 = pcVar11;
      pcVar11 = pcVar12 + 1;
    } while (*pcVar11 != '\0');
    puVar14 = *(undefined4 **)(iVar5 + 0x20);
    pcVar12 = pcVar12 + -0xb1bfef;
    *(char **)(unaff_EBP + -0x10058) = pcVar12;
    for (; puVar14 != (undefined4 *)0x0; puVar14 = (undefined4 *)puVar14[6]) {
      pcVar11 = (char *)*puVar14;
      if (pcVar11 == (char *)0x0) {
        pcVar9 = (char *)0x0;
        pcVar11 = &DAT_00c71640;
      }
      else {
        pcVar9 = (char *)puVar14[2];
      }
      if (pcVar9 == pcVar12) {
        pcVar9 = pcVar9 + (int)pcVar11;
        if (pcVar9 <= pcVar11) {
LAB_00a270f0:
          in_stack_fffffffc = &DAT_00c71640;
          if ((char *)puVar14[1] != (char *)0x0) {
            in_stack_fffffffc = (char *)puVar14[1];
          }
          in_stack_fffffff8 = 0xa27104;
          iVar5 = atoi(in_stack_fffffffc);
          *(int *)(unaff_EBP + -0x1008c) = iVar5;
          if (iVar5 < 0x14) {
            iVar5 = *(int *)(unaff_EBP + -0x10060);
            *(int *)(unaff_EBP + -0x10060) = iVar5 + 1;
            in_stack_fffffffc = (char *)(unaff_EBP + -0x1008c);
            in_stack_fffffff8 = 0xa27136;
            piVar6 = (int *)FUN_00a279f0(in_stack_fffffffc);
            *piVar6 = iVar5;
          }
          break;
        }
        iVar5 = (int)&DAT_00b1bff0 - (int)pcVar11;
        while (*pcVar11 == pcVar11[iVar5]) {
          pcVar11 = pcVar11 + 1;
          if (pcVar9 <= pcVar11) goto LAB_00a270f0;
        }
        pcVar12 = *(char **)(unaff_EBP + -0x10058);
      }
    }
    iVar5 = *(int *)(*(int *)(unaff_EBP + -0x1006c) + 0x2c);
    *(int *)(unaff_EBP + -0x1006c) = iVar5;
  }
  iVar5 = FUN_00413c70("category",in_stack_fffffff8,in_stack_fffffffc);
  *(int *)(unaff_EBP + -0x10064) = iVar5;
  if (iVar5 == 0) {
LAB_00a2701b:
    *(undefined4 *)(unaff_EBP + -4) = 4;
    FUN_00414730();
    *(undefined4 *)(unaff_EBP + -4) = 5;
    FUN_00a648b0(0,0);
    ExceptionList = *(void **)(unaff_EBP + -0xc);
    return 1;
  }
LAB_00a27170:
  pcVar11 = "name";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  puVar14 = *(undefined4 **)(iVar5 + 0x20);
  pcVar12 = pcVar12 + -0xb1c13b;
  *(char **)(unaff_EBP + -0x10058) = pcVar12;
  if (puVar14 != (undefined4 *)0x0) {
LAB_00a27192:
    pcVar11 = (char *)*puVar14;
    if (pcVar11 == (char *)0x0) {
      pcVar9 = (char *)0x0;
      pcVar11 = &DAT_00c71640;
    }
    else {
      pcVar9 = (char *)puVar14[2];
    }
    if (pcVar9 != pcVar12) goto LAB_00a2737d;
    pcVar9 = pcVar9 + (int)pcVar11;
    if (pcVar11 < pcVar9) {
      iVar5 = (int)&DAT_00b1c13c - (int)pcVar11;
      while (*pcVar11 == pcVar11[iVar5]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar9 <= pcVar11) goto LAB_00a271e0;
      }
      pcVar12 = *(char **)(unaff_EBP + -0x10058);
      goto LAB_00a2737d;
    }
LAB_00a271e0:
    pcVar11 = &DAT_00c71640;
    if ((char *)puVar14[1] != (char *)0x0) {
      pcVar11 = (char *)puVar14[1];
    }
    do {
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar4 = FUN_00a0f4e0();
    pcVar12 = (char *)puVar14[1];
    *(undefined4 *)(unaff_EBP + -0x10068) = uVar4;
    *(undefined4 *)(unaff_EBP + -0x10058) = uVar4;
    pcVar11 = &DAT_00c71640;
    if (pcVar12 != (char *)0x0) {
      pcVar11 = pcVar12;
    }
    iVar5 = tolower((int)*pcVar11);
    puVar3 = *(undefined1 **)(unaff_EBP + -0x10058);
    *puVar3 = (char)iVar5;
    if (*pcVar11 != '\0') {
      iVar5 = (int)puVar3 - (int)pcVar11;
      do {
        pcVar12 = pcVar11 + 1;
        pcVar11 = pcVar11 + 1;
        iVar7 = tolower((int)*pcVar12);
        pcVar11[iVar5] = (char)iVar7;
      } while (*pcVar11 != '\0');
    }
    iVar5 = *(int *)(unaff_EBP + -0x10088);
    if (*(int *)(iVar5 + 0x14) == 0) {
      *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(unaff_EBP + -0x10068);
    }
    *(undefined4 *)(unaff_EBP + -0x10074) = 0;
    *(undefined4 *)(unaff_EBP + -0x10084) = 0;
    *(undefined4 *)(unaff_EBP + -0x10080) = 0;
    *(undefined4 *)(unaff_EBP + -0x1007c) = 0;
    *(undefined4 *)(unaff_EBP + -0x10078) = 0;
    *(undefined4 *)(unaff_EBP + -0x10084) = 0;
    *(undefined4 *)(unaff_EBP + -0x10080) = 0;
    iVar7 = FUN_00a0f4c0(0x18);
    *(int *)iVar7 = iVar7;
    *(int *)(iVar7 + 4) = iVar7;
    *(int *)(iVar7 + 8) = iVar7;
    *(undefined2 *)(iVar7 + 0xc) = 0x101;
    *(int *)(unaff_EBP + -0x10084) = iVar7;
    *(undefined4 *)(unaff_EBP + -0x1007c) = 0;
    *(undefined4 *)(unaff_EBP + -0x10078) = 0;
    *(undefined4 *)(unaff_EBP + -0x10074) = 0;
    puVar14 = (undefined4 *)(iVar5 + 0xc);
    *(undefined1 *)(unaff_EBP + -4) = 3;
    *(undefined4 **)(unaff_EBP + -0x10058) = puVar14;
    piVar6 = (int *)FUN_00a27960(unaff_EBP + -0x10068);
    if (piVar6 != (int *)(unaff_EBP + -0x10084)) {
      iVar5 = *piVar6;
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (piVar6,*(undefined4 *)(iVar5 + 4));
      *(int *)(iVar5 + 4) = iVar5;
      *(int *)iVar5 = iVar5;
      *(int *)(iVar5 + 8) = iVar5;
      puVar14 = *(undefined4 **)(unaff_EBP + -0x10058);
      piVar6[1] = 0;
      iVar5 = *piVar6;
      *piVar6 = *(int *)(unaff_EBP + -0x10084);
      *(int *)(unaff_EBP + -0x10084) = iVar5;
      iVar5 = piVar6[1];
      piVar6[1] = *(int *)(unaff_EBP + -0x10080);
      *(int *)(unaff_EBP + -0x10080) = iVar5;
    }
    if (piVar6 + 2 == (int *)(unaff_EBP + -0x1007c)) {
      iVar5 = *(int *)(unaff_EBP + -0x10074);
      iVar7 = *(int *)(unaff_EBP + -0x1007c);
    }
    else {
      FID_conflict__Tidy();
      iVar7 = 0;
      piVar6[2] = *(int *)(unaff_EBP + -0x1007c);
      piVar6[3] = *(int *)(unaff_EBP + -0x10078);
      piVar6[4] = *(int *)(unaff_EBP + -0x10074);
      iVar5 = 0;
      *(undefined4 *)(unaff_EBP + -0x1007c) = 0;
      *(undefined4 *)(unaff_EBP + -0x10078) = 0;
      *(undefined4 *)(unaff_EBP + -0x10074) = 0;
    }
    *(undefined1 *)(unaff_EBP + -4) = 0;
    if (iVar7 != 0) {
      uVar13 = (iVar5 - iVar7 >> 2) * 4;
      iVar5 = iVar7;
      if (0xfff < uVar13) {
        iVar5 = *(int *)(iVar7 + -4);
        uVar13 = uVar13 + 0x23;
        if (0x1f < (iVar7 - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar5,uVar13);
      *(undefined4 *)(unaff_EBP + -0x1007c) = 0;
      *(undefined4 *)(unaff_EBP + -0x10078) = 0;
      *(undefined4 *)(unaff_EBP + -0x10074) = 0;
    }
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (unaff_EBP + -0x10084,*(undefined4 *)(*(int *)(unaff_EBP + -0x10084) + 4));
    FUN_00aef15c(*(undefined4 *)(unaff_EBP + -0x10084),0x18);
    FUN_00a280b0(unaff_EBP + -0x100a0,unaff_EBP + -0x10068);
    iVar5 = *(int *)(unaff_EBP + -0x10098);
    *(int *)(unaff_EBP + -0x1008c) = iVar5;
    if (*(char *)(iVar5 + 0xd) == '\0') {
      pbVar8 = *(byte **)(iVar5 + 0x10);
      pbVar10 = *(byte **)(unaff_EBP + -0x10068);
      do {
        bVar2 = *pbVar10;
        bVar15 = bVar2 < *pbVar8;
        if (bVar2 != *pbVar8) {
LAB_00a27470:
          uVar13 = -(uint)bVar15 | 1;
          goto LAB_00a27475;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar10[1];
        bVar15 = bVar2 < pbVar8[1];
        if (bVar2 != pbVar8[1]) goto LAB_00a27470;
        pbVar10 = pbVar10 + 2;
        pbVar8 = pbVar8 + 2;
      } while (bVar2 != 0);
      uVar13 = 0;
LAB_00a27475:
      if ((int)uVar13 < 0) goto LAB_00a27479;
    }
    else {
LAB_00a27479:
      *(undefined4 *)(unaff_EBP + -0x1008c) = *puVar14;
    }
    pcVar11 = "key";
    do {
      pcVar12 = pcVar11;
      pcVar11 = pcVar12 + 1;
    } while (*pcVar11 != '\0');
    puVar14 = *(undefined4 **)(*(int *)(unaff_EBP + -0x10064) + 0x18);
    *(undefined4 **)(unaff_EBP + -0x1005c) = puVar14;
    while (puVar14 != (undefined4 *)0x0) {
      pcVar11 = (char *)*puVar14;
      if (pcVar11 == (char *)0x0) {
        pcVar9 = (char *)0x0;
        pcVar11 = &DAT_00c71640;
      }
      else {
        pcVar9 = (char *)puVar14[2];
      }
      if (pcVar9 == pcVar12 + -0xb80fdb) {
        pcVar9 = pcVar9 + (int)pcVar11;
        if (pcVar9 <= pcVar11) {
LAB_00a274e0:
          pcVar11 = "name";
          do {
            pcVar12 = pcVar11;
            pcVar11 = pcVar12 + 1;
          } while (*pcVar11 != '\0');
          iVar5 = *(int *)(unaff_EBP + -0x1005c);
          pcVar12 = pcVar12 + -0xb1c13b;
          *(char **)(unaff_EBP + -0x10058) = pcVar12;
          puVar14 = *(undefined4 **)(iVar5 + 0x20);
          if (puVar14 != (undefined4 *)0x0) {
LAB_00a27508:
            pcVar11 = (char *)*puVar14;
            if (pcVar11 == (char *)0x0) {
              pcVar9 = (char *)0x0;
              pcVar11 = &DAT_00c71640;
            }
            else {
              pcVar9 = (char *)puVar14[2];
            }
            if (pcVar9 != pcVar12) goto LAB_00a27645;
            pcVar9 = pcVar11 + (int)pcVar9;
            if (pcVar11 < pcVar9) {
              iVar5 = (int)&DAT_00b1c13c - (int)pcVar11;
              while (*pcVar11 == pcVar11[iVar5]) {
                pcVar11 = pcVar11 + 1;
                if (pcVar9 <= pcVar11) goto LAB_00a27560;
              }
              pcVar12 = *(char **)(unaff_EBP + -0x10058);
              goto LAB_00a27645;
            }
LAB_00a27560:
            iVar5 = *(int *)(unaff_EBP + -0x10088);
            _Dst = (void *)FUN_00a0f4e0();
            iVar5 = *(int *)(iVar5 + 8);
            *(void **)(unaff_EBP + -0x10058) = _Dst;
            memset(_Dst,0,iVar5 << 2);
            pcVar11 = &DAT_00c71640;
            if ((char *)puVar14[1] != (char *)0x0) {
              pcVar11 = (char *)puVar14[1];
            }
            do {
              cVar1 = *pcVar11;
              pcVar11 = pcVar11 + 1;
            } while (cVar1 != '\0');
            uVar4 = FUN_00a0f4e0();
            pcVar12 = (char *)puVar14[1];
            *(undefined4 *)(unaff_EBP + -0x1006c) = uVar4;
            *(undefined4 *)(unaff_EBP + -0x10060) = uVar4;
            pcVar11 = &DAT_00c71640;
            if (pcVar12 != (char *)0x0) {
              pcVar11 = pcVar12;
            }
            iVar5 = tolower((int)*pcVar11);
            puVar3 = *(undefined1 **)(unaff_EBP + -0x10060);
            *puVar3 = (char)iVar5;
            if (*pcVar11 != '\0') {
              iVar5 = (int)puVar3 - (int)pcVar11;
              do {
                pcVar12 = pcVar11 + 1;
                pcVar11 = pcVar11 + 1;
                iVar7 = tolower((int)*pcVar12);
                pcVar11[iVar5] = (char)iVar7;
              } while (*pcVar11 != '\0');
            }
            iVar5 = *(int *)(unaff_EBP + -0x1008c);
            puVar14 = (undefined4 *)FUN_00a27a10(unaff_EBP + -0x1006c);
            *puVar14 = *(undefined4 *)(unaff_EBP + -0x10058);
            puVar14 = *(undefined4 **)(iVar5 + 0x20);
            if (puVar14 == *(undefined4 **)(iVar5 + 0x24)) {
              FUN_0042c920(puVar14,unaff_EBP + -0x1006c);
            }
            else {
              *puVar14 = *(undefined4 *)(unaff_EBP + -0x1006c);
              *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 4;
            }
            pcVar11 = "string";
            do {
              pcVar12 = pcVar11;
              pcVar11 = pcVar12 + 1;
            } while (*pcVar11 != '\0');
            iVar5 = *(int *)(unaff_EBP + -0x1005c);
            pcVar12 = pcVar12 + -0xb6eaab;
            *(char **)(unaff_EBP + -0x10060) = pcVar12;
            puVar14 = *(undefined4 **)(iVar5 + 0x18);
            *(undefined4 **)(unaff_EBP + -0x10070) = puVar14;
            if (puVar14 != (undefined4 *)0x0) {
              do {
                pcVar11 = (char *)*puVar14;
                if (pcVar11 == (char *)0x0) {
                  pcVar9 = (char *)0x0;
                  pcVar11 = &DAT_00c71640;
                }
                else {
                  pcVar9 = (char *)puVar14[2];
                }
                if (pcVar9 == pcVar12) {
                  pcVar9 = pcVar9 + (int)pcVar11;
                  if (pcVar11 < pcVar9) {
                    iVar5 = (int)"string" - (int)pcVar11;
                    while (*pcVar11 == pcVar11[iVar5]) {
                      pcVar11 = pcVar11 + 1;
                      if (pcVar9 <= pcVar11) goto LAB_00a27710;
                    }
                    pcVar12 = *(char **)(unaff_EBP + -0x10060);
                    goto LAB_00a277d1;
                  }
LAB_00a27710:
                  uVar13 = 0;
                  *(undefined4 *)(unaff_EBP + -0x10060) = 0;
                  goto LAB_00a27720;
                }
LAB_00a277d1:
                puVar14 = (undefined4 *)puVar14[0xb];
                *(undefined4 **)(unaff_EBP + -0x10070) = puVar14;
              } while (puVar14 != (undefined4 *)0x0);
LAB_00a27650:
              iVar5 = *(int *)(unaff_EBP + -0x1005c);
            }
          }
          pcVar11 = "key";
          do {
            pcVar12 = pcVar11;
            pcVar11 = pcVar12 + 1;
          } while (*pcVar11 != '\0');
          puVar14 = *(undefined4 **)(iVar5 + 0x2c);
          *(undefined4 **)(unaff_EBP + -0x1005c) = puVar14;
          do {
            if (puVar14 == (undefined4 *)0x0) goto LAB_00a27878;
            pcVar11 = (char *)*puVar14;
            if (pcVar11 == (char *)0x0) {
              pcVar9 = (char *)0x0;
              pcVar11 = &DAT_00c71640;
            }
            else {
              pcVar9 = (char *)puVar14[2];
            }
            if (pcVar9 == pcVar12 + -0xb80fdb) {
              pcVar9 = pcVar11 + (int)pcVar9;
              if (pcVar9 <= pcVar11) goto LAB_00a274e0;
              iVar5 = (int)&DAT_00b80fdc - (int)pcVar11;
              while (*pcVar11 == pcVar11[iVar5]) {
                pcVar11 = pcVar11 + 1;
                if (pcVar9 <= pcVar11) goto LAB_00a274e0;
              }
            }
            puVar14 = *(undefined4 **)(*(int *)(unaff_EBP + -0x1005c) + 0x2c);
            *(undefined4 **)(unaff_EBP + -0x1005c) = puVar14;
          } while( true );
        }
        iVar5 = (int)&DAT_00b80fdc - (int)pcVar11;
        while (*pcVar11 == pcVar11[iVar5]) {
          pcVar11 = pcVar11 + 1;
          if (pcVar9 <= pcVar11) goto LAB_00a274e0;
        }
      }
      puVar14 = *(undefined4 **)(*(int *)(unaff_EBP + -0x1005c) + 0x2c);
      *(undefined4 **)(unaff_EBP + -0x1005c) = puVar14;
    }
LAB_00a27878:
    iVar5 = *(int *)(unaff_EBP + -0x10064);
  }
  pcVar11 = "category";
  do {
    pcVar12 = pcVar11;
    pcVar11 = pcVar12 + 1;
  } while (*pcVar11 != '\0');
  puVar14 = *(undefined4 **)(iVar5 + 0x2c);
  *(undefined4 **)(unaff_EBP + -0x10064) = puVar14;
  if (puVar14 != (undefined4 *)0x0) {
    do {
      pcVar11 = (char *)*puVar14;
      if (pcVar11 == (char *)0x0) {
        pcVar9 = (char *)0x0;
        pcVar11 = &DAT_00c71640;
      }
      else {
        pcVar9 = (char *)puVar14[2];
      }
      if (pcVar9 == pcVar12 + -0xb9c11b) {
        pcVar9 = pcVar11 + (int)pcVar9;
        if (pcVar9 <= pcVar11) goto LAB_00a278d0;
        iVar5 = (int)"category" - (int)pcVar11;
        while (*pcVar11 == pcVar11[iVar5]) {
          pcVar11 = pcVar11 + 1;
          if (pcVar9 <= pcVar11) goto LAB_00a278d0;
        }
      }
      puVar14 = *(undefined4 **)(*(int *)(unaff_EBP + -0x10064) + 0x2c);
      *(undefined4 **)(unaff_EBP + -0x10064) = puVar14;
      if (puVar14 == (undefined4 *)0x0) break;
    } while( true );
  }
  goto LAB_00a2701b;
LAB_00a2737d:
  puVar14 = (undefined4 *)puVar14[6];
  if (puVar14 == (undefined4 *)0x0) goto LAB_00a27878;
  goto LAB_00a27192;
LAB_00a27645:
  puVar14 = (undefined4 *)puVar14[6];
  if (puVar14 == (undefined4 *)0x0) goto LAB_00a27650;
  goto LAB_00a27508;
LAB_00a27720:
  if (uVar13 < *(uint *)(*(int *)(unaff_EBP + -0x10088) + 8)) {
    pcVar11 = &DAT_00c71640;
    if ((char *)puVar14[1] != (char *)0x0) {
      pcVar11 = (char *)puVar14[1];
    }
    pcVar12 = pcVar11 + 1;
    do {
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    _Dest = (char *)FUN_00a0f4e0();
    pcVar9 = *(char **)(*(int *)(unaff_EBP + -0x10070) + 4);
    _Source = &DAT_00c71640;
    if (pcVar9 != (char *)0x0) {
      _Source = pcVar9;
    }
    strncpy(_Dest,_Source,(size_t)(pcVar11 + (1 - (int)pcVar12)));
    iVar5 = *(int *)(unaff_EBP + -0x10060);
    *(char **)(*(int *)(unaff_EBP + -0x10058) + iVar5 * 4) = _Dest;
    *(int *)(unaff_EBP + -0x10060) = iVar5 + 1;
    pcVar11 = "string";
    do {
      pcVar12 = pcVar11;
      pcVar11 = pcVar12 + 1;
    } while (*pcVar11 != '\0');
    pcVar12 = pcVar12 + -0xb6eaab;
    *(char **)(unaff_EBP + -0x10094) = pcVar12;
    puVar14 = *(undefined4 **)(*(int *)(unaff_EBP + -0x10070) + 0x2c);
    *(undefined4 **)(unaff_EBP + -0x10070) = puVar14;
    if (puVar14 != (undefined4 *)0x0) {
      do {
        pcVar11 = (char *)*puVar14;
        if (pcVar11 == (char *)0x0) {
          pcVar9 = (char *)0x0;
          pcVar11 = &DAT_00c71640;
        }
        else {
          pcVar9 = (char *)puVar14[2];
        }
        if (pcVar9 == pcVar12) {
          pcVar9 = pcVar11 + (int)pcVar9;
          if (pcVar9 <= pcVar11) goto LAB_00a2780c;
          iVar5 = (int)"string" - (int)pcVar11;
          while (*pcVar11 == pcVar11[iVar5]) {
            pcVar11 = pcVar11 + 1;
            if (pcVar9 <= pcVar11) goto LAB_00a2780c;
          }
          pcVar12 = *(char **)(unaff_EBP + -0x10094);
        }
        puVar14 = (undefined4 *)puVar14[0xb];
        *(undefined4 **)(unaff_EBP + -0x10070) = puVar14;
        if (puVar14 == (undefined4 *)0x0) break;
      } while( true );
    }
  }
  goto LAB_00a27650;
LAB_00a2780c:
  uVar13 = *(uint *)(unaff_EBP + -0x10060);
  goto LAB_00a27720;
LAB_00a278d0:
  iVar5 = *(int *)(unaff_EBP + -0x10064);
  goto LAB_00a27170;
}

