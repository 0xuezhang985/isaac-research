/* Static decompiler output; not original source. Address 0x00715330 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00715330(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int in_ECX;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined1 auStack_6c [7];
  char local_65;
  uint local_64 [2];
  int local_5c;
  float local_58;
  float local_54;
  int local_50;
  float local_4c;
  float local_48;
  int local_44 [5];
  uint local_30;
  byte local_2c [32];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_6c;
  local_58 = 0.0;
  local_50 = param_2;
  if ((*(int *)(in_ECX + 8) - 7U < 4) && (*(int *)(in_ECX + 8) != 9)) {
    piVar4 = (int *)FUN_00718ac0(9,0);
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    cVar3 = (**(code **)(*piVar4 + 0x10))(param_1,param_2);
    if (cVar3 != '\0') {
      return 1;
    }
    return 0;
  }
  if (*(int *)(in_ECX + 0xc) == 1000) {
    return 0;
  }
  local_5c = in_ECX;
  uVar5 = FUN_006eef60();
  iVar10 = param_1 + 1;
  if (uVar5 % 3 != 0) {
    iVar10 = param_1;
  }
  if ((*(int *)(in_ECX + 8) == 0) && (uVar5 = FUN_006eef60(), uVar5 % 3 == 0)) {
    iVar10 = iVar10 + 1;
  }
  iVar8 = *(int *)(in_ECX + 8);
  if (iVar8 == 3) {
    uVar5 = FUN_006eef60();
    iVar9 = uVar5 % 0x4b + 0x32;
  }
  else if (iVar8 == 6) {
    iVar9 = 0x7d;
  }
  else {
    iVar9 = 0xfa;
    if (iVar8 == 9) {
      iVar9 = 0x14;
    }
  }
  iVar9 = iVar9 * iVar10;
  if (iVar9 < 1) {
    return 0;
  }
  local_64[0] = *(uint *)(in_ECX + 0xc);
  if (local_64[0] == 1000) {
    return 0;
  }
  iVar10 = *(int *)(in_ECX + 8);
  iVar8 = *(int *)(in_ECX + 0x24);
  iVar7 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
  if (iVar10 - 7U < 4) {
    local_4c = (float)(iVar8 % iVar7) * 40.0 + 40.0 + *(float *)(&DAT_00c5d004 + iVar10 * 8);
    local_48 = (float)(iVar8 / iVar7) * 40.0 + 120.0 + *(float *)(&DAT_00c5d008 + iVar10 * 8);
  }
  else {
    local_4c = (float)(iVar8 % iVar7) * 40.0 + 40.0;
    local_48 = (float)(*(int *)(in_ECX + 0x24) / iVar7) * 40.0 + 120.0;
  }
  iVar10 = local_64[0] + iVar9;
  *(int *)(in_ECX + 0xc) = iVar10;
  if (iVar10 < 0x3e9) {
    if (iVar10 == 1000) {
      iVar10 = 4;
    }
    else {
      iVar8 = 3;
      if (iVar10 / 0xfa < 3) {
        iVar8 = iVar10 / 0xfa;
      }
      iVar10 = 0;
      if (0 < iVar8) {
        iVar10 = iVar8;
      }
    }
  }
  else {
    *(undefined4 *)(in_ECX + 0xc) = 1000;
    iVar10 = 4;
  }
  FUN_0041e420(local_2c,0x1f,"State%d",iVar10 + 1);
  if (*(int *)(in_ECX + 8) == 9) {
    FUN_00452bf0(local_44);
    pbVar11 = local_2c;
    local_58 = 1.4013e-45;
    do {
      bVar1 = *pbVar11;
      pbVar11 = pbVar11 + 1;
    } while (bVar1 != 0);
    cVar3 = FUN_0040cae0(local_2c,(int)pbVar11 - (int)(local_2c + 1));
    if ((cVar3 == '\0') || ((*(int *)(in_ECX + 0x74) != 0 && (*(char *)(in_ECX + 0x84) != '\0'))))
    goto LAB_0071558c;
    local_65 = '\x01';
  }
  else {
LAB_0071558c:
    local_65 = '\0';
  }
  if ((((uint)local_58 & 1) != 0) && (0xf < local_30)) {
    uVar5 = local_30 + 1;
    iVar10 = local_44[0];
    if (0xfff < uVar5) {
      iVar10 = *(int *)(local_44[0] + -4);
      uVar5 = local_30 + 0x24;
      if (0x1f < (local_44[0] - iVar10) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar10,uVar5);
  }
  if (local_65 == '\0') {
    pbVar11 = *(byte **)(in_ECX + 0x74);
    if (pbVar11 != (byte *)0x0) {
      if (0xf < *(uint *)(pbVar11 + 0x14)) {
        pbVar11 = *(byte **)pbVar11;
      }
      pbVar6 = local_2c;
      do {
        bVar1 = *pbVar11;
        bVar13 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_00715650:
          uVar5 = -(uint)bVar13 | 1;
          goto LAB_00715655;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar11[1];
        bVar13 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_00715650;
        pbVar11 = pbVar11 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_00715655:
      if ((uVar5 == 0) &&
         ((*(char *)(*(int *)(in_ECX + 0x74) + 0x34) == '\0' || (*(char *)(in_ECX + 0x84) != '\0')))
         ) goto LAB_0071568d;
    }
    cVar3 = FUN_0040a5d0(local_2c,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x84) = 1;
    }
  }
  else {
    cVar3 = FUN_0040a5d0(local_2c,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x84) = 1;
    }
    if (*(int *)(in_ECX + 0x74) != 0) {
      FUN_00408e00();
    }
  }
LAB_0071568d:
  if (*(int *)(in_ECX + 8) == 9) {
    iVar10 = *(int *)(in_ECX + 0xc) / 10;
    iVar8 = (int)local_64[0] / 10;
  }
  else {
    iVar10 = *(int *)(in_ECX + 0xc) / 0xfa;
    iVar8 = (int)local_64[0] / 0xfa;
  }
  iVar8 = iVar8 + ((int)local_64[0] >> 0x1f);
  iVar8 = iVar8 - (iVar8 >> 0x1f);
  FUN_00716db0(*(undefined4 *)(in_ECX + 0x14),local_64[0],iVar9,*(int *)(in_ECX + 0x18) == 1,
               *(int *)(in_ECX + 8),local_50);
  iVar7 = *(int *)(in_ECX + 0xc);
  if (iVar7 != 1000) {
    uVar5 = FUN_006eef60();
    if (((uVar5 & 1) != 0) || (iVar10 == iVar8 || iVar10 - iVar8 < 0)) goto LAB_007157fa;
    iVar7 = *(int *)(in_ECX + 0xc);
  }
  uVar5 = *(uint *)(in_ECX + 8);
  iVar9 = iVar7 / 0xfa;
  if ((uVar5 < 7) || (10 < uVar5)) {
    iVar10 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
    local_58 = (float)(*(int *)(in_ECX + 0x24) % iVar10) * 40.0 + 40.0;
    local_54 = (float)(*(int *)(in_ECX + 0x24) / iVar10) * 40.0 + 120.0;
  }
  else {
    iVar10 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
    local_58 = (float)(*(int *)(in_ECX + 0x24) % iVar10) * 40.0 + 40.0 +
               *(float *)(&DAT_00c5d004 + uVar5 * 8);
    local_54 = (float)(*(int *)(in_ECX + 0x24) / iVar10) * 40.0 + 120.0 +
               *(float *)(&DAT_00c5d008 + uVar5 * 8);
  }
  FUN_00716760(iVar9);
LAB_007157fa:
  local_58 = (float)(in_ECX + 0x174);
  FUN_00499960(local_50);
  if (*(int *)(in_ECX + 0xc) == 1000) {
    if (*(uint *)(in_ECX + 0x24) < 0x1c0) {
      *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + *(uint *)(in_ECX + 0x24) * 4) = 900
      ;
    }
    *(undefined4 *)(in_ECX + 0x3c) = 0;
    if (*(int *)(in_ECX + 8) == 1) {
      *(undefined4 *)(in_ECX + 0x154) = 0x78;
    }
    FUN_00718d20(local_64);
    FUN_00716b10();
    iVar10 = *(int *)(in_ECX + 0x18);
    uVar2 = *(undefined4 *)(in_ECX + 0x14);
    FUN_00718d20(local_64);
    FUN_007178c0(uVar2,CONCAT31((int3)((uint)iVar9 >> 8),iVar10 == 1),0,local_58);
    in_ECX = local_5c;
    if ((*(int *)(local_50 + 0x24) != 0) &&
       (iVar10 = FUN_006a9140(), in_ECX = local_5c, iVar10 != 0)) {
      FUN_00425ac0(0xe,iVar10);
      in_ECX = local_5c;
    }
  }
  if (*(int *)(in_ECX + 8) == 9) {
    puVar12 = &DAT_00b690e4;
    do {
      iVar10 = FUN_00718ac0(*puVar12,0);
      if (((iVar10 != 0) &&
          (iVar8 = *(int *)(in_ECX + 0xc), *(int *)(iVar10 + 0xc) = iVar8, iVar8 == 1000)) &&
         (*(uint *)(iVar10 + 0x24) < 0x1c0)) {
        *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + *(uint *)(iVar10 + 0x24) * 4) =
             900;
      }
      puVar12 = puVar12 + 1;
    } while ((int)puVar12 < 0xb690f0);
  }
  return 1;
}

