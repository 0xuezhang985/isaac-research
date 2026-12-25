/* Static decompiler output; not original source. Address 0x009d9c60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009d9c60(void)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 *******pppppppuVar8;
  int *piVar9;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  byte *pbVar10;
  undefined4 extraout_ECX_01;
  uint uVar11;
  undefined1 *puVar12;
  int iVar13;
  char *pcVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined4 local_640;
  int *local_63c;
  int local_638;
  int local_634;
  int *local_630;
  undefined4 ******local_62c [4];
  undefined4 local_61c;
  uint local_618;
  undefined1 local_614 [1536];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0f4c0;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_640 = 0;
  local_634 = 0xe;
  local_630 = in_ECX;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                    (0xffffffff,FUN_00a209e0,&local_634,0,&local_640,local_14);
  if (cVar3 != '\0') {
    iVar13 = *in_ECX;
    if ((iVar13 == 1) || (iVar13 == 2)) {
      if (iVar13 == 1) {
        *in_ECX = 2;
        FUN_0040a380("DeleteConfirmationAppear",0);
        in_ECX[2] = 1;
      }
      else {
        pbVar5 = (byte *)in_ECX[0x16e];
        if ((pbVar5 != (byte *)0x0) && ((char)in_ECX[0x172] != '\0')) {
          if (0xf < *(uint *)(pbVar5 + 0x14)) {
            pbVar5 = *(byte **)pbVar5;
          }
          pcVar14 = "DeleteConfirmationIdle";
          do {
            bVar1 = *pbVar5;
            bVar16 = bVar1 < (byte)*pcVar14;
            if (bVar1 != *pcVar14) {
LAB_009d9dc0:
              uVar11 = -(uint)bVar16 | 1;
              goto LAB_009d9dc5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar5[1];
            bVar16 = bVar1 < (byte)pcVar14[1];
            if (bVar1 != pcVar14[1]) goto LAB_009d9dc0;
            pbVar5 = pbVar5 + 2;
            pcVar14 = pcVar14 + 2;
          } while (bVar1 != 0);
          uVar11 = 0;
LAB_009d9dc5:
          if (uVar11 == 0) {
            if (in_ECX[2] == 0) {
              local_63c = *(int **)(DAT_00c7169c + 0x10);
              FUN_00959e70(in_ECX[1] + 1);
              FUN_009c8350();
              FUN_009262b0(0);
              local_638 = DAT_00c7169c;
              piVar9 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
              if ((*piVar9 == 0) || (*(char *)(local_638 + 0x2a3a4) == '\0')) {
                FUN_009294f0();
              }
              else {
                FUN_00928ee0();
              }
              FUN_00959e70(local_63c);
              piVar9 = in_ECX + 0x4b;
              puVar12 = (undefined1 *)((int)in_ECX + 0x46b);
              local_634 = 3;
              puVar15 = &DAT_00b244b8;
              local_638 = *(undefined4 *)(DAT_00c7169c + 0x10);
              local_63c = piVar9;
              do {
                FUN_00959e70(*puVar15);
                FUN_009db2d0(piVar9);
                uVar4 = FUN_009d8be0();
                puVar12[-3] = uVar4;
                uVar4 = FUN_009d8ca0();
                piVar9 = piVar9 + 0x45;
                *puVar12 = uVar4;
                local_634 = local_634 + -1;
                puVar15 = puVar15 + 1;
                puVar12 = puVar12 + 1;
              } while (local_634 != 0);
              FUN_009dbdd0();
              iVar13 = 3;
              uVar7 = extraout_ECX;
              do {
                FUN_0040c000(uVar7);
                iVar13 = iVar13 + -1;
                uVar7 = extraout_ECX_00;
              } while (iVar13 != 0);
              FUN_00959e70(local_638);
              FUN_00948fc0();
              in_ECX = local_630;
            }
            pbVar5 = (byte *)in_ECX[0x16e];
            if (pbVar5 != (byte *)0x0) {
              pbVar6 = pbVar5;
              if (0xf < *(uint *)(pbVar5 + 0x14)) {
                pbVar6 = *(byte **)pbVar5;
              }
              pcVar14 = "DeleteConfirmationDissapear";
              do {
                bVar1 = *pbVar6;
                bVar16 = bVar1 < (byte)*pcVar14;
                if (bVar1 != *pcVar14) {
LAB_009d9f43:
                  uVar11 = -(uint)bVar16 | 1;
                  goto LAB_009d9f48;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar6[1];
                bVar16 = bVar1 < (byte)pcVar14[1];
                if (bVar1 != pcVar14[1]) goto LAB_009d9f43;
                pbVar6 = pbVar6 + 2;
                pcVar14 = pcVar14 + 2;
              } while (bVar1 != 0);
              uVar11 = 0;
LAB_009d9f48:
              if ((uVar11 == 0) && ((pbVar5[0x34] == 0 || ((char)in_ECX[0x172] != '\0'))))
              goto LAB_009da447;
            }
            cVar3 = FUN_0040a5d0("DeleteConfirmationDissapear",1);
            if (cVar3 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(in_ECX + 0x172) = 1;
            }
          }
        }
      }
    }
    else if (iVar13 != 3) {
      switch(in_ECX[1]) {
      case 0:
        FUN_009d98f0(1);
        break;
      case 1:
        FUN_009d98f0(2);
        break;
      case 2:
        FUN_009d98f0(3);
        break;
      case 3:
        *in_ECX = 1;
        in_ECX[1] = 0;
        FUN_0040a380("DeleteDeselect",0);
      }
    }
    goto LAB_009da447;
  }
  local_630 = (int *)0x14;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_630,0,0);
  if (cVar3 == '\0') {
    local_630 = (int *)0x15;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_630,0,0);
    if (cVar3 == '\0') {
      local_630 = (int *)0x17;
      cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_630,0,0);
      if (cVar3 == '\0') {
        local_630 = (int *)0x16;
        cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_630,0,0);
        if (cVar3 == '\0') {
          local_630 = (int *)0xf;
          cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_630,0,0)
          ;
          if (cVar3 != '\0') {
            iVar13 = *in_ECX;
            if (iVar13 == 2) {
              FUN_0040a380("DeleteConfirmationDissapear",0);
            }
            else if (iVar13 == 1) {
              *in_ECX = 0;
            }
            else if (iVar13 == 3) {
              FUN_00838190();
            }
            else {
              FUN_0098aec0();
            }
          }
        }
        else if (in_ECX[1] == 3) {
          FUN_0040a380("DeleteDeselect",0);
          in_ECX[1] = 0;
          FUN_0040a380("File1Select",0);
          FUN_0040a380("Animated",0);
        }
      }
      else {
        iVar13 = in_ECX[1];
        if ((((iVar13 == 0) || (iVar13 == 1)) || (iVar13 == 2)) && (*in_ECX == 0)) {
          if (iVar13 == 0) {
            pcVar14 = "File1Deselect";
LAB_009da2a6:
            cVar3 = FUN_0040a5d0(pcVar14,1);
            if (cVar3 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(in_ECX + 0x17) = 1;
            }
          }
          else {
            if (iVar13 == 1) {
              pcVar14 = "File2Deselect";
              goto LAB_009da2a6;
            }
            if (iVar13 == 2) {
              pcVar14 = "File3Deselect";
              goto LAB_009da2a6;
            }
          }
          piVar9 = in_ECX + 0x58;
          local_634 = 3;
          do {
            pbVar5 = (byte *)*piVar9;
            if (pbVar5 == (byte *)0x0) {
LAB_009da318:
              cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
              if (cVar3 != '\0') {
                FUN_0040a1b0();
                *(undefined1 *)(piVar9 + 4) = 1;
              }
            }
            else {
              pbVar6 = pbVar5;
              if (0xf < *(uint *)(pbVar5 + 0x14)) {
                pbVar6 = *(byte **)pbVar5;
              }
              pbVar10 = &DAT_00b1bc54;
              do {
                bVar1 = *pbVar6;
                bVar16 = bVar1 < *pbVar10;
                if (bVar1 != *pbVar10) {
LAB_009da305:
                  uVar11 = -(uint)bVar16 | 1;
                  goto LAB_009da30a;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar6[1];
                bVar16 = bVar1 < pbVar10[1];
                if (bVar1 != pbVar10[1]) goto LAB_009da305;
                pbVar6 = pbVar6 + 2;
                pbVar10 = pbVar10 + 2;
              } while (bVar1 != 0);
              uVar11 = 0;
LAB_009da30a:
              if ((uVar11 != 0) || ((pbVar5[0x34] != 0 && ((char)piVar9[4] == '\0'))))
              goto LAB_009da318;
            }
            piVar9 = piVar9 + 0x45;
            local_634 = local_634 + -1;
          } while (local_634 != 0);
          in_ECX[1] = 3;
          FUN_0040a380("DeleteSelect",0);
        }
      }
    }
    else {
      uVar11 = in_ECX[3];
      if ((uVar11 == 0) || ((0x31 < uVar11 && (uVar11 % 10 == 0)))) {
        if (*in_ECX == 2) {
          in_ECX[2] = (uint)(in_ECX[2] == 0);
        }
        else if ((*in_ECX != 3) && (iVar13 = in_ECX[1], iVar13 < 3)) {
          if (iVar13 == 0) {
            pcVar14 = "File1Deselect";
LAB_009da182:
            FUN_0040a380(pcVar14,0);
          }
          else {
            if (iVar13 == 1) {
              pcVar14 = "File2Deselect";
              goto LAB_009da182;
            }
            if (iVar13 == 2) {
              pcVar14 = "File3Deselect";
              goto LAB_009da182;
            }
          }
          piVar9 = in_ECX + 0x58;
          local_634 = 3;
          do {
            pbVar5 = (byte *)*piVar9;
            if (pbVar5 == (byte *)0x0) {
LAB_009da1e8:
              cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
              if (cVar3 != '\0') {
                FUN_0040a1b0();
                *(undefined1 *)(piVar9 + 4) = 1;
              }
            }
            else {
              pbVar6 = pbVar5;
              if (0xf < *(uint *)(pbVar5 + 0x14)) {
                pbVar6 = *(byte **)pbVar5;
              }
              pbVar10 = &DAT_00b1bc54;
              do {
                bVar1 = *pbVar6;
                bVar16 = bVar1 < *pbVar10;
                if (bVar1 != *pbVar10) {
LAB_009da1d5:
                  uVar11 = -(uint)bVar16 | 1;
                  goto LAB_009da1da;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar6[1];
                bVar16 = bVar1 < pbVar10[1];
                if (bVar1 != pbVar10[1]) goto LAB_009da1d5;
                pbVar6 = pbVar6 + 2;
                pbVar10 = pbVar10 + 2;
              } while (bVar1 != 0);
              uVar11 = 0;
LAB_009da1da:
              if ((uVar11 != 0) || ((pbVar5[0x34] != 0 && ((char)piVar9[4] == '\0'))))
              goto LAB_009da1e8;
            }
            piVar9 = piVar9 + 0x45;
            local_634 = local_634 + -1;
          } while (local_634 != 0);
          in_ECX[1] = in_ECX[1] + 1;
          local_634 = 0;
          if (2 < in_ECX[1]) {
            in_ECX[1] = 0;
          }
        }
      }
    }
  }
  else {
    uVar11 = in_ECX[3];
    if ((uVar11 == 0) || ((0x31 < uVar11 && (uVar11 % 10 == 0)))) {
      if (*in_ECX == 2) {
        in_ECX[2] = (uint)(in_ECX[2] == 0);
      }
      else if ((*in_ECX != 3) && (iVar13 = in_ECX[1], iVar13 < 3)) {
        if (iVar13 == 0) {
          pcVar14 = "File1Deselect";
LAB_009da038:
          FUN_0040a380(pcVar14,0);
        }
        else {
          if (iVar13 == 1) {
            pcVar14 = "File2Deselect";
            goto LAB_009da038;
          }
          if (iVar13 == 2) {
            pcVar14 = "File3Deselect";
            goto LAB_009da038;
          }
        }
        piVar9 = in_ECX + 0x58;
        local_634 = 3;
        do {
          pbVar5 = (byte *)*piVar9;
          if (pbVar5 == (byte *)0x0) {
LAB_009da098:
            cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
            if (cVar3 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(piVar9 + 4) = 1;
            }
          }
          else {
            pbVar6 = pbVar5;
            if (0xf < *(uint *)(pbVar5 + 0x14)) {
              pbVar6 = *(byte **)pbVar5;
            }
            pbVar10 = &DAT_00b1bc54;
            do {
              bVar1 = *pbVar6;
              bVar16 = bVar1 < *pbVar10;
              if (bVar1 != *pbVar10) {
LAB_009da085:
                uVar11 = -(uint)bVar16 | 1;
                goto LAB_009da08a;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar6[1];
              bVar16 = bVar1 < pbVar10[1];
              if (bVar1 != pbVar10[1]) goto LAB_009da085;
              pbVar6 = pbVar6 + 2;
              pbVar10 = pbVar10 + 2;
            } while (bVar1 != 0);
            uVar11 = 0;
LAB_009da08a:
            if ((uVar11 != 0) || ((pbVar5[0x34] != 0 && ((char)piVar9[4] == '\0'))))
            goto LAB_009da098;
          }
          piVar9 = piVar9 + 0x45;
          local_634 = local_634 + -1;
        } while (local_634 != 0);
        piVar9 = in_ECX + 1;
        *piVar9 = *piVar9 + -1;
        local_634 = 0;
        if (*piVar9 < 0) {
          in_ECX[1] = 2;
        }
      }
    }
  }
LAB_009da447:
  local_630 = (int *)0x14;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_630,0,0);
  if (cVar3 == '\0') {
    local_630 = (int *)0x15;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_630,0,0);
    if (cVar3 != '\0') goto LAB_009da4ae;
    in_ECX[3] = 0;
  }
  else {
LAB_009da4ae:
    in_ECX[3] = in_ECX[3] + 1;
  }
  FUN_009db850();
  FUN_00837ab0(1);
  if ((in_ECX[0x1b6] != 0) && ((char)in_ECX[0x1ba] != '\0')) {
    ExceptionList = local_10;
    return;
  }
  if (*in_ECX != 3) {
    ExceptionList = local_10;
    return;
  }
  *in_ECX = 0;
  iVar13 = DAT_00c7169c;
  if (in_ECX[500] != 1) {
    ExceptionList = local_10;
    return;
  }
  local_630 = (int *)in_ECX[0x1f6];
  if ((int)local_630 < 1) {
    FUN_00926460(1);
    goto LAB_009da665;
  }
  pcVar14 = (char *)(DAT_00c7169c + 0x14);
  if ((int *)0x4c4b3ff < local_630 + -5000000) goto LAB_009da665;
  FUN_0040cf50(DAT_00c7169c + 0x1c);
  local_8 = 0;
  uVar7 = FUN_00929240();
  FUN_00420a80(&DAT_00c93e50,"%s/save_backups/",&DAT_00c72a28);
  FUN_0041e420(local_614,0x600,"%s%d.%s",&DAT_00c93e50,local_630,uVar7);
  local_8._0_1_ = 1;
  FUN_00a648b0(0,0);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00926a50(local_614);
  *pcVar14 = '\x01';
  if ((undefined4 *******)(iVar13 + 0x1c) == local_62c) {
LAB_009da5d2:
    iVar2 = DAT_00c7169c;
    if (*(char *)(iVar13 + 4000) != '\0') {
      *pcVar14 = '\0';
      piVar9 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
      if ((*piVar9 == 0) || (*(char *)(iVar2 + 0x2a3a4) == '\0')) {
        FUN_009294f0();
      }
      else {
        FUN_00928ee0();
      }
    }
  }
  else {
    pppppppuVar8 = local_62c;
    if (0xf < local_618) {
      pppppppuVar8 = (undefined4 *******)local_62c[0];
    }
    FUN_0040ccd0(pppppppuVar8,local_61c);
    if (*pcVar14 != '\0') goto LAB_009da5d2;
  }
  local_8 = 0xffffffff;
  if (0xf < local_618) {
    uVar11 = local_618 + 1;
    pppppppuVar8 = (undefined4 *******)local_62c[0];
    if (0xfff < uVar11) {
      pppppppuVar8 = (undefined4 *******)local_62c[0][-1];
      uVar11 = local_618 + 0x24;
      if (0x1f < (uint)((int)local_62c[0] + (-4 - (int)pppppppuVar8))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pppppppuVar8,uVar11);
  }
LAB_009da665:
  FUN_009db2d0(in_ECX + *(int *)(DAT_00c7169c + 0x10) * 0x45 + 6);
  FUN_0040c000(extraout_ECX_01);
  FUN_00948fc0();
  ExceptionList = local_10;
  return;
}

