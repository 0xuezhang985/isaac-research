/* Static decompiler output; not original source. Address 0x0064cd30 */

int FUN_0064cd30(uint param_1,uint *param_2)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  
  piVar3 = DAT_00c71678;
  puVar9 = param_2;
  if (param_1 < 0xa9) {
    if ((0 < (int)param_1 % 0xd) && (DAT_00c71678[param_1 + 0x5eb6] != -1)) {
      uVar4 = FUN_0064ccf0();
      *param_2 = uVar4;
      puVar9 = param_2 + 1;
    }
    if (((int)param_1 % 0xd < 0xc) && (piVar3[param_1 + 0x5eb8] != -1)) {
      uVar4 = FUN_0064ccf0();
      *puVar9 = uVar4;
      puVar9 = puVar9 + 1;
    }
    if ((0 < (int)param_1 / 0xd) && (piVar3[param_1 + 0x5eaa] != -1)) {
      uVar4 = FUN_0064ccf0();
      *puVar9 = uVar4;
      puVar9 = puVar9 + 1;
    }
    if (((int)param_1 / 0xd < 0xc) && (piVar3[param_1 + 0x5ec4] != -1)) {
      uVar4 = FUN_0064ccf0();
      *puVar9 = uVar4;
      puVar9 = puVar9 + 1;
    }
  }
  if ((DAT_00c71678[0x9a72] == 2) || (bVar1 = false, DAT_00c71678[0x9a72] == 3)) {
    bVar1 = true;
  }
  iVar7 = *DAT_00c71678;
  if ((DAT_00c71678[1] == 4) || (bVar2 = false, DAT_00c71678[1] == 5)) {
    bVar2 = true;
  }
  if ((((iVar7 == 1) || (iVar7 == 3)) || (iVar7 == 5)) || (iVar7 == 7)) {
    uVar4 = DAT_00c71678[0x9954];
    uVar8 = DAT_00c71678[3];
    uVar5 = FUN_006f9400();
    uVar6 = FUN_006f95a0();
    if ((~uVar6 & (uVar5 | uVar4 | uVar8) & 2) != 0) {
      iVar7 = iVar7 + 1;
    }
  }
  piVar3 = DAT_00c71678;
  if (!bVar1) {
    if (iVar7 == 8) {
      if ((bVar2) && (-1 < DAT_00c71678[0x60c5])) {
        uVar4 = FUN_0064ccf0();
        if (param_1 == uVar4) {
          *puVar9 = 0xb2;
          puVar9 = puVar9 + 1;
        }
        if (param_1 == 0xb2) {
          *puVar9 = uVar4;
          return (int)puVar9 + (4 - (int)param_2) >> 2;
        }
      }
    }
    else if (iVar7 == 0xb) {
      uVar4 = FUN_0064ccf0();
      if (((piVar3[0x9a72] == 2) || (piVar3[0x9a72] == 3)) || (*piVar3 != 0xb)) {
        uVar8 = 0xaf;
      }
      else {
        uVar8 = piVar3[0x60b4] - 0xd;
      }
      if (param_1 == uVar4) {
        *puVar9 = uVar8;
        puVar9 = puVar9 + 1;
      }
      if (param_1 == uVar8) {
        *puVar9 = uVar4;
        puVar9 = puVar9 + 1;
      }
    }
  }
  return (int)puVar9 - (int)param_2 >> 2;
}

