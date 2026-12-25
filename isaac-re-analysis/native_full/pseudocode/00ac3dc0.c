/* Static decompiler output; not original source. Address 0x00ac3dc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_00ac3dc0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int in_ECX;
  int iVar11;
  int iVar12;
  int iVar13;
  int in_EDX;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  int local_424;
  int local_420;
  int aiStack_408 [256];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_420 = 0x7fffffff;
  iVar1 = *(int *)(in_ECX + 0x70);
  local_424 = 0;
  iVar10 = param_1 + 0x1c;
  iVar13 = param_2 + 0x18;
  if (iVar1 < 1) {
    return 0;
  }
  piVar2 = *(int **)(in_ECX + 0x74);
  iVar3 = *(int *)(in_ECX + 0x2c);
  pbVar16 = (byte *)piVar2[1];
  iVar4 = *(int *)(&DAT_00b5dfa4 + *(int *)(&DAT_00b5e250 + iVar3 * 4) * 4);
  iVar5 = *(int *)(&DAT_00b5dfa4 + *(int *)(&DAT_00b5e2f0 + iVar3 * 4) * 4);
  iVar3 = *(int *)(&DAT_00b5dfa4 + *(int *)(&DAT_00b5e1f0 + iVar3 * 4) * 4);
  iVar6 = *piVar2 - (int)pbVar16;
  iVar11 = piVar2[2] - (int)pbVar16;
  do {
    uVar7 = (uint)pbVar16[iVar6];
    if ((int)uVar7 < in_EDX) {
      iVar15 = (uVar7 - in_EDX) * iVar4;
      iVar15 = iVar15 * iVar15;
      iVar8 = uVar7 - (in_EDX + 0x18);
    }
    else {
      iVar8 = in_EDX + 0x18;
      if (iVar8 < (int)uVar7) {
        iVar15 = (uVar7 - iVar8) * iVar4;
        iVar15 = iVar15 * iVar15;
      }
      else {
        iVar15 = 0;
        if ((int)uVar7 <= in_EDX * 2 + 0x18 >> 1) {
          iVar8 = uVar7 - iVar8;
          goto LAB_00ac3ed4;
        }
      }
      iVar8 = uVar7 - in_EDX;
    }
LAB_00ac3ed4:
    uVar7 = (uint)*pbVar16;
    if ((int)uVar7 < param_1) {
      iVar12 = (uVar7 - param_1) * iVar5;
      iVar14 = (uVar7 - iVar10) * iVar5;
      iVar15 = iVar15 + iVar12 * iVar12;
      iVar14 = iVar14 * iVar14;
    }
    else {
      if (iVar10 < (int)uVar7) {
        iVar14 = (uVar7 - iVar10) * iVar5;
        iVar15 = iVar15 + iVar14 * iVar14;
        iVar14 = uVar7 - param_1;
      }
      else if (param_1 + iVar10 >> 1 < (int)uVar7) {
        iVar14 = uVar7 - param_1;
      }
      else {
        iVar14 = uVar7 - iVar10;
      }
      iVar14 = iVar14 * iVar5 * iVar14 * iVar5;
    }
    uVar7 = (uint)pbVar16[iVar11];
    if ((int)uVar7 < param_2) {
      iVar9 = (uVar7 - param_2) * iVar3;
      iVar12 = (uVar7 - iVar13) * iVar3;
      iVar15 = iVar15 + iVar9 * iVar9;
      iVar12 = iVar12 * iVar12;
    }
    else {
      if (iVar13 < (int)uVar7) {
        iVar12 = (uVar7 - iVar13) * iVar3;
        iVar15 = iVar15 + iVar12 * iVar12;
LAB_00ac3fae:
        iVar12 = param_2;
      }
      else {
        iVar12 = iVar13;
        if (iVar13 + param_2 >> 1 < (int)uVar7) goto LAB_00ac3fae;
      }
      iVar12 = (uVar7 - iVar12) * iVar3;
      iVar12 = iVar12 * iVar12;
    }
    iVar12 = iVar12 + iVar14 + iVar8 * iVar4 * iVar8 * iVar4;
    if (local_420 <= iVar12) {
      iVar12 = local_420;
    }
    pbVar16 = pbVar16 + 1;
    aiStack_408[local_424] = iVar15;
    local_424 = local_424 + 1;
    local_420 = iVar12;
    if (iVar1 <= local_424) {
      iVar10 = 0;
      iVar13 = 0;
      do {
        if (aiStack_408[iVar13] <= iVar12) {
          *(char *)(param_3 + iVar10) = (char)iVar13;
          iVar10 = iVar10 + 1;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar1);
      return iVar10;
    }
  } while( true );
}

