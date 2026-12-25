/* Static decompiler output; not original source. Address 0x008271e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008271e0(void)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  float fVar11;
  int *local_34;
  int local_30;
  int *local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c [4];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_34;
  local_34 = (int *)0x0;
  bVar3 = false;
  iVar6 = DAT_00c71678;
  local_30 = in_ECX;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 == 0) {
LAB_0082731a:
    iVar7 = local_30;
    iVar6 = FUN_009be080(0x244,iVar6 + 0x1baa8,1);
    if ((iVar6 == 0) && (!bVar3)) {
      piVar10 = (int *)(iVar7 + 0x7744);
      iVar6 = 8;
      do {
        if (((int *)*piVar10 != (int *)0x0) &&
           ((**(code **)(*(int *)*piVar10 + 0x28))(), *piVar10 != 0)) {
          local_34 = piVar10;
          FUN_004cf210(&local_34);
          *piVar10 = 0;
        }
        piVar10 = piVar10 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      return;
    }
    local_1c[0] = -90.0;
    local_1c[1] = 0.0;
    local_1c[2] = 90.0;
    local_1c[3] = 180.0;
    piVar10 = *(int **)(local_30 + 4);
    if (((*(int *)(piVar10[4] + 8) != 5) || (piVar10[2] != *(int *)(DAT_00c71678 + 0x18314))) &&
       (-1 < *piVar10)) {
      uVar5 = 0;
      piVar10 = (int *)(local_30 + 0x7744);
      uVar8 = 1;
      iVar6 = local_30;
      do {
        if (((*piVar10 == 0) &&
            (piVar1 = (int *)(iVar6 + 4), iVar6 = local_30,
            (*(uint *)(*(int *)(*piVar1 + 0x10) + 0x38 + (uVar5 >> 5) * 4) & uVar8) != 0)) &&
           ((piVar10[-0x1c08] == 0 &&
            (cVar4 = FUN_0074cd70(*(undefined4 *)(*piVar1 + 4),uVar5), iVar6 = local_30,
            cVar4 != '\0')))) {
          local_34 = (int *)FUN_006eef60();
          local_24 = (float)(piVar10[-0x1c00] % *(int *)(local_30 + 0xc)) * 40.0 + 40.0;
          local_20 = (float)(piVar10[-0x1c00] / *(int *)(local_30 + 0xc)) * 40.0 + 120.0;
          local_34 = (int *)FUN_006fe410(1000,0x9a,&local_24,&DAT_00c7b640,0,0,local_34,0);
          fVar11 = local_1c[uVar5 & 3];
          local_34[0x3b] = (int)fVar11;
          fVar11 = (fVar11 + 90.0) * 0.017453292;
          local_28 = fVar11;
          FUN_0041d540();
          local_2c = (int *)(fVar11 * 15.0);
          fVar11 = local_28;
          FUN_0041d520();
          local_34[0x37] = (int)local_2c;
          local_34[0x38] = (int)(fVar11 * 15.0);
          iVar6 = local_30;
          if ((int *)*piVar10 != local_34) {
            if ((int *)*piVar10 != (int *)0x0) {
              local_2c = piVar10;
              FUN_004cf210(&local_2c);
            }
            *piVar10 = (int)local_34;
            FUN_004cdcf0(piVar10);
            iVar6 = local_30;
          }
        }
        uVar5 = uVar5 + 1;
        uVar8 = uVar8 << 1 | (uint)((int)uVar8 < 0);
        piVar10 = piVar10 + 1;
      } while (uVar5 < 8);
    }
    return;
  }
LAB_00827222:
  iVar7 = *(int *)(iVar6 + 0x1baac);
  piVar10 = *(int **)(iVar6 + 0x1baa8);
  if (iVar7 - (int)piVar10 >> 2 == 0) {
    FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
    iVar7 = *(int *)(iVar6 + 0x1baac);
    piVar10 = *(int **)(iVar6 + 0x1baa8);
    iVar6 = DAT_00c71678;
  }
  if (local_34 < (int *)(iVar7 - (int)piVar10 >> 2)) {
    piVar10 = piVar10 + (int)local_34;
  }
  iVar7 = *piVar10;
  uVar8 = 0;
  do {
    if (bVar3) break;
    uVar5 = uVar8;
    if ((int)uVar8 < 1) {
      uVar5 = 0;
    }
    uVar9 = 3;
    if ((int)uVar5 < 3) {
      uVar9 = uVar5;
    }
    if ((*(int *)(iVar7 + 0x17a4 + uVar9 * 8) == 1) &&
       ((iVar2 = *(int *)(iVar7 + 0x17a0 + uVar9 * 8), iVar2 == 0x4e || (iVar2 == 0x53)))) {
      bVar3 = true;
      break;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 4);
  uVar8 = 0;
  piVar10 = (int *)(iVar7 + 0x1580);
  do {
    if (*piVar10 == 0x1dd) {
      if (-1 < (int)uVar8) {
        uVar8 = 0;
        piVar10 = *(int **)(iVar7 + 0x1754);
        uVar5 = *(int *)(iVar7 + 0x1758) - (int)piVar10 >> 2;
        if (uVar5 != 0) goto LAB_008272e2;
      }
      break;
    }
    uVar8 = uVar8 + 1;
    piVar10 = piVar10 + 8;
  } while (uVar8 < 4);
  goto LAB_008272f6;
  while( true ) {
    uVar8 = uVar8 + 1;
    piVar10 = piVar10 + 1;
    if (uVar5 <= uVar8) break;
LAB_008272e2:
    if (*piVar10 == 0x244) {
      bVar3 = true;
      break;
    }
  }
LAB_008272f6:
  local_34 = (int *)((int)local_34 + 1);
  if ((int *)(*(int *)(iVar6 + 0x1baac) - *(int *)(iVar6 + 0x1baa8) >> 2) <= local_34)
  goto LAB_0082731a;
  goto LAB_00827222;
}

