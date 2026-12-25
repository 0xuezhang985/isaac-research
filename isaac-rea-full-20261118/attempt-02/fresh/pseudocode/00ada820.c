/* Static decompiler output; not original source. Address 0x00ada820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00ada820(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 uVar4;
  int iVar5;
  short *psVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int local_8c;
  int local_88 [32];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  piVar3 = local_88 + 8;
  iVar1 = *(int *)(param_1 + 0x124) + 0x80;
  local_8c = 8;
  psVar6 = (short *)(param_3 + 0x20);
  piVar8 = *(int **)(param_2 + 0x54);
  do {
    if (local_8c != 4) {
      if ((((psVar6[-8] == 0) && (*psVar6 == 0)) && (psVar6[8] == 0)) &&
         (((psVar6[0x18] == 0 && (psVar6[0x20] == 0)) && (psVar6[0x28] == 0)))) {
        iVar2 = (int)psVar6[-0x10] * *piVar8 * 4;
        piVar3[-8] = iVar2;
        piVar3[8] = iVar2;
        piVar3[0x10] = iVar2;
      }
      else {
        iVar9 = (int)psVar6[-0x10] * *piVar8 * 0x4000;
        iVar5 = (int)*psVar6 * piVar8[0x10] * 0x3b21 + (int)psVar6[0x20] * piVar8[0x30] * -0x187e;
        iVar2 = iVar5 + iVar9;
        iVar9 = iVar9 - iVar5;
        iVar10 = (int)psVar6[0x18] * piVar8[0x28] * 0x2e75 + (int)psVar6[8] * piVar8[0x18] * -0x4587
                 + (int)psVar6[-8] * piVar8[8] * 0x21f9 + (int)psVar6[0x28] * piVar8[0x38] * -0x6c2;
        iVar5 = (int)psVar6[-8] * piVar8[8] * 0x5203 + (int)psVar6[8] * piVar8[0x18] * 0x1ccd +
                (int)psVar6[0x18] * piVar8[0x28] * -0x133e +
                (int)psVar6[0x28] * piVar8[0x38] * -0x1050;
        piVar3[-8] = iVar2 + 0x800 + iVar5 >> 0xc;
        piVar3[0x10] = (iVar2 - iVar5) + 0x800 >> 0xc;
        iVar2 = iVar9 + 0x800 + iVar10 >> 0xc;
        piVar3[8] = (iVar9 - iVar10) + 0x800 >> 0xc;
      }
      *piVar3 = iVar2;
    }
    local_8c = local_8c + -1;
    psVar6 = psVar6 + 1;
    piVar8 = piVar8 + 1;
    piVar3 = piVar3 + 1;
  } while (0 < local_8c);
  piVar3 = local_88;
  local_8c = 0;
  do {
    puVar7 = (undefined1 *)(*(int *)(param_4 + local_8c * 4) + param_5);
    if (((piVar3[1] == 0) && (piVar3[2] == 0)) &&
       ((piVar3[3] == 0 && (((piVar3[5] == 0 && (piVar3[6] == 0)) && (piVar3[7] == 0)))))) {
      uVar4 = *(undefined1 *)((*piVar3 + 0x10 >> 5 & 0x3ffU) + iVar1);
      *puVar7 = uVar4;
      puVar7[1] = uVar4;
      puVar7[3] = uVar4;
    }
    else {
      iVar5 = piVar3[2] * 0x3b21 + piVar3[6] * -0x187e;
      iVar2 = iVar5 + *piVar3 * 0x4000;
      iVar5 = *piVar3 * 0x4000 - iVar5;
      iVar9 = piVar3[5] * 0x2e75 + piVar3[3] * -0x4587 + piVar3[1] * 0x21f9 + piVar3[7] * -0x6c2;
      iVar10 = piVar3[1] * 0x5203 + piVar3[3] * 0x1ccd + piVar3[5] * -0x133e + piVar3[7] * -0x1050;
      *puVar7 = *(undefined1 *)((iVar2 + 0x40000 + iVar10 >> 0x13 & 0x3ffU) + iVar1);
      puVar7[3] = *(undefined1 *)(((iVar2 - iVar10) + 0x40000 >> 0x13 & 0x3ffU) + iVar1);
      puVar7[1] = *(undefined1 *)((iVar9 + 0x40000 + iVar5 >> 0x13 & 0x3ffU) + iVar1);
      uVar4 = *(undefined1 *)(((iVar5 - iVar9) + 0x40000 >> 0x13 & 0x3ffU) + iVar1);
    }
    puVar7[2] = uVar4;
    piVar3 = piVar3 + 8;
    local_8c = local_8c + 1;
  } while (local_8c < 4);
  return;
}

