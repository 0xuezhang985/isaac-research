/* Static decompiler output; not original source. Address 0x00835f70 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_00835f70(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *******pppppppbVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  int in_ECX;
  char *pcVar10;
  int iVar11;
  byte *******pppppppbVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  byte *******pppppppbVar16;
  undefined4 *puVar17;
  bool bVar18;
  undefined4 uVar19;
  undefined4 local_548 [65];
  byte *local_444;
  undefined4 local_434;
  undefined4 local_430;
  byte *******local_42c [4];
  int *local_41c;
  uint local_418;
  char local_414 [1024];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b023b6;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00420a80(local_414,"%s/inputconfigs.dat",&DAT_00c72a28,local_14);
  piVar3 = (int *)FUN_00a24fd0(local_414);
  if (piVar3 == (int *)0x0) {
    pcVar10 = local_414;
    local_41c = piVar3;
    local_418 = 0xf;
    local_42c[0] = (byte *******)0x0;
    do {
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(local_414,(int)pcVar10 - (int)(local_414 + 1));
    local_8 = 0;
    pbVar4 = (byte *)FUN_0040cf00();
    local_434 = 0x1c;
    local_430 = 0x1f;
    local_444 = pbVar4;
    pbVar4[0] = 'B';
    pbVar4[1] = 'i';
    pbVar4[2] = 'n';
    pbVar4[3] = 'd';
    pbVar4[4] = 'i';
    pbVar4[5] = 'n';
    pbVar4[6] = 'g';
    pbVar4[7] = ' ';
    pbVar4[8] = 'o';
    pbVar4[9] = 'f';
    pbVar4[10] = ' ';
    pbVar4[0xb] = 'I';
    pbVar4[0xc] = 's';
    pbVar4[0xd] = 'a';
    pbVar4[0xe] = 'a';
    pbVar4[0xf] = 'c';
    pbVar4[0x10] = 0x20;
    pbVar4[0x11] = 0x52;
    pbVar4[0x12] = 0x65;
    pbVar4[0x13] = 0x70;
    pbVar4[0x14] = 0x65;
    pbVar4[0x15] = 0x6e;
    pbVar4[0x16] = 0x74;
    pbVar4[0x17] = 0x61;
    pbVar4[0x18] = 'n';
    pbVar4[0x19] = 'c';
    pbVar4[0x1a] = 'e';
    pbVar4[0x1b] = '+';
    pbVar4[0x1c] = 0;
    local_8 = CONCAT31(local_8._1_3_,1);
    pppppppbVar6 = (byte *******)local_42c;
    if (0xf < local_418) {
      pppppppbVar6 = local_42c[0];
    }
    if ((int *)0x1b < local_41c) {
      piVar3 = (int *)0xffffffff;
      if (local_41c + -7 != (int *)0xffffffff) {
        piVar3 = local_41c + -7;
      }
      pppppppbVar16 = (byte *******)((int)piVar3 + (int)pppppppbVar6);
      do {
        if (*(byte *)pppppppbVar16 == *pbVar4) {
          uVar14 = 0x18;
          pbVar5 = pbVar4;
          pppppppbVar12 = pppppppbVar16;
          do {
            if (*pppppppbVar12 != *(byte *******)pbVar5) {
              bVar9 = (byte)*pppppppbVar12;
              bVar18 = bVar9 < *pbVar5;
              if ((((bVar9 == *pbVar5) &&
                   (bVar18 = *(byte *)((int)pppppppbVar12 + 1) < pbVar5[1],
                   *(byte *)((int)pppppppbVar12 + 1) == pbVar5[1])) &&
                  (bVar18 = *(byte *)((int)pppppppbVar12 + 2) < pbVar5[2],
                  *(byte *)((int)pppppppbVar12 + 2) == pbVar5[2])) &&
                 (bVar18 = *(byte *)((int)pppppppbVar12 + 3) < pbVar5[3],
                 *(byte *)((int)pppppppbVar12 + 3) == pbVar5[3])) {
                uVar14 = 0;
              }
              else {
                uVar14 = -(uint)bVar18 | 1;
              }
              goto LAB_008360fc;
            }
            pppppppbVar12 = pppppppbVar12 + 1;
            pbVar5 = pbVar5 + 4;
            bVar18 = 3 < uVar14;
            uVar14 = uVar14 - 4;
          } while (bVar18);
          uVar14 = 0;
LAB_008360fc:
          if (uVar14 == 0) {
            if ((int)pppppppbVar16 - (int)pppppppbVar6 != -1) {
              FUN_00499580((int)pppppppbVar16 - (int)pppppppbVar6,0x1c,
                           "Binding of Isaac Afterbirth+",0x1c);
            }
            break;
          }
        }
        if (pppppppbVar16 == pppppppbVar6) break;
        pppppppbVar16 = (byte *******)((int)pppppppbVar16 + -1);
      } while( true );
    }
    pppppppbVar6 = (byte *******)local_42c;
    if (0xf < local_418) {
      pppppppbVar6 = local_42c[0];
    }
    piVar3 = (int *)FUN_00a24fd0(pppppppbVar6);
    FUN_00aef15c(pbVar4,0x20);
    if (piVar3 == (int *)0x0) {
      if (local_418 < 0x10) {
        ExceptionList = local_10;
        return;
      }
      uVar14 = local_418 + 1;
      pppppppbVar6 = local_42c[0];
      if (0xfff < uVar14) {
        pppppppbVar6 = (byte *******)local_42c[0][-1];
        uVar14 = local_418 + 0x24;
        if ((byte *)0x1f < (byte *)((int)local_42c[0] + (-4 - (int)pppppppbVar6))) {
LAB_008361e0:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppppbVar6,uVar14);
      ExceptionList = local_10;
      return;
    }
    local_8 = 0xffffffff;
    if (0xf < local_418) {
      uVar14 = local_418 + 1;
      pppppppbVar6 = local_42c[0];
      if (0xfff < uVar14) {
        pppppppbVar6 = (byte *******)local_42c[0][-1];
        uVar14 = local_418 + 0x24;
        if ((byte *)0x1f < (byte *)((int)local_42c[0] + (-4 - (int)pppppppbVar6)))
        goto LAB_008361e0;
      }
      FUN_00aef15c(pppppppbVar6,uVar14);
    }
    local_41c = (int *)0x0;
    local_418 = 0xf;
    local_42c[0] = (byte *******)((uint)local_42c[0] & 0xffffff00);
  }
  iVar7 = (**(code **)(*piVar3 + 4))();
  iVar8 = FUN_00a0f4e0();
  (**(code **)(*piVar3 + 0x14))(iVar8,1,iVar7);
  *(undefined1 *)(iVar8 + iVar7) = 0;
  (**(code **)*piVar3)(1);
  FUN_00413b90();
  local_8 = 2;
  uVar19 = 0x836269;
  iVar7 = iVar8;
  FUN_004155d0(iVar8);
  iVar7 = FUN_00413c70("KeyConfigs",uVar19,iVar7);
  if (iVar7 != 0) {
    for (iVar7 = *(int *)(iVar7 + 0x18); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x2c)) {
      local_548[0] = 0;
      puVar17 = local_548;
      for (iVar11 = 0x40; puVar17 = puVar17 + 1, iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar17 = 0xffffffff;
      }
      FUN_00835820(iVar7);
      puVar17 = *(undefined4 **)(in_ECX + 4);
      if (puVar17 == *(undefined4 **)(in_ECX + 8)) {
        FUN_008367e0(puVar17,local_548);
      }
      else {
        puVar15 = local_548;
        for (iVar11 = 0x41; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar17 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar17 = puVar17 + 1;
        }
        *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0x104;
      }
    }
  }
  local_8 = 3;
  FUN_00414730();
  if (DAT_00c7de78 == 0) {
    puVar13 = &DAT_00c7f618;
  }
  else {
    puVar13 = (uint *)(DAT_00c7de78 + 0x30);
  }
  if (iVar8 != 0) {
    uVar2 = *(uint *)(iVar8 + -4);
    uVar14 = *puVar13;
    *puVar13 = *puVar13 - uVar2;
    puVar13[1] = puVar13[1] - (uint)(uVar14 < uVar2);
    free((void *)(iVar8 + -4));
  }
  ExceptionList = local_10;
  return;
}

