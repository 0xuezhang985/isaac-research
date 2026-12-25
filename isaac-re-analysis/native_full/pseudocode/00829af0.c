/* Static decompiler output; not original source. Address 0x00829af0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0082a8c1) */
/* WARNING: Removing unreachable block (ram,0x0082a769) */
/* WARNING: Removing unreachable block (ram,0x0082a78e) */
/* WARNING: Removing unreachable block (ram,0x0082a7a2) */
/* WARNING: Removing unreachable block (ram,0x0082a8d3) */
/* WARNING: Removing unreachable block (ram,0x0082a8e9) */

undefined4 FUN_00829af0(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  void **ppvVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  void *_Dst;
  undefined4 *puVar9;
  undefined4 in_ECX;
  byte *pbVar10;
  uint uVar11;
  byte *****pppppbVar12;
  byte *pbVar13;
  byte *****pppppbVar14;
  int iVar15;
  int in_EDX;
  byte *pbVar16;
  int iVar17;
  code *pcVar18;
  char *pcVar19;
  char *pcVar20;
  bool bVar21;
  double dVar22;
  byte *****in_stack_ffffff60;
  byte *****in_stack_ffffff64;
  undefined4 *local_88;
  int *local_7c;
  undefined4 *local_64;
  int *local_5c;
  undefined4 *local_50;
  byte local_49;
  int local_48;
  undefined4 uStack_44;
  float local_40;
  byte ****local_3c [2];
  undefined4 local_34;
  void *pvStack_30;
  uint uStack_2c;
  float fStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  uint local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b01b86;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_24 = uVar6;
  ppvVar3 = &local_1c;
  local_1c = ExceptionList;
  pcVar2 = atoi_exref;
  pcVar18 = atoi_exref;
  for (puVar9 = *(undefined4 **)(in_EDX + 0x20); ExceptionList = ppvVar3, atoi_exref = pcVar18,
      puVar9 != (undefined4 *)0x0; puVar9 = (undefined4 *)puVar9[6]) {
    pbVar16 = &DAT_00b69a0c;
    pbVar10 = &DAT_00c71640;
    if ((byte *)*puVar9 != (byte *)0x0) {
      pbVar10 = (byte *)*puVar9;
    }
    do {
      local_49 = *pbVar10;
      bVar21 = local_49 < *pbVar16;
      pppppbVar14 = (byte *****)*puVar9;
      if (local_49 != *pbVar16) {
LAB_00829b94:
        uVar11 = -(uint)bVar21 | 1;
        goto LAB_00829b99;
      }
      if (local_49 == 0) break;
      local_49 = pbVar10[1];
      bVar21 = local_49 < pbVar16[1];
      pppppbVar14 = (byte *****)*puVar9;
      if (local_49 != pbVar16[1]) goto LAB_00829b94;
      pbVar10 = pbVar10 + 2;
      pbVar16 = pbVar16 + 2;
    } while (local_49 != 0);
    uVar11 = 0;
LAB_00829b99:
    if (uVar11 == 0) {
      in_stack_ffffff64 = (byte *****)&DAT_00c71640;
      if ((byte *****)puVar9[1] != (byte *****)0x0) {
        in_stack_ffffff64 = (byte *****)puVar9[1];
      }
      in_stack_ffffff60 = (byte *****)0x829bad;
      uVar7 = (*pcVar2)(in_stack_ffffff64,uVar6);
      *(undefined4 *)(param_1 + 8) = uVar7;
      pcVar18 = pcVar2;
    }
    else {
      pcVar19 = "variant";
      pppppbVar12 = (byte *****)&DAT_00c71640;
      if (pppppbVar14 != (byte *****)0x0) {
        pppppbVar12 = pppppbVar14;
      }
      do {
        local_49 = *(byte *)pppppbVar12;
        bVar21 = local_49 < (byte)*pcVar19;
        pppppbVar14 = (byte *****)*puVar9;
        if (local_49 != *pcVar19) {
LAB_00829bf3:
          uVar11 = -(uint)bVar21 | 1;
          goto LAB_00829bf8;
        }
        if (local_49 == 0) break;
        local_49 = *(byte *)((int)pppppbVar12 + 1);
        bVar21 = local_49 < (byte)pcVar19[1];
        pppppbVar14 = (byte *****)*puVar9;
        if (local_49 != pcVar19[1]) goto LAB_00829bf3;
        pppppbVar12 = (byte *****)((int)pppppbVar12 + 2);
        pcVar19 = pcVar19 + 2;
      } while (local_49 != 0);
      uVar11 = 0;
LAB_00829bf8:
      if (uVar11 == 0) {
        in_stack_ffffff64 = (byte *****)&DAT_00c71640;
        if ((byte *****)puVar9[1] != (byte *****)0x0) {
          in_stack_ffffff64 = (byte *****)puVar9[1];
        }
        in_stack_ffffff60 = (byte *****)0x829c0c;
        uVar7 = (*pcVar2)(in_stack_ffffff64,uVar6);
        *(undefined4 *)(param_1 + 0x58) = uVar7;
        *(undefined4 *)(param_1 + 0xc) = uVar7;
        pcVar18 = pcVar2;
      }
      else {
        pcVar19 = "subtype";
        pppppbVar12 = (byte *****)&DAT_00c71640;
        if (pppppbVar14 != (byte *****)0x0) {
          pppppbVar12 = pppppbVar14;
        }
        do {
          local_49 = *(byte *)pppppbVar12;
          bVar21 = local_49 < (byte)*pcVar19;
          pppppbVar14 = (byte *****)*puVar9;
          if (local_49 != *pcVar19) {
LAB_00829c55:
            uVar11 = -(uint)bVar21 | 1;
            goto LAB_00829c5a;
          }
          if (local_49 == 0) break;
          local_49 = *(byte *)((int)pppppbVar12 + 1);
          bVar21 = local_49 < (byte)pcVar19[1];
          pppppbVar14 = (byte *****)*puVar9;
          if (local_49 != pcVar19[1]) goto LAB_00829c55;
          pppppbVar12 = (byte *****)((int)pppppbVar12 + 2);
          pcVar19 = pcVar19 + 2;
        } while (local_49 != 0);
        uVar11 = 0;
LAB_00829c5a:
        if (uVar11 == 0) {
          in_stack_ffffff64 = (byte *****)&DAT_00c71640;
          if ((byte *****)puVar9[1] != (byte *****)0x0) {
            in_stack_ffffff64 = (byte *****)puVar9[1];
          }
          in_stack_ffffff60 = (byte *****)0x829c6e;
          uVar7 = (*pcVar2)(in_stack_ffffff64,uVar6);
          *(undefined4 *)(param_1 + 0x10) = uVar7;
          pcVar18 = pcVar2;
        }
        else {
          pbVar10 = &DAT_00b1c13c;
          pppppbVar12 = (byte *****)&DAT_00c71640;
          if (pppppbVar14 != (byte *****)0x0) {
            pppppbVar12 = pppppbVar14;
          }
          do {
            local_49 = *(byte *)pppppbVar12;
            bVar21 = local_49 < *pbVar10;
            pbVar16 = (byte *)*puVar9;
            if (local_49 != *pbVar10) {
LAB_00829cb4:
              uVar11 = -(uint)bVar21 | 1;
              goto LAB_00829cb9;
            }
            if (local_49 == 0) break;
            local_49 = *(byte *)((int)pppppbVar12 + 1);
            bVar21 = local_49 < pbVar10[1];
            pbVar16 = (byte *)*puVar9;
            if (local_49 != pbVar10[1]) goto LAB_00829cb4;
            pppppbVar12 = (byte *****)((int)pppppbVar12 + 2);
            pbVar10 = pbVar10 + 2;
          } while (local_49 != 0);
          uVar11 = 0;
LAB_00829cb9:
          if (uVar11 == 0) {
            in_stack_ffffff60 = (byte *****)&DAT_00c71640;
            if ((byte *****)puVar9[1] != (byte *****)0x0) {
              in_stack_ffffff60 = (byte *****)puVar9[1];
            }
            pppppbVar14 = in_stack_ffffff60;
            do {
              bVar5 = *(byte *)pppppbVar14;
              pppppbVar14 = (byte *****)((int)pppppbVar14 + 1);
            } while (bVar5 != 0);
            in_stack_ffffff64 = (byte *****)((int)pppppbVar14 - (int)((int)in_stack_ffffff60 + 1));
            FUN_0040ccd0(in_stack_ffffff60,in_stack_ffffff64);
            pcVar18 = atoi_exref;
          }
          else {
            pcVar19 = "difficulty";
            pbVar10 = &DAT_00c71640;
            if (pbVar16 != (byte *)0x0) {
              pbVar10 = pbVar16;
            }
            do {
              local_49 = *pbVar10;
              bVar21 = local_49 < (byte)*pcVar19;
              pppppbVar14 = (byte *****)*puVar9;
              if (local_49 != *pcVar19) {
LAB_00829d5e:
                uVar11 = -(uint)bVar21 | 1;
                goto LAB_00829d63;
              }
              if (local_49 == 0) break;
              local_49 = pbVar10[1];
              bVar21 = local_49 < (byte)pcVar19[1];
              pppppbVar14 = (byte *****)*puVar9;
              if (local_49 != pcVar19[1]) goto LAB_00829d5e;
              pbVar10 = pbVar10 + 2;
              pcVar19 = pcVar19 + 2;
            } while (local_49 != 0);
            uVar11 = 0;
LAB_00829d63:
            if (uVar11 == 0) {
              in_stack_ffffff64 = (byte *****)&DAT_00c71640;
              if ((byte *****)puVar9[1] != (byte *****)0x0) {
                in_stack_ffffff64 = (byte *****)puVar9[1];
              }
              in_stack_ffffff60 = (byte *****)0x829d77;
              uVar7 = (*pcVar2)(in_stack_ffffff64,uVar6);
              *(undefined4 *)(param_1 + 0x2c) = uVar7;
              pcVar18 = pcVar2;
            }
            else {
              pcVar19 = "weight";
              pppppbVar12 = (byte *****)&DAT_00c71640;
              if (pppppbVar14 != (byte *****)0x0) {
                pppppbVar12 = pppppbVar14;
              }
              do {
                local_49 = *(byte *)pppppbVar12;
                bVar21 = local_49 < (byte)*pcVar19;
                pppppbVar14 = (byte *****)*puVar9;
                if (local_49 != *pcVar19) {
LAB_00829dbe:
                  uVar11 = -(uint)bVar21 | 1;
                  goto LAB_00829dc3;
                }
                if (local_49 == 0) break;
                local_49 = *(byte *)((int)pppppbVar12 + 1);
                bVar21 = local_49 < (byte)pcVar19[1];
                pppppbVar14 = (byte *****)*puVar9;
                if (local_49 != pcVar19[1]) goto LAB_00829dbe;
                pppppbVar12 = (byte *****)((int)pppppbVar12 + 2);
                pcVar19 = pcVar19 + 2;
              } while (local_49 != 0);
              uVar11 = 0;
LAB_00829dc3:
              if (uVar11 == 0) {
                in_stack_ffffff64 = (byte *****)&DAT_00c71640;
                if ((byte *****)puVar9[1] != (byte *****)0x0) {
                  in_stack_ffffff64 = (byte *****)puVar9[1];
                }
                in_stack_ffffff60 = (byte *****)0x829ddb;
                dVar22 = atof((char *)in_stack_ffffff64);
                *(float *)(param_1 + 0x34) = (float)dVar22;
                *(float *)(param_1 + 0x30) = (float)dVar22;
                pcVar18 = pcVar2;
              }
              else {
                pcVar19 = "width";
                pppppbVar12 = (byte *****)&DAT_00c71640;
                if (pppppbVar14 != (byte *****)0x0) {
                  pppppbVar12 = pppppbVar14;
                }
                do {
                  local_49 = *(byte *)pppppbVar12;
                  bVar21 = local_49 < (byte)*pcVar19;
                  pbVar10 = (byte *)*puVar9;
                  if (local_49 != *pcVar19) {
LAB_00829e30:
                    uVar11 = -(uint)bVar21 | 1;
                    goto LAB_00829e35;
                  }
                  if (local_49 == 0) break;
                  local_49 = *(byte *)((int)pppppbVar12 + 1);
                  bVar21 = local_49 < (byte)pcVar19[1];
                  pbVar10 = (byte *)*puVar9;
                  if (local_49 != pcVar19[1]) goto LAB_00829e30;
                  pppppbVar12 = (byte *****)((int)pppppbVar12 + 2);
                  pcVar19 = pcVar19 + 2;
                } while (local_49 != 0);
                uVar11 = 0;
LAB_00829e35:
                if (uVar11 == 0) {
                  in_stack_ffffff64 = (byte *****)&DAT_00c71640;
                  if ((byte *****)puVar9[1] != (byte *****)0x0) {
                    in_stack_ffffff64 = (byte *****)puVar9[1];
                  }
                  in_stack_ffffff60 = (byte *****)0x829e49;
                  uVar4 = (*pcVar2)(in_stack_ffffff64,uVar6);
                  *(undefined1 *)(param_1 + 0x46) = uVar4;
                  pcVar18 = pcVar2;
                }
                else {
                  pbVar16 = pbVar10;
                  if (pbVar10 == (byte *)0x0) {
                    pbVar10 = &DAT_00c71640;
                    pbVar16 = (byte *)0x0;
                  }
                  pcVar19 = "height";
                  do {
                    bVar5 = *pbVar10;
                    bVar21 = bVar5 < (byte)*pcVar19;
                    if (bVar5 != *pcVar19) {
LAB_00829e90:
                      uVar11 = -(uint)bVar21 | 1;
                      goto LAB_00829e95;
                    }
                    if (bVar5 == 0) break;
                    bVar5 = pbVar10[1];
                    bVar21 = bVar5 < (byte)pcVar19[1];
                    if (bVar5 != pcVar19[1]) goto LAB_00829e90;
                    pbVar10 = pbVar10 + 2;
                    pcVar19 = pcVar19 + 2;
                  } while (bVar5 != 0);
                  uVar11 = 0;
LAB_00829e95:
                  if (uVar11 == 0) {
                    in_stack_ffffff64 = (byte *****)&DAT_00c71640;
                    if ((byte *****)puVar9[1] != (byte *****)0x0) {
                      in_stack_ffffff64 = (byte *****)puVar9[1];
                    }
                    in_stack_ffffff60 = (byte *****)0x829eaf;
                    iVar17 = atoi((char *)in_stack_ffffff64);
                    *(char *)(param_1 + 0x47) = (char)iVar17;
                  }
                  else {
                    pcVar19 = "shape";
                    pbVar10 = &DAT_00c71640;
                    if (pbVar16 != (byte *)0x0) {
                      pbVar10 = pbVar16;
                    }
                    do {
                      bVar5 = *pbVar10;
                      bVar21 = bVar5 < (byte)*pcVar19;
                      if (bVar5 != *pcVar19) {
LAB_00829ef0:
                        uVar11 = -(uint)bVar21 | 1;
                        goto LAB_00829ef5;
                      }
                      if (bVar5 == 0) break;
                      bVar5 = pbVar10[1];
                      bVar21 = bVar5 < (byte)pcVar19[1];
                      if (bVar5 != pcVar19[1]) goto LAB_00829ef0;
                      pbVar10 = pbVar10 + 2;
                      pcVar19 = pcVar19 + 2;
                    } while (bVar5 != 0);
                    uVar11 = 0;
LAB_00829ef5:
                    if (uVar11 == 0) {
                      in_stack_ffffff64 = (byte *****)&DAT_00c71640;
                      if ((byte *****)puVar9[1] != (byte *****)0x0) {
                        in_stack_ffffff64 = (byte *****)puVar9[1];
                      }
                      in_stack_ffffff60 = (byte *****)0x829f0f;
                      iVar17 = atoi((char *)in_stack_ffffff64);
                      *(int *)(param_1 + 0x48) = iVar17;
                    }
                    else {
                      pcVar19 = "flags";
                      pbVar10 = &DAT_00c71640;
                      if (pbVar16 != (byte *)0x0) {
                        pbVar10 = pbVar16;
                      }
                      do {
                        bVar5 = *pbVar10;
                        bVar21 = bVar5 < (byte)*pcVar19;
                        if (bVar5 != *pcVar19) {
LAB_00829f50:
                          uVar11 = -(uint)bVar21 | 1;
                          goto LAB_00829f55;
                        }
                        if (bVar5 == 0) break;
                        bVar5 = pbVar10[1];
                        bVar21 = bVar5 < (byte)pcVar19[1];
                        if (bVar5 != pcVar19[1]) goto LAB_00829f50;
                        pbVar10 = pbVar10 + 2;
                        pcVar19 = pcVar19 + 2;
                      } while (bVar5 != 0);
                      uVar11 = 0;
LAB_00829f55:
                      if (uVar11 == 0) {
                        in_stack_ffffff64 = (byte *****)&DAT_00c71640;
                        if ((byte *****)puVar9[1] != (byte *****)0x0) {
                          in_stack_ffffff64 = (byte *****)puVar9[1];
                        }
                        in_stack_ffffff60 = (byte *****)0x829f73;
                        iVar17 = atoi((char *)in_stack_ffffff64);
                        *(int *)(param_1 + 0x4c) = iVar17;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if (puVar9[4] == 0) break;
    ppvVar3 = ExceptionList;
    pcVar2 = pcVar18;
    pcVar18 = atoi_exref;
  }
  if (*(int *)(param_1 + 8) == 0) {
    FUN_0082a920(param_1);
  }
  else {
    local_50 = (undefined4 *)FUN_00413c70(&DAT_00b6cb48,in_stack_ffffff60,in_stack_ffffff64);
    if (local_50 != (undefined4 *)0x0) {
LAB_00829fa0:
      for (puVar9 = (undefined4 *)local_50[8]; puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[6]) {
        pbVar10 = (byte *)*puVar9;
        pbVar13 = &DAT_00b66150;
        pbVar16 = &DAT_00c71640;
        if (pbVar10 != (byte *)0x0) {
          pbVar16 = pbVar10;
        }
        do {
          bVar5 = *pbVar16;
          bVar21 = bVar5 < *pbVar13;
          if (bVar5 != *pbVar13) {
LAB_00829fe1:
            uVar6 = -(uint)bVar21 | 1;
            goto LAB_00829fe6;
          }
          if (bVar5 == 0) break;
          bVar5 = pbVar16[1];
          bVar21 = bVar5 < pbVar13[1];
          if (bVar5 != pbVar13[1]) goto LAB_00829fe1;
          pbVar16 = pbVar16 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar5 != 0);
        uVar6 = 0;
LAB_00829fe6:
        if (uVar6 == 0) {
          in_stack_ffffff64 = (byte *****)&DAT_00c71640;
          if ((byte *****)puVar9[1] != (byte *****)0x0) {
            in_stack_ffffff64 = (byte *****)puVar9[1];
          }
          in_stack_ffffff60 = (byte *****)0x829ffe;
          atoi((char *)in_stack_ffffff64);
        }
        else {
          pbVar13 = &DAT_00b6cb44;
          pbVar16 = &DAT_00c71640;
          if (pbVar10 != (byte *)0x0) {
            pbVar16 = pbVar10;
          }
          do {
            bVar5 = *pbVar16;
            bVar21 = bVar5 < *pbVar13;
            if (bVar5 != *pbVar13) {
LAB_0082a040:
              uVar6 = -(uint)bVar21 | 1;
              goto LAB_0082a045;
            }
            if (bVar5 == 0) break;
            bVar5 = pbVar16[1];
            bVar21 = bVar5 < pbVar13[1];
            if (bVar5 != pbVar13[1]) goto LAB_0082a040;
            pbVar13 = pbVar13 + 2;
            pbVar16 = pbVar16 + 2;
          } while (bVar5 != 0);
          uVar6 = 0;
LAB_0082a045:
          if (uVar6 == 0) {
            in_stack_ffffff64 = (byte *****)&DAT_00c71640;
            if ((byte *****)puVar9[1] != (byte *****)0x0) {
              in_stack_ffffff64 = (byte *****)puVar9[1];
            }
            in_stack_ffffff60 = (byte *****)0x82a05d;
            atoi((char *)in_stack_ffffff64);
          }
          else {
            pcVar19 = "exists";
            pbVar16 = &DAT_00c71640;
            if (pbVar10 != (byte *)0x0) {
              pbVar16 = pbVar10;
            }
            do {
              bVar5 = *pbVar16;
              bVar21 = bVar5 < (byte)*pcVar19;
              if (bVar5 != *pcVar19) {
LAB_0082a0a0:
                uVar6 = -(uint)bVar21 | 1;
                goto LAB_0082a0a5;
              }
              if (bVar5 == 0) break;
              bVar5 = pbVar16[1];
              bVar21 = bVar5 < (byte)pcVar19[1];
              if (bVar5 != pcVar19[1]) goto LAB_0082a0a0;
              pcVar19 = pcVar19 + 2;
              pbVar16 = pbVar16 + 2;
            } while (bVar5 != 0);
            uVar6 = 0;
LAB_0082a0a5:
            if (uVar6 == 0) {
              local_3c[0] = (byte ****)0x0;
              uStack_2c = 0;
              in_stack_ffffff60 = (byte *****)&DAT_00c71640;
              if ((byte *****)puVar9[1] != (byte *****)0x0) {
                in_stack_ffffff60 = (byte *****)puVar9[1];
              }
              fStack_28 = 2.10195e-44;
              pppppbVar14 = in_stack_ffffff60;
              do {
                bVar5 = *(byte *)pppppbVar14;
                pppppbVar14 = (byte *****)((int)pppppbVar14 + 1);
              } while (bVar5 != 0);
              in_stack_ffffff64 = (byte *****)((int)pppppbVar14 - (int)((int)in_stack_ffffff60 + 1))
              ;
              FUN_0040ccd0(in_stack_ffffff60,in_stack_ffffff64);
              if (uStack_2c == 0) {
LAB_0082a1a2:
                local_49 = 0;
              }
              else {
                pppppbVar14 = local_3c;
                if (0xf < (uint)fStack_28) {
                  pppppbVar14 = (byte *****)local_3c[0];
                }
                if (uStack_2c == 4) {
                  if ((*pppppbVar14 == (byte ****)0x65757274) ||
                     ((((bVar5 = (byte)*pppppbVar14, bVar21 = bVar5 < 0x74, bVar5 == 0x74 &&
                        (bVar21 = *(byte *)((int)pppppbVar14 + 1) < 0x72,
                        *(byte *)((int)pppppbVar14 + 1) == 0x72)) &&
                       (bVar21 = *(byte *)((int)pppppbVar14 + 2) < 0x75,
                       *(byte *)((int)pppppbVar14 + 2) == 0x75)) &&
                      (bVar21 = *(byte *)((int)pppppbVar14 + 3) < 0x65,
                      *(byte *)((int)pppppbVar14 + 3) == 0x65)))) {
                    uVar6 = 0;
                  }
                  else {
                    uVar6 = -(uint)bVar21 | 1;
                  }
                  if (uVar6 != 0) goto LAB_0082a13d;
                }
                else {
LAB_0082a13d:
                  pppppbVar14 = local_3c;
                  if (0xf < (uint)fStack_28) {
                    pppppbVar14 = (byte *****)local_3c[0];
                  }
                  if (uStack_2c == 4) {
                    if ((*pppppbVar14 == (byte ****)0x65757254) ||
                       (((bVar5 = (byte)*pppppbVar14, bVar21 = bVar5 < 0x54, bVar5 == 0x54 &&
                         (bVar21 = *(byte *)((int)pppppbVar14 + 1) < 0x72,
                         *(byte *)((int)pppppbVar14 + 1) == 0x72)) &&
                        ((bVar21 = *(byte *)((int)pppppbVar14 + 2) < 0x75,
                         *(byte *)((int)pppppbVar14 + 2) == 0x75 &&
                         (bVar21 = *(byte *)((int)pppppbVar14 + 3) < 0x65,
                         *(byte *)((int)pppppbVar14 + 3) == 0x65)))))) {
                      uVar6 = 0;
                    }
                    else {
                      uVar6 = -(uint)bVar21 | 1;
                    }
                    if (uVar6 == 0) goto LAB_0082a19c;
                  }
                  in_stack_ffffff64 = local_3c;
                  if (0xf < (uint)fStack_28) {
                    in_stack_ffffff64 = (byte *****)local_3c[0];
                  }
                  in_stack_ffffff60 = (byte *****)0x82a18f;
                  iVar17 = atoi((char *)in_stack_ffffff64);
                  if (iVar17 == 0) goto LAB_0082a1a2;
                }
LAB_0082a19c:
                local_49 = 1;
              }
              if (0xf < (uint)fStack_28) {
                in_stack_ffffff64 = (byte *****)((int)fStack_28 + 1);
                in_stack_ffffff60 = (byte *****)local_3c[0];
                if ((byte *****)0xfff < in_stack_ffffff64) {
                  in_stack_ffffff60 = (byte *****)local_3c[0][-1];
                  in_stack_ffffff64 = (byte *****)((int)fStack_28 + 0x24);
                  if ((byte *)0x1f < (byte *)((int)local_3c[0] + (-4 - (int)in_stack_ffffff60))) {
                    /* WARNING: Subroutine does not return */
                    _invalid_parameter_noinfo_noreturn();
                  }
                }
                FUN_00aef15c(in_stack_ffffff60,in_stack_ffffff64);
              }
            }
          }
        }
        if (puVar9[4] == 0) break;
      }
      if (local_49 != 0) {
        in_stack_ffffff64 = *(byte ******)(param_1 + 0x48);
        in_stack_ffffff60 = (byte *****)0x82a211;
        uVar6 = FUN_00829a10(in_stack_ffffff64);
        if (-1 < (int)uVar6) {
          if (7 < uVar6) {
LAB_0082a913:
            FUN_0042a030();
            pcVar2 = (code *)swi(3);
            uVar7 = (*pcVar2)();
            return uVar7;
          }
          puVar1 = (uint *)(param_1 + 0x38 + (uVar6 >> 5) * 4);
          *puVar1 = *puVar1 | 1 << ((byte)uVar6 & 0x1f);
        }
      }
      pcVar19 = "door";
      do {
        pcVar20 = pcVar19;
        pcVar19 = pcVar20 + 1;
      } while (*pcVar19 != '\0');
      local_50 = (undefined4 *)local_50[0xb];
      if (local_50 != (undefined4 *)0x0) {
        do {
          pcVar19 = (char *)*local_50;
          if (pcVar19 == (char *)0x0) {
            pcVar8 = (char *)0x0;
            pcVar19 = &DAT_00c71640;
          }
          else {
            pcVar8 = (char *)local_50[2];
          }
          if (pcVar8 == pcVar20 + -0xb6cb47) {
            pcVar8 = pcVar8 + (int)pcVar19;
            if (pcVar8 <= pcVar19) goto LAB_00829fa0;
            iVar17 = (int)&DAT_00b6cb48 - (int)pcVar19;
            while (*pcVar19 == pcVar19[iVar17]) {
              pcVar19 = pcVar19 + 1;
              if (pcVar8 <= pcVar19) goto LAB_00829fa0;
            }
          }
          local_50 = (undefined4 *)local_50[0xb];
          if (local_50 == (undefined4 *)0x0) break;
        } while( true );
      }
    }
    local_88 = (undefined4 *)0x0;
    local_14 = 0;
    local_64 = (undefined4 *)FUN_00413c70(&DAT_00b65804,in_stack_ffffff60,in_stack_ffffff64);
    if (local_64 != (undefined4 *)0x0) {
LAB_0082a2d1:
      puVar9 = (undefined4 *)local_64[8];
      local_34 = 0;
      pvStack_30 = (void *)0x0;
      uStack_2c = uStack_2c & 0xffffff00;
      fStack_28 = 0.0;
      for (; puVar9 != (undefined4 *)0x0; puVar9 = (undefined4 *)puVar9[6]) {
        pbVar10 = (byte *)*puVar9;
        pbVar13 = &DAT_00b66150;
        pbVar16 = &DAT_00c71640;
        if (pbVar10 != (byte *)0x0) {
          pbVar16 = pbVar10;
        }
        do {
          bVar5 = *pbVar16;
          bVar21 = bVar5 < *pbVar13;
          if (bVar5 != *pbVar13) {
LAB_0082a326:
            uVar6 = -(uint)bVar21 | 1;
            goto LAB_0082a32b;
          }
          if (bVar5 == 0) break;
          bVar5 = pbVar16[1];
          bVar21 = bVar5 < pbVar13[1];
          if (bVar5 != pbVar13[1]) goto LAB_0082a326;
          pbVar16 = pbVar16 + 2;
          pbVar13 = pbVar13 + 2;
        } while (bVar5 != 0);
        uVar6 = 0;
LAB_0082a32b:
        if (uVar6 == 0) {
          pcVar19 = &DAT_00c71640;
          if ((char *)puVar9[1] != (char *)0x0) {
            pcVar19 = (char *)puVar9[1];
          }
          iVar17 = atoi(pcVar19);
          local_34 = CONCAT22(local_34._2_2_,(short)iVar17);
        }
        else {
          pbVar13 = &DAT_00b6cb44;
          pbVar16 = &DAT_00c71640;
          if (pbVar10 != (byte *)0x0) {
            pbVar16 = pbVar10;
          }
          do {
            bVar5 = *pbVar16;
            bVar21 = bVar5 < *pbVar13;
            if (bVar5 != *pbVar13) {
LAB_0082a380:
              uVar6 = -(uint)bVar21 | 1;
              goto LAB_0082a385;
            }
            if (bVar5 == 0) break;
            bVar5 = pbVar16[1];
            bVar21 = bVar5 < pbVar13[1];
            if (bVar5 != pbVar13[1]) goto LAB_0082a380;
            pbVar13 = pbVar13 + 2;
            pbVar16 = pbVar16 + 2;
          } while (bVar5 != 0);
          uVar6 = 0;
LAB_0082a385:
          if (uVar6 == 0) {
            pcVar19 = &DAT_00c71640;
            if ((char *)puVar9[1] != (char *)0x0) {
              pcVar19 = (char *)puVar9[1];
            }
            iVar17 = atoi(pcVar19);
            local_34 = CONCAT22((short)iVar17,(undefined2)local_34);
          }
        }
        if (puVar9[4] == 0) break;
      }
      local_5c = (int *)0x0;
      local_14 = CONCAT31(local_14._1_3_,1);
      pcVar19 = "entity";
      do {
        pcVar20 = pcVar19;
        pcVar19 = pcVar20 + 1;
      } while (*pcVar19 != '\0');
      for (local_50 = (undefined4 *)local_64[6]; local_7c = (int *)0x0,
          local_50 != (undefined4 *)0x0; local_50 = (undefined4 *)local_50[0xb]) {
        pcVar19 = (char *)*local_50;
        if (pcVar19 == (char *)0x0) {
          pcVar8 = (char *)0x0;
          pcVar19 = &DAT_00c71640;
        }
        else {
          pcVar8 = (char *)local_50[2];
        }
        if (pcVar8 == pcVar20 + -0xb66be3) {
          pcVar8 = pcVar8 + (int)pcVar19;
          if (pcVar8 <= pcVar19) goto LAB_0082a433;
          iVar17 = (int)"entity" - (int)pcVar19;
          while (*pcVar19 == pcVar19[iVar17]) {
            pcVar19 = pcVar19 + 1;
            if (pcVar8 <= pcVar19) goto LAB_0082a433;
          }
        }
      }
      goto LAB_0082a493;
    }
LAB_0082a82c:
    iVar17 = (int)local_88 >> 4;
    FUN_0082e3a0(iVar17,FUN_008299e0);
    _Dst = (void *)FUN_00a0f4e0();
    if (_Dst == (void *)0x0) {
      _Dst = (void *)0x0;
    }
    else if (iVar17 != 0) {
      puVar9 = (undefined4 *)((int)_Dst + 4);
      iVar15 = iVar17;
      do {
        *(undefined1 *)(puVar9 + 1) = 0;
        puVar9[-1] = 0;
        *puVar9 = 0;
        puVar9[2] = 0;
        iVar15 = iVar15 + -1;
        puVar9 = puVar9 + 4;
      } while (iVar15 != 0);
    }
    local_14 = local_14 & 0xffffff00;
    *(short *)(param_1 + 0x44) = (short)iVar17;
    *(void **)(param_1 + 0x40) = _Dst;
    memcpy(_Dst,(void *)0x0,iVar17 << 4);
    FUN_0082a920(param_1);
  }
  ExceptionList = local_1c;
  return in_ECX;
LAB_0082a433:
  for (puVar9 = (undefined4 *)local_50[8]; puVar9 != (undefined4 *)0x0;
      puVar9 = (undefined4 *)puVar9[6]) {
    pbVar10 = (byte *)*puVar9;
    pbVar13 = &DAT_00b69a0c;
    pbVar16 = &DAT_00c71640;
    if (pbVar10 != (byte *)0x0) {
      pbVar16 = pbVar10;
    }
    do {
      bVar5 = *pbVar16;
      bVar21 = bVar5 < *pbVar13;
      if (bVar5 != *pbVar13) {
LAB_0082a4f8:
        uVar6 = -(uint)bVar21 | 1;
        goto LAB_0082a4fd;
      }
      if (bVar5 == 0) break;
      bVar5 = pbVar16[1];
      bVar21 = bVar5 < pbVar13[1];
      if (bVar5 != pbVar13[1]) goto LAB_0082a4f8;
      pbVar16 = pbVar16 + 2;
      pbVar13 = pbVar13 + 2;
    } while (bVar5 != 0);
    uVar6 = 0;
LAB_0082a4fd:
    if (uVar6 == 0) {
      pcVar19 = &DAT_00c71640;
      if ((char *)puVar9[1] != (char *)0x0) {
        pcVar19 = (char *)puVar9[1];
      }
      local_48 = atoi(pcVar19);
    }
    else {
      pcVar19 = "variant";
      pbVar16 = &DAT_00c71640;
      if (pbVar10 != (byte *)0x0) {
        pbVar16 = pbVar10;
      }
      do {
        bVar5 = *pbVar16;
        bVar21 = bVar5 < (byte)*pcVar19;
        if (bVar5 != *pcVar19) {
LAB_0082a550:
          uVar6 = -(uint)bVar21 | 1;
          goto LAB_0082a555;
        }
        if (bVar5 == 0) break;
        bVar5 = pbVar16[1];
        bVar21 = bVar5 < (byte)pcVar19[1];
        if (bVar5 != pcVar19[1]) goto LAB_0082a550;
        pbVar16 = pbVar16 + 2;
        pcVar19 = pcVar19 + 2;
      } while (bVar5 != 0);
      uVar6 = 0;
LAB_0082a555:
      if (uVar6 == 0) {
        pcVar19 = &DAT_00c71640;
        if ((char *)puVar9[1] != (char *)0x0) {
          pcVar19 = (char *)puVar9[1];
        }
        iVar17 = atoi(pcVar19);
        uStack_44 = CONCAT22(uStack_44._2_2_,(short)iVar17);
      }
      else {
        pcVar19 = "subtype";
        pbVar16 = &DAT_00c71640;
        if (pbVar10 != (byte *)0x0) {
          pbVar16 = pbVar10;
        }
        do {
          bVar5 = *pbVar16;
          bVar21 = bVar5 < (byte)*pcVar19;
          if (bVar5 != *pcVar19) {
LAB_0082a5a5:
            uVar6 = -(uint)bVar21 | 1;
            goto LAB_0082a5aa;
          }
          if (bVar5 == 0) break;
          bVar5 = pbVar16[1];
          bVar21 = bVar5 < (byte)pcVar19[1];
          if (bVar5 != pcVar19[1]) goto LAB_0082a5a5;
          pbVar16 = pbVar16 + 2;
          pcVar19 = pcVar19 + 2;
        } while (bVar5 != 0);
        uVar6 = 0;
LAB_0082a5aa:
        if (uVar6 == 0) {
          pcVar19 = &DAT_00c71640;
          if ((char *)puVar9[1] != (char *)0x0) {
            pcVar19 = (char *)puVar9[1];
          }
          iVar17 = atoi(pcVar19);
          uStack_44 = CONCAT22((short)iVar17,(short)uStack_44);
        }
        else {
          pcVar19 = "weight";
          pbVar16 = &DAT_00c71640;
          if (pbVar10 != (byte *)0x0) {
            pbVar16 = pbVar10;
          }
          do {
            bVar5 = *pbVar16;
            bVar21 = bVar5 < (byte)*pcVar19;
            if (bVar5 != *pcVar19) {
LAB_0082a5f7:
              uVar6 = -(uint)bVar21 | 1;
              goto LAB_0082a5fc;
            }
            if (bVar5 == 0) break;
            bVar5 = pbVar16[1];
            bVar21 = bVar5 < (byte)pcVar19[1];
            if (bVar5 != pcVar19[1]) goto LAB_0082a5f7;
            pbVar16 = pbVar16 + 2;
            pcVar19 = pcVar19 + 2;
          } while (bVar5 != 0);
          uVar6 = 0;
LAB_0082a5fc:
          if (uVar6 == 0) {
            pcVar19 = &DAT_00c71640;
            if ((char *)puVar9[1] != (char *)0x0) {
              pcVar19 = (char *)puVar9[1];
            }
            dVar22 = atof(pcVar19);
            local_40 = (float)dVar22;
            fStack_28 = local_40 + fStack_28;
          }
        }
      }
    }
    if (puVar9[4] == 0) break;
  }
  if (local_48 == 0x3ca) {
    if (((short)uStack_44 == 2) &&
       (uVar6 = FUN_00829a10(*(undefined4 *)(param_1 + 0x48)), -1 < (int)uVar6)) {
      if (7 < uVar6) goto LAB_0082a913;
      puVar1 = (uint *)(param_1 + 0x3c + (uVar6 >> 5) * 4);
      *puVar1 = *puVar1 | 1 << ((byte)uVar6 & 0x1f);
    }
  }
  else if ((local_48 == 0x1194) && ((short)uStack_44 == 0)) {
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x80;
  }
  if (local_5c == (int *)0x0) {
    FUN_0069ee50(0,&local_48);
    local_7c = local_5c;
  }
  else {
    *local_5c = local_48;
    local_5c[1] = uStack_44;
    local_5c[2] = (int)local_40;
    local_7c = local_5c + 3;
  }
  pcVar19 = "entity";
  do {
    pcVar20 = pcVar19;
    pcVar19 = pcVar20 + 1;
  } while (*pcVar19 != '\0');
  local_50 = (undefined4 *)local_50[0xb];
  if (local_50 != (undefined4 *)0x0) {
    do {
      pcVar19 = (char *)*local_50;
      if (pcVar19 == (char *)0x0) {
        pcVar8 = (char *)0x0;
        pcVar19 = &DAT_00c71640;
      }
      else {
        pcVar8 = (char *)local_50[2];
      }
      if (pcVar8 == pcVar20 + -0xb66be3) {
        pcVar8 = pcVar8 + (int)pcVar19;
        local_5c = local_7c;
        if (pcVar8 <= pcVar19) goto LAB_0082a433;
        iVar17 = (int)"entity" - (int)pcVar19;
        while (*pcVar19 == pcVar19[iVar17]) {
          pcVar19 = pcVar19 + 1;
          if (pcVar8 <= pcVar19) goto LAB_0082a433;
        }
      }
      local_50 = (undefined4 *)local_50[0xb];
      if (local_50 == (undefined4 *)0x0) break;
    } while( true );
  }
LAB_0082a493:
  pvStack_30 = (void *)FUN_00a0f4e0();
  memcpy(pvStack_30,(void *)0x0,((int)local_7c / 0xc) * 0xc);
  uStack_2c = CONCAT31(uStack_2c._1_3_,(char)((int)local_7c / 0xc));
  if (local_88 == (undefined4 *)0x0) {
    FUN_004b39b0(0,&local_34);
  }
  else {
    *local_88 = local_34;
    local_88[1] = pvStack_30;
    local_88[2] = uStack_2c;
    local_88[3] = fStack_28;
    local_88 = local_88 + 4;
  }
  local_14 = local_14 & 0xffffff00;
  pcVar19 = "spawn";
  do {
    pcVar20 = pcVar19;
    pcVar19 = pcVar20 + 1;
  } while (*pcVar19 != '\0');
  local_64 = (undefined4 *)local_64[0xb];
  do {
    if (local_64 == (undefined4 *)0x0) goto LAB_0082a82c;
    pcVar19 = (char *)*local_64;
    if (pcVar19 == (char *)0x0) {
      pcVar8 = (char *)0x0;
      pcVar19 = &DAT_00c71640;
    }
    else {
      pcVar8 = (char *)local_64[2];
    }
    if (pcVar8 == pcVar20 + -0xb65803) {
      pcVar8 = pcVar8 + (int)pcVar19;
      if (pcVar8 <= pcVar19) goto LAB_0082a2d1;
      iVar17 = (int)&DAT_00b65804 - (int)pcVar19;
      while (*pcVar19 == pcVar19[iVar17]) {
        pcVar19 = pcVar19 + 1;
        if (pcVar8 <= pcVar19) goto LAB_0082a2d1;
      }
    }
    local_64 = (undefined4 *)local_64[0xb];
  } while( true );
}

