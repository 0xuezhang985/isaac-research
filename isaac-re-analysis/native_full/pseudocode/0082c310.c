/* Static decompiler output; not original source. Address 0x0082c310 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0082c310(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 *****pppppuVar11;
  int in_ECX;
  byte *pbVar12;
  char *pcVar13;
  char *pcVar14;
  uint *puVar15;
  bool bVar16;
  undefined4 uVar17;
  uint uStack_10078;
  undefined4 ****appppuStack_10074 [4];
  undefined4 uStack_10064;
  uint uStack_10060;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01d7b;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar7 = (int *)FUN_00a178d0(param_1,0);
  if (piVar7 == (int *)0x0) {
    uVar17 = 0;
  }
  else {
    iVar8 = (**(code **)(*piVar7 + 4))(uVar6);
    iVar9 = FUN_00a0f4e0();
    (**(code **)(*piVar7 + 0x14))(iVar9,1,iVar8);
    *(undefined1 *)(iVar9 + iVar8) = 0;
    (**(code **)*piVar7)(1);
    FUN_00413b90();
    local_8 = 0;
    uVar17 = 0x82c3b7;
    iVar8 = iVar9;
    FUN_004155d0(iVar9);
    FUN_00413c70("minibosses",uVar17,iVar8);
    for (iVar8 = FUN_00413c70("miniboss",uVar17,iVar8); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x2c))
    {
      uStack_10064 = 0;
      uStack_10060 = 0xf;
      appppuStack_10074[0] = (undefined4 *****)0x0;
      uVar6 = local_8 >> 8;
      local_8 = CONCAT31((int3)uVar6,1);
      for (puVar3 = *(undefined4 **)(iVar8 + 0x20); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[6]) {
        pbVar4 = (byte *)*puVar3;
        pbVar12 = &DAT_00b1bff0;
        pbVar10 = &DAT_00c71640;
        if (pbVar4 != (byte *)0x0) {
          pbVar10 = pbVar4;
        }
        do {
          bVar1 = *pbVar10;
          bVar16 = bVar1 < *pbVar12;
          if (bVar1 != *pbVar12) {
LAB_0082c456:
            uVar6 = -(uint)bVar16 | 1;
            goto LAB_0082c45b;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar10[1];
          bVar16 = bVar1 < pbVar12[1];
          if (bVar1 != pbVar12[1]) goto LAB_0082c456;
          pbVar10 = pbVar10 + 2;
          pbVar12 = pbVar12 + 2;
        } while (bVar1 != 0);
        uVar6 = 0;
LAB_0082c45b:
        if (uVar6 == 0) {
          pcVar13 = &DAT_00c71640;
          if ((char *)puVar3[1] != (char *)0x0) {
            pcVar13 = (char *)puVar3[1];
          }
          uStack_10078 = atoi(pcVar13);
        }
        else {
          pbVar12 = &DAT_00b1c13c;
          pbVar10 = &DAT_00c71640;
          if (pbVar4 != (byte *)0x0) {
            pbVar10 = pbVar4;
          }
          do {
            bVar1 = *pbVar10;
            bVar16 = bVar1 < *pbVar12;
            if (bVar1 != *pbVar12) {
LAB_0082c4b0:
              uVar6 = -(uint)bVar16 | 1;
              goto LAB_0082c4b5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar10[1];
            bVar16 = bVar1 < pbVar12[1];
            if (bVar1 != pbVar12[1]) goto LAB_0082c4b0;
            pbVar10 = pbVar10 + 2;
            pbVar12 = pbVar12 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0082c4b5:
          if (uVar6 == 0) {
            pcVar13 = &DAT_00c71640;
            if ((char *)puVar3[1] != (char *)0x0) {
              pcVar13 = (char *)puVar3[1];
            }
            pcVar14 = pcVar13;
            do {
              cVar2 = *pcVar14;
              pcVar14 = pcVar14 + 1;
            } while (cVar2 != '\0');
            FUN_0040ccd0(pcVar13,(int)pcVar14 - (int)(pcVar13 + 1));
          }
        }
        if (puVar3[4] == 0) break;
      }
      if (uStack_10078 < 0x10) {
        *(uint *)(in_ECX + 0x1c60 + uStack_10078 * 0x1c) = uStack_10078;
        if ((undefined4 *****)(in_ECX + (uStack_10078 * 7 + 0x719) * 4) != appppuStack_10074) {
          pppppuVar11 = appppuStack_10074;
          if (0xf < uStack_10060) {
            pppppuVar11 = (undefined4 *****)appppuStack_10074[0];
          }
          FUN_0040ccd0(pppppuVar11,uStack_10064);
        }
      }
      local_8 = local_8 & 0xffffff00;
      if (0xf < uStack_10060) {
        uVar6 = uStack_10060 + 1;
        pppppuVar11 = (undefined4 *****)appppuStack_10074[0];
        if (0xfff < uVar6) {
          pppppuVar11 = (undefined4 *****)appppuStack_10074[0][-1];
          uVar6 = uStack_10060 + 0x24;
          if (0x1f < (uint)((int)appppuStack_10074[0] + (-4 - (int)pppppuVar11))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pppppuVar11,uVar6);
      }
    }
    if (DAT_00c7de78 == 0) {
      puVar15 = &DAT_00c7f618;
    }
    else {
      puVar15 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (iVar9 != 0) {
      uVar5 = *(uint *)(iVar9 + -4);
      uVar6 = *puVar15;
      *puVar15 = *puVar15 - uVar5;
      puVar15[1] = puVar15[1] - (uint)(uVar6 < uVar5);
      free((void *)(iVar9 + -4));
    }
    local_8 = 3;
    FUN_00414730();
    uVar17 = 1;
  }
  ExceptionList = local_10;
  return uVar17;
}

