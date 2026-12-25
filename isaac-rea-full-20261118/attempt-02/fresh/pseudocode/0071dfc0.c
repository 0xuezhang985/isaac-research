/* Static decompiler output; not original source. Address 0x0071dfc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0071dfc0(void)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  byte *pbVar5;
  char *****pppppcVar6;
  int *piVar7;
  int in_ECX;
  undefined4 extraout_ECX;
  char ****ppppcVar8;
  undefined4 extraout_ECX_00;
  undefined4 uVar9;
  undefined4 extraout_ECX_01;
  char *pcVar10;
  byte *pbVar11;
  uint uVar12;
  bool bVar13;
  float fVar14;
  float local_34;
  byte *local_30;
  char ****local_2c [3];
  undefined8 local_20;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afcc05;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  if (*(uint *)(in_ECX + 0x24) < 0x1c0) {
    *(undefined4 *)(*(int *)(iVar2 + 0x18300) + 0x76c + *(uint *)(in_ECX + 0x24) * 4) = 999;
  }
  local_20 = (ulonglong)(uint)local_20;
  local_18 = 0xf;
  local_2c[0] = (char ****)0x0;
  local_2c[0] = (char ****)FUN_0040cf00(local_14);
  local_20 = CONCAT44(0x19,(uint)local_20);
  local_18 = 0x1f;
  *local_2c[0] = (char ***)0x2f786667;
  local_2c[0][1] = (char ***)0x64697267;
  local_2c[0][2] = (char ***)0x6972672f;
  local_2c[0][3] = (char ***)0x70735f64;
  local_2c[0][4] = (char ***)0x73656b69;
  local_2c[0][5] = (char ***)0x6d6e612e;
  *(char *)(local_2c[0] + 6) = '2';
  *(char *)((int)local_2c[0] + 0x19) = '\0';
  local_8 = 0;
  FUN_0040bd50(local_2c,0);
  local_8 = 0xffffffff;
  uVar9 = extraout_ECX;
  if (0xf < local_18) {
    uVar12 = local_18 + 1;
    ppppcVar8 = local_2c[0];
    if (0xfff < uVar12) {
      ppppcVar8 = (char ****)local_2c[0][-1];
      uVar12 = local_18 + 0x24;
      if ((char *)0x1f < (char *)((int)local_2c[0] + (-4 - (int)ppppcVar8))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(ppppcVar8,uVar12);
    uVar9 = extraout_ECX_00;
  }
  local_20 = local_20 & 0xffffffff;
  local_18 = 0xf;
  local_2c[0] = (char ****)((uint)local_2c[0] & 0xffffff00);
  local_30 = (byte *)0x0;
  if (*(int *)(in_ECX + 0xc0) != 0) {
    do {
      FUN_0040bf30(local_30,*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1d18) * 0x13c +
                            *(int *)(DAT_00c71678 + 0x18300) + 0x1e3c);
      local_30 = local_30 + 1;
      uVar9 = extraout_ECX_01;
    } while (local_30 < *(byte **)(in_ECX + 0xc0));
  }
  FUN_0040c000(uVar9);
  if ((*(int *)(in_ECX + 4) == 8) && (*(uint *)(in_ECX + 8) % 100 == 0)) {
    uVar12 = *(uint *)(in_ECX + 0x14);
    local_20 = 0x900000005;
    local_30 = &DAT_00000007;
    if (uVar12 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    uVar12 = uVar12 >> 5 ^ uVar12;
    uVar12 = uVar12 << 9 ^ uVar12;
    uVar12 = uVar12 >> 7 ^ uVar12;
    *(uint *)(in_ECX + 8) = (uVar12 & 3) + *(int *)(in_ECX + 8) + 1;
    if (*(char *)(in_ECX + 0x1c) == '\0') {
      if (uVar12 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      uVar12 = uVar12 >> 5 ^ uVar12;
      uVar12 = uVar12 << 9 ^ uVar12;
      *(uint *)(in_ECX + 0x20) = uVar12 >> 7 ^ uVar12;
    }
  }
  iVar2 = *(int *)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x20);
  *(undefined8 *)(in_ECX + 0x30) = 0x900000005;
  *(undefined4 *)(in_ECX + 0x38) = 7;
  *(undefined4 *)(in_ECX + 0x154) = 0x1e;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (*(int *)(in_ECX + 4) != 9) {
    if (*(int *)(in_ECX + 4) == 0x1c) {
      if (iVar2 == 1) {
        pbVar5 = *(byte **)(in_ECX + 0x74);
        if (pbVar5 == (byte *)0x0) {
LAB_0071e528:
          cVar4 = FUN_0040a5d0("UnsummonPayment",1);
          if (cVar4 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x84) = 1;
          }
        }
        else {
          if (0xf < *(uint *)(pbVar5 + 0x14)) {
            pbVar5 = *(byte **)pbVar5;
          }
          pcVar10 = "UnsummonPayment";
          do {
            bVar1 = *pbVar5;
            bVar13 = bVar1 < (byte)*pcVar10;
            if (bVar1 != *pcVar10) {
LAB_0071e510:
              uVar12 = -(uint)bVar13 | 1;
              goto LAB_0071e515;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar5[1];
            bVar13 = bVar1 < (byte)pcVar10[1];
            if (bVar1 != pcVar10[1]) goto LAB_0071e510;
            pbVar5 = pbVar5 + 2;
            pcVar10 = pcVar10 + 2;
          } while (bVar1 != 0);
          uVar12 = 0;
LAB_0071e515:
          if ((uVar12 != 0) ||
             ((*(char *)(*(int *)(in_ECX + 0x74) + 0x34) != '\0' &&
              (*(char *)(in_ECX + 0x84) == '\0')))) goto LAB_0071e528;
        }
        if (*(int *)(in_ECX + 0x74) == 0) {
          local_18 = 0xf;
          local_20 = local_20 & 0xffffffff;
          local_2c[0] = (char ****)0x0;
        }
        else {
          FUN_0040cf50(*(int *)(in_ECX + 0x74));
        }
        local_8 = 1;
        pppppcVar6 = local_2c;
        if (0xf < local_18) {
          pppppcVar6 = (char *****)local_2c[0];
        }
        cVar4 = FUN_0040a5d0(pppppcVar6,1);
        if (((cVar4 != '\0') && (*(int *)(in_ECX + 0x74) != 0)) &&
           (FUN_00408e00(), *(int *)(in_ECX + 0x74) != 0)) {
          *(undefined1 *)(in_ECX + 0x84) = 0;
        }
        local_8 = 0xffffffff;
        if (0xf < local_18) {
          uVar12 = local_18 + 1;
          pppppcVar6 = (char *****)local_2c[0];
          if (0xfff < uVar12) {
            pppppcVar6 = (char *****)local_2c[0][-1];
            uVar12 = local_18 + 0x24;
            if (0x1f < (uint)((int)local_2c[0] + (-4 - (int)pppppcVar6))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pppppcVar6,uVar12);
        }
        local_20 = local_20 & 0xffffffff;
        local_18 = 0xf;
        local_2c[0] = (char ****)((uint)local_2c[0] & 0xffffff00);
        if (*(int *)(in_ECX + 0x74) != 0) {
          FUN_00408d00(*(int *)(*(int *)(in_ECX + 0x74) + 0x30) + -1);
        }
        *(undefined4 *)(in_ECX + 0xc) = 1;
        goto LAB_0071e7e6;
      }
      if ((**(char **)(DAT_00c71678 + 0x18300) == '\0') ||
         (iVar2 = *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0),
         *(int *)(DAT_00c71678 + 0x264f8) == iVar2 || *(int *)(DAT_00c71678 + 0x264f8) - iVar2 < 0))
      {
        pbVar5 = *(byte **)(in_ECX + 0x74);
        if (pbVar5 != (byte *)0x0) {
          if (0xf < *(uint *)(pbVar5 + 0x14)) {
            pbVar5 = *(byte **)pbVar5;
          }
          pcVar10 = "PaymentSpike";
          do {
            bVar1 = *pbVar5;
            bVar13 = bVar1 < (byte)*pcVar10;
            if (bVar1 != *pcVar10) {
LAB_0071e6e2:
              uVar12 = -(uint)bVar13 | 1;
              goto LAB_0071e6e7;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar5[1];
            bVar13 = bVar1 < (byte)pcVar10[1];
            if (bVar1 != pcVar10[1]) goto LAB_0071e6e2;
            pbVar5 = pbVar5 + 2;
            pcVar10 = pcVar10 + 2;
          } while (bVar1 != 0);
          uVar12 = 0;
LAB_0071e6e7:
          if ((uVar12 == 0) &&
             ((*(char *)(*(int *)(in_ECX + 0x74) + 0x34) == '\0' ||
              (*(char *)(in_ECX + 0x84) != '\0')))) goto LAB_0071e7e6;
        }
        pcVar10 = "PaymentSpike";
      }
      else {
        pbVar5 = *(byte **)(in_ECX + 0x74);
        if (pbVar5 != (byte *)0x0) {
          if (0xf < *(uint *)(pbVar5 + 0x14)) {
            pbVar5 = *(byte **)pbVar5;
          }
          pcVar10 = "SummonPayment";
          do {
            bVar1 = *pbVar5;
            bVar13 = bVar1 < (byte)*pcVar10;
            if (bVar1 != *pcVar10) {
LAB_0071e680:
              uVar12 = -(uint)bVar13 | 1;
              goto LAB_0071e685;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar5[1];
            bVar13 = bVar1 < (byte)pcVar10[1];
            if (bVar1 != pcVar10[1]) goto LAB_0071e680;
            pbVar5 = pbVar5 + 2;
            pcVar10 = pcVar10 + 2;
          } while (bVar1 != 0);
          uVar12 = 0;
LAB_0071e685:
          if ((uVar12 == 0) &&
             ((*(char *)(*(int *)(in_ECX + 0x74) + 0x34) == '\0' ||
              (*(char *)(in_ECX + 0x84) != '\0')))) goto LAB_0071e7e6;
        }
        pcVar10 = "SummonPayment";
      }
    }
    else {
      iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1d18);
      if (((((iVar2 == 10) || (iVar2 == 0xb)) || (iVar2 == 0xc)) ||
          ((iVar2 == 0xd || (iVar2 == 0x22)))) ||
         ((iVar2 == 0x2b || ((iVar2 == 0x2c || (iVar2 == 0x30)))))) {
        bVar13 = true;
      }
      else {
        bVar13 = false;
      }
      pcVar10 = "Spikes%02u";
      if (bVar13) {
        pcVar10 = "WombSpikes%02u";
      }
      FUN_0041e420(&DAT_00c80fa8,0x20,pcVar10,*(uint *)(in_ECX + 8) % 100);
      pbVar5 = *(byte **)(in_ECX + 0x74);
      if (pbVar5 != (byte *)0x0) {
        if (0xf < *(uint *)(pbVar5 + 0x14)) {
          pbVar5 = *(byte **)pbVar5;
        }
        pbVar11 = &DAT_00c80fa8;
        do {
          bVar1 = *pbVar5;
          bVar13 = bVar1 < *pbVar11;
          if (bVar1 != *pbVar11) {
LAB_0071e7b0:
            uVar12 = -(uint)bVar13 | 1;
            goto LAB_0071e7b5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar13 = bVar1 < pbVar11[1];
          if (bVar1 != pbVar11[1]) goto LAB_0071e7b0;
          pbVar5 = pbVar5 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar1 != 0);
        uVar12 = 0;
LAB_0071e7b5:
        if ((uVar12 == 0) &&
           ((*(char *)(*(int *)(in_ECX + 0x74) + 0x34) == '\0' || (*(char *)(in_ECX + 0x84) != '\0')
            ))) goto LAB_0071e7e6;
      }
      pcVar10 = &DAT_00c80fa8;
    }
    cVar4 = FUN_0040a5d0(pcVar10,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x84) = 1;
    }
    goto LAB_0071e7e6;
  }
  uVar12 = *(uint *)(in_ECX + 8);
  if (uVar12 == 0) {
    iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1d18);
    if ((((iVar2 == 10) || (iVar2 == 0xb)) || (iVar2 == 0xc)) ||
       (((iVar2 == 0xd || (iVar2 == 0x22)) ||
        ((iVar2 == 0x2b || ((iVar2 == 0x2c || (iVar2 == 0x30)))))))) {
      bVar13 = true;
    }
    else {
      bVar13 = false;
    }
    local_30 = (byte *)0xb6928c;
    if (!bVar13) {
      local_30 = &DAT_00b69280;
    }
    pbVar5 = *(byte **)(in_ECX + 0x74);
    if (pbVar5 != (byte *)0x0) {
      pbVar11 = local_30;
      if (0xf < *(uint *)(pbVar5 + 0x14)) {
        pbVar5 = *(byte **)pbVar5;
      }
      do {
        bVar1 = *pbVar5;
        bVar13 = bVar1 < *pbVar11;
        if (bVar1 != *pbVar11) {
LAB_0071e477:
          uVar12 = -(uint)bVar13 | 1;
          goto LAB_0071e47c;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar13 = bVar1 < pbVar11[1];
        if (bVar1 != pbVar11[1]) goto LAB_0071e477;
        pbVar5 = pbVar5 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar1 != 0);
      uVar12 = 0;
LAB_0071e47c:
      if ((uVar12 == 0) &&
         ((*(char *)(*(int *)(in_ECX + 0x74) + 0x34) == '\0' || (*(char *)(in_ECX + 0x84) != '\0')))
         ) goto LAB_0071e7e6;
    }
    cVar4 = FUN_0040a5d0(local_30,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x84) = 1;
    }
    goto LAB_0071e7e6;
  }
  if (5 < uVar12) {
    iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1d18);
    if ((((((iVar2 == 10) || (iVar2 == 0xb)) || (iVar2 == 0xc)) ||
         ((iVar2 == 0xd || (iVar2 == 0x22)))) || (iVar2 == 0x2b)) ||
       ((iVar2 == 0x2c || (iVar2 == 0x30)))) {
      bVar13 = true;
    }
    else {
      bVar13 = false;
    }
    local_30 = (byte *)0xb6928c;
    if (!bVar13) {
      local_30 = &DAT_00b69280;
    }
    pbVar5 = *(byte **)(in_ECX + 0x74);
    if (pbVar5 == (byte *)0x0) {
LAB_0071e3bb:
      cVar4 = FUN_0040a5d0(local_30,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x84) = 1;
      }
    }
    else {
      pbVar11 = local_30;
      if (0xf < *(uint *)(pbVar5 + 0x14)) {
        pbVar5 = *(byte **)pbVar5;
      }
      do {
        bVar1 = *pbVar5;
        bVar13 = bVar1 < *pbVar11;
        if (bVar1 != *pbVar11) {
LAB_0071e3a0:
          uVar12 = -(uint)bVar13 | 1;
          goto LAB_0071e3a5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar13 = bVar1 < pbVar11[1];
        if (bVar1 != pbVar11[1]) goto LAB_0071e3a0;
        pbVar5 = pbVar5 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar1 != 0);
      uVar12 = 0;
LAB_0071e3a5:
      if ((uVar12 != 0) ||
         ((*(char *)(*(int *)(in_ECX + 0x74) + 0x34) != '\0' && (*(char *)(in_ECX + 0x84) == '\0')))
         ) goto LAB_0071e3bb;
    }
    *(int *)(in_ECX + 0x154) = (*(int *)(in_ECX + 8) + -5) * 0xc;
    goto LAB_0071e7e6;
  }
  *(undefined4 *)(in_ECX + 0xc) = 1;
  *(uint *)(in_ECX + 0x154) = uVar12 * 0xc;
  iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1d18);
  if ((((iVar2 == 10) || (iVar2 == 0xb)) || (iVar2 == 0xc)) ||
     (((iVar2 == 0xd || (iVar2 == 0x22)) ||
      ((iVar2 == 0x2b || ((iVar2 == 0x2c || (iVar2 == 0x30)))))))) {
    bVar13 = true;
  }
  else {
    bVar13 = false;
  }
  local_30 = (byte *)0xb638d0;
  if (!bVar13) {
    local_30 = (byte *)0xb6922c;
  }
  pbVar5 = *(byte **)(in_ECX + 0x74);
  if (pbVar5 == (byte *)0x0) {
LAB_0071e2db:
    cVar4 = FUN_0040a5d0(local_30,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x84) = 1;
    }
  }
  else {
    pbVar11 = local_30;
    if (0xf < *(uint *)(pbVar5 + 0x14)) {
      pbVar5 = *(byte **)pbVar5;
    }
    do {
      bVar1 = *pbVar5;
      bVar13 = bVar1 < *pbVar11;
      if (bVar1 != *pbVar11) {
LAB_0071e2c0:
        uVar12 = -(uint)bVar13 | 1;
        goto LAB_0071e2c5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar13 = bVar1 < pbVar11[1];
      if (bVar1 != pbVar11[1]) goto LAB_0071e2c0;
      pbVar5 = pbVar5 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar1 != 0);
    uVar12 = 0;
LAB_0071e2c5:
    if ((uVar12 != 0) ||
       ((*(char *)(*(int *)(in_ECX + 0x74) + 0x34) != '\0' && (*(char *)(in_ECX + 0x84) == '\0'))))
    goto LAB_0071e2db;
  }
  if (*(int *)(in_ECX + 0x74) != 0) {
    FUN_00408d00(*(int *)(*(int *)(in_ECX + 0x74) + 0x30) + -1);
  }
LAB_0071e7e6:
  cVar4 = FUN_0071e920();
  if (cVar4 != '\0') {
    FUN_0071eb30(1);
  }
  if ((*(int *)(in_ECX + 4) == 8) && (99 < *(uint *)(in_ECX + 8))) {
    uVar12 = *(uint *)(in_ECX + 0x14);
    local_20 = 0x700000002;
    if (uVar12 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    uVar12 = uVar12 >> 2 ^ uVar12;
    uVar12 = uVar12 << 7 ^ uVar12;
    iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
    local_34 = (float)(*(int *)(in_ECX + 0x24) % iVar2) * 40.0 + 40.0;
    local_30 = (byte *)((float)(*(int *)(in_ECX + 0x24) / iVar2) * 40.0 + 120.0);
    piVar7 = (int *)FUN_00428b20(1000,7,&local_34,&DAT_00c7b640,0,0,uVar12 >> 9 ^ uVar12);
    fVar14 = DAT_00c37940 * 1.8;
    piVar7[0x39] = (int)(DAT_00c3793c * 1.8);
    piVar7[0x3a] = (int)fVar14;
    (**(code **)(*piVar7 + 0xc))();
  }
  ExceptionList = local_10;
  return;
}

