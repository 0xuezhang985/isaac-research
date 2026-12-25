/* Static decompiler output; not original source. Address 0x0099acc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_0099acc0(void)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  size_t _MaxCount;
  byte *pbVar7;
  int in_ECX;
  byte *******pppppppbVar8;
  byte *******pppppppbVar9;
  byte *******pppppppbVar10;
  byte *pbVar11;
  char *pcVar12;
  byte *******pppppppbVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  uint local_5c [4];
  undefined4 local_4c;
  uint local_48;
  int local_44 [4];
  int local_34;
  uint local_30;
  byte *******local_2c [4];
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0d8bd;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(in_ECX + 8) == 1000) {
    return;
  }
  if ((DAT_00c71678[0x9a72] == 2) || (DAT_00c71678[0x9a72] == 3)) {
    bVar16 = true;
  }
  else {
    bVar16 = false;
  }
  iVar5 = DAT_00c71678[0x60c0];
  iVar1 = *(int *)(iVar5 + 0x1d18);
  iVar15 = 0;
  if (*(int *)(iVar5 + 4) != 0) {
    iVar15 = *(int *)(*(int *)(iVar5 + 4) + 0x58);
  }
  uVar14 = *(int *)(in_ECX + 0x24) + iVar15;
  ExceptionList = &local_10;
  if (*(int *)(iVar5 + 8) == 0x10) {
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (byte *******)0x0;
    if (iVar1 == 0x38) {
      local_2c[0] = (byte *******)FUN_0040cf00(local_14);
      local_1c = 0x1a;
      local_18 = 0x1f;
      *local_2c[0] = (byte ******)0x2f786667;
      local_2c[0][1] = (byte ******)0x64697267;
      local_2c[0][2] = (byte ******)0x6c69542f;
      local_2c[0][3] = (byte ******)0x525f7365;
      local_2c[0][4] = (byte ******)0x7567746f;
      local_2c[0][5] = (byte ******)0x6e612e74;
      *(undefined2 *)(local_2c[0] + 6) = 0x326d;
      *(char *)((int)local_2c[0] + 0x1a) = '\0';
      local_8 = 0;
      FUN_0040bd50(local_2c,1);
      local_8 = 0xffffffff;
      if (0xf < local_18) {
        uVar14 = local_18 + 1;
        pppppppbVar8 = local_2c[0];
        if (0xfff < uVar14) {
          pppppppbVar8 = (byte *******)local_2c[0][-1];
          uVar14 = local_18 + 0x24;
          if ((char *)0x1f < (char *)((int)local_2c[0] + (-4 - (int)pppppppbVar8))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pppppppbVar8,uVar14);
      }
      iVar5 = *(int *)(in_ECX + 8);
      if (iVar5 == 10) {
        FUN_0040a6e0("Ladder",0);
        iVar5 = *(int *)(in_ECX + 8);
      }
      if (iVar5 == 0x14) {
        FUN_0040a6e0("Ladder",1);
        iVar5 = *(int *)(in_ECX + 8);
      }
      if (iVar5 != 0x1e) {
        ExceptionList = local_10;
        return;
      }
      FUN_0040a6e0("Ladder",2);
      ExceptionList = local_10;
      return;
    }
    if (iVar1 == 0x37) {
      local_2c[0] = (byte *******)FUN_0040cf00(local_14);
      local_1c = 0x26;
      local_18 = 0x2f;
      *local_2c[0] = (byte ******)0x2f786667;
      local_2c[0][1] = (byte ******)0x64697267;
      local_2c[0][2] = (byte ******)0x6c69542f;
      local_2c[0][3] = (byte ******)0x495f7365;
      local_2c[0][4] = (byte ******)0x646d6574;
      local_2c[0][5] = (byte ******)0x65676e75;
      local_2c[0][6] = (byte ******)0x475f6e6f;
      local_2c[0][7] = (byte ******)0x6f656469;
      local_2c[0][8] = (byte ******)0x6e612e6e;
      *(undefined2 *)(local_2c[0] + 9) = 0x326d;
      *(byte *)((int)local_2c[0] + 0x26) = 0;
      local_8 = 1;
    }
    else {
      local_2c[0] = (byte *******)FUN_0040cf00(local_14);
      local_1c = 0x1f;
      local_18 = 0x1f;
      *local_2c[0] = (byte ******)0x2f786667;
      local_2c[0][1] = (byte ******)0x64697267;
      local_2c[0][2] = (byte ******)0x6c69542f;
      local_2c[0][3] = (byte ******)0x495f7365;
      local_2c[0][4] = (byte ******)0x646d6574;
      local_2c[0][5] = (byte ******)0x65676e75;
      local_2c[0][6] = (byte ******)0x612e6e6f;
      *(undefined2 *)(local_2c[0] + 7) = 0x6d6e;
      *(byte *)((int)local_2c[0] + 0x1e) = 0x32;
      *(byte *)((int)local_2c[0] + 0x1f) = 0;
      local_8 = 2;
    }
    FUN_0040bd50(local_2c,1);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar14 = local_18 + 1;
      pppppppbVar8 = local_2c[0];
      if (0xfff < uVar14) {
        pppppppbVar8 = (byte *******)local_2c[0][-1];
        uVar14 = local_18 + 0x24;
        if ((byte *)0x1f < (byte *)((int)local_2c[0] + (-4 - (int)pppppppbVar8))) goto LAB_0099af04;
      }
      FUN_00aef15c(pppppppbVar8,uVar14);
    }
    iVar5 = *(int *)(in_ECX + 8);
    if (iVar5 == 10) {
      FUN_0040a380("Ladder1",0);
      iVar5 = *(int *)(in_ECX + 8);
    }
    if (iVar5 == 0x14) {
      FUN_0040a380("Ladder2",0);
      iVar5 = *(int *)(in_ECX + 8);
    }
    if (iVar5 != 0x1e) {
      ExceptionList = local_10;
      return;
    }
    FUN_0040a380("Ladder3",0);
    ExceptionList = local_10;
    return;
  }
  if ((bVar16) && ((*(int *)(in_ECX + 8) == 10 || (iVar1 == 0x14)))) {
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = (byte *******)0x0;
    local_2c[0] = (byte *******)FUN_0040cf00(local_14);
    local_1c = 0x1c;
    local_18 = 0x1f;
    *local_2c[0] = (byte ******)0x2f786667;
    local_2c[0][1] = (byte ******)0x64697267;
    local_2c[0][2] = (byte ******)0x6f72502f;
    local_2c[0][3] = (byte ******)0x315f7370;
    local_2c[0][4] = (byte ******)0x72475f32;
    local_2c[0][5] = (byte ******)0x2e646565;
    local_2c[0][6] = (byte ******)0x326d6e61;
    *(byte *)(local_2c[0] + 7) = 0;
    local_8 = 3;
    FUN_0040bd50(local_2c,1);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar14 = local_18 + 1;
      pppppppbVar8 = local_2c[0];
      if (0xfff < uVar14) {
        pppppppbVar8 = (byte *******)local_2c[0][-1];
        uVar14 = local_18 + 0x24;
        if ((byte *)0x1f < (byte *)((int)local_2c[0] + (-4 - (int)pppppppbVar8))) goto LAB_0099af04;
      }
      FUN_00aef15c(pppppppbVar8,uVar14);
    }
    uVar4 = FUN_007e90f0();
    FUN_0040a2b0(uVar4);
    ExceptionList = local_10;
    return;
  }
  FUN_0040cf50(*(int *)(iVar5 + 0x1d18) * 0x13c + iVar5 + 0x1d94);
  local_8 = 4;
  iVar5 = *DAT_00c71678;
  cVar3 = FUN_00456750(0x4f);
  if ((cVar3 != '\0') &&
     ((((iVar5 == 3 || (iVar5 == 4)) || (iVar5 == 0xb)) ||
      ((1 < iVar5 && (uVar14 == (uVar14 / 5) * 5)))))) {
    FUN_0040ccd0("gfx/promo/gfuel/grid/props_gfuel.anm2",0x25);
  }
  if (local_34 != 0) {
    FUN_0040bd50(local_44,1);
    iVar5 = 0x14;
LAB_0099b160:
    if (0 < iVar5) {
      if (uVar14 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      uVar14 = uVar14 >> 5 ^ uVar14;
      uVar14 = uVar14 << 9 ^ uVar14;
      uVar14 = uVar14 >> 7 ^ uVar14;
      FUN_0040a2b0(uVar14);
      if (*(int *)(in_ECX + 0x74) == 0) {
        local_18 = 0xf;
        local_2c[0] = (byte *******)0x0;
        local_1c = 0;
      }
      else {
        FUN_0040cf50(*(int *)(in_ECX + 0x74));
      }
      pppppppbVar8 = local_2c[0];
      pppppppbVar10 = (byte *******)local_2c;
      if (0xf < local_18) {
        pppppppbVar10 = local_2c[0];
      }
      if (4 < local_1c) {
        iVar15 = -1;
        if (local_1c - 5 != -1) {
          iVar15 = local_1c - 5;
        }
        pppppppbVar13 = (byte *******)((int)pppppppbVar10 + iVar15);
        do {
          if (*(byte *)pppppppbVar13 == 0x43) {
            pcVar12 = "Caves";
            iVar15 = 1;
            pppppppbVar9 = pppppppbVar13;
            if (*pppppppbVar13 == (byte ******)0x65766143) {
              pppppppbVar9 = pppppppbVar13 + 1;
              iVar15 = -3;
              pcVar12 = "s";
            }
            bVar16 = *(byte *)pppppppbVar9 < (byte)*pcVar12;
            if ((*(byte *)pppppppbVar9 == *pcVar12) &&
               ((iVar15 == -3 ||
                (((bVar16 = *(byte *)((int)pppppppbVar9 + 1) < (byte)pcVar12[1],
                  *(byte *)((int)pppppppbVar9 + 1) == pcVar12[1] &&
                  (bVar16 = *(byte *)((int)pppppppbVar9 + 2) < (byte)pcVar12[2],
                  *(byte *)((int)pppppppbVar9 + 2) == pcVar12[2])) &&
                 (bVar16 = *(byte *)((int)pppppppbVar9 + 3) < (byte)pcVar12[3],
                 *(byte *)((int)pppppppbVar9 + 3) == pcVar12[3])))))) {
              uVar6 = 0;
            }
            else {
              uVar6 = -(uint)bVar16 | 1;
            }
            if (uVar6 == 0) {
              if (((int)pppppppbVar13 - (int)pppppppbVar10 != -1) && (iVar1 != 4))
              goto LAB_0099b501;
              break;
            }
          }
          if (pppppppbVar13 == pppppppbVar10) break;
          pppppppbVar13 = (byte *******)((int)pppppppbVar13 + -1);
        } while( true );
      }
      pppppppbVar10 = (byte *******)local_2c;
      if (0xf < local_18) {
        pppppppbVar10 = local_2c[0];
      }
      if (8 < local_1c) {
        iVar15 = -1;
        if (local_1c - 9 != -1) {
          iVar15 = local_1c - 9;
        }
        pppppppbVar13 = (byte *******)((int)pppppppbVar10 + iVar15);
        do {
          if (*(byte *)pppppppbVar13 == 0x43) {
            pcVar12 = "Catacombs";
            uVar6 = 5;
            pppppppbVar9 = pppppppbVar13;
            do {
              if (*pppppppbVar9 != *(byte *******)pcVar12) break;
              pppppppbVar9 = pppppppbVar9 + 1;
              pcVar12 = pcVar12 + 4;
              bVar16 = 3 < uVar6;
              uVar6 = uVar6 - 4;
            } while (bVar16);
            bVar16 = *(byte *)pppppppbVar9 < (byte)*pcVar12;
            if ((*(byte *)pppppppbVar9 == *pcVar12) &&
               ((uVar6 == 0xfffffffd ||
                (((bVar16 = *(byte *)((int)pppppppbVar9 + 1) < (byte)pcVar12[1],
                  *(byte *)((int)pppppppbVar9 + 1) == pcVar12[1] &&
                  (bVar16 = *(byte *)((int)pppppppbVar9 + 2) < (byte)pcVar12[2],
                  *(byte *)((int)pppppppbVar9 + 2) == pcVar12[2])) &&
                 (bVar16 = *(byte *)((int)pppppppbVar9 + 3) < (byte)pcVar12[3],
                 *(byte *)((int)pppppppbVar9 + 3) == pcVar12[3])))))) {
              uVar6 = 0;
            }
            else {
              uVar6 = -(uint)bVar16 | 1;
            }
            if (uVar6 == 0) {
              if (((int)pppppppbVar13 - (int)pppppppbVar10 != -1) && (iVar1 != 5))
              goto LAB_0099b501;
              break;
            }
          }
          if (pppppppbVar13 == pppppppbVar10) break;
          pppppppbVar13 = (byte *******)((int)pppppppbVar13 + -1);
        } while( true );
      }
      pppppppbVar10 = (byte *******)local_2c;
      if (0xf < local_18) {
        pppppppbVar10 = local_2c[0];
      }
      if (5 < local_1c) {
        _MaxCount = local_1c - 5;
        for (pbVar7 = memchr(pppppppbVar10,0x50,_MaxCount); pbVar7 != (byte *)0x0;
            pbVar7 = memchr(pbVar7 + 1,0x50,
                            (size_t)((int)pppppppbVar10 + (_MaxCount - (int)(pbVar7 + 1))))) {
          pcVar12 = "Puddle";
          iVar15 = 2;
          pbVar11 = pbVar7;
          if (*(int *)pbVar7 == 0x64647550) {
            pbVar11 = pbVar7 + 4;
            iVar15 = -2;
            pcVar12 = "le";
          }
          bVar16 = *pbVar11 < (byte)*pcVar12;
          if (((*pbVar11 == *pcVar12) &&
              (bVar16 = pbVar11[1] < (byte)pcVar12[1], pbVar11[1] == pcVar12[1])) &&
             ((iVar15 == -2 ||
              ((bVar16 = pbVar11[2] < (byte)pcVar12[2], pbVar11[2] == pcVar12[2] &&
               (bVar16 = pbVar11[3] < (byte)pcVar12[3], pbVar11[3] == pcVar12[3])))))) {
            uVar6 = 0;
          }
          else {
            uVar6 = -(uint)bVar16 | 1;
          }
          if (uVar6 == 0) {
            if (((int)pbVar7 - (int)pppppppbVar10 != -1) &&
               (*(int *)(DAT_00c71678[0x60c0] + 0x721c) != 0)) goto LAB_0099b501;
            break;
          }
        }
      }
      bVar16 = true;
      goto LAB_0099b3bd;
    }
    goto LAB_0099b406;
  }
  if (local_30 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  uVar14 = local_30 + 1;
  if (uVar14 < 0x1000) goto LAB_0099b4b8;
  iVar5 = local_44[0] - *(int *)(local_44[0] + -4);
  local_44[0] = *(int *)(local_44[0] + -4);
joined_r0x0099b4b2:
  uVar14 = local_30 + 0x24;
  if (0x1f < iVar5 - 4U) {
LAB_0099af04:
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
LAB_0099b4b8:
  FUN_00aef15c(local_44[0],uVar14);
  ExceptionList = local_10;
  return;
LAB_0099b501:
  bVar16 = false;
LAB_0099b3bd:
  if (0xf < local_18) {
    uVar6 = local_18 + 1;
    pppppppbVar10 = pppppppbVar8;
    if (0xfff < uVar6) {
      pppppppbVar10 = (byte *******)pppppppbVar8[-1];
      uVar6 = local_18 + 0x24;
      if ((byte *)0x1f < (byte *)((int)pppppppbVar8 + (-4 - (int)pppppppbVar10))) goto LAB_0099af04;
    }
    FUN_00aef15c(pppppppbVar10,uVar6);
  }
  iVar5 = iVar5 + -1;
  if (bVar16) goto LAB_0099b406;
  goto LAB_0099b160;
LAB_0099b406:
  FUN_00452bf0(local_5c);
  iVar5 = FUN_00557bd0(0,"Puddle",6);
  if (0xf < local_48) {
    uVar6 = local_48 + 1;
    uVar14 = local_5c[0];
    if (0xfff < uVar6) {
      uVar14 = *(uint *)(local_5c[0] - 4);
      uVar6 = local_48 + 0x24;
      if (0x1f < (local_5c[0] - uVar14) - 4) goto LAB_0099af04;
    }
    FUN_00aef15c(uVar14,uVar6);
  }
  local_4c = 0;
  local_48 = 0xf;
  local_5c[0] = local_5c[0] & 0xffffff00;
  if (iVar5 != -1) {
    *(int *)(DAT_00c71678[0x60c0] + 0x721c) = *(int *)(DAT_00c71678[0x60c0] + 0x721c) + 1;
  }
  if (local_30 < 0x10) {
    ExceptionList = local_10;
    return;
  }
  uVar14 = local_30 + 1;
  if (uVar14 < 0x1000) goto LAB_0099b4b8;
  iVar5 = local_44[0] - *(int *)(local_44[0] + -4);
  local_44[0] = *(int *)(local_44[0] + -4);
  goto joined_r0x0099b4b2;
}

