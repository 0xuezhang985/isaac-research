/* Static decompiler output; not original source. Address 0x00adab90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00adab90(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int *piVar10;
  int local_48 [5];
  int local_34;
  int local_2c;
  int local_28 [5];
  int local_14;
  int local_c;
  
  iVar7 = 8;
  iVar2 = *(int *)(param_1 + 0x124) + 0x80;
  piVar10 = *(int **)(param_2 + 0x54);
  psVar3 = (short *)(param_3 + 0x30);
  iVar5 = -(int)piVar10;
  do {
    if (((iVar7 != 6) && (iVar7 != 4)) && (iVar7 != 2)) {
      if (((psVar3[-0x10] == 0) && (*psVar3 == 0)) && ((psVar3[0x10] == 0 && (psVar3[0x20] == 0))))
      {
        iVar4 = (int)psVar3[-0x18] * *piVar10 * 4;
        *(int *)((int)local_28 + iVar5 + (int)piVar10) = iVar4;
      }
      else {
        iVar8 = (int)psVar3[-0x18] * *piVar10 * 0x8000;
        iVar6 = (int)psVar3[0x10] * piVar10[0x28] * 0x1b37 +
                (int)psVar3[0x20] * piVar10[0x38] * -0x1712 +
                (int)psVar3[-0x10] * piVar10[8] * 0x73fc + (int)*psVar3 * piVar10[0x18] * -0x28ba;
        iVar4 = iVar6 + 0x1000 + iVar8 >> 0xd;
        *(int *)((int)local_28 + iVar5 + (int)piVar10) = (iVar8 - iVar6) + 0x1000 >> 0xd;
      }
      *(int *)((int)local_48 + iVar5 + (int)piVar10) = iVar4;
    }
    iVar7 = iVar7 + -1;
    psVar3 = psVar3 + 1;
    piVar10 = piVar10 + 1;
  } while (0 < iVar7);
  puVar9 = (undefined1 *)(param_5 + *param_4);
  if (((local_48[1] == 0) && (local_48[3] == 0)) && ((local_34 == 0 && (local_2c == 0)))) {
    uVar1 = *(undefined1 *)((local_48[0] + 0x10 >> 5 & 0x3ffU) + iVar2);
    *puVar9 = uVar1;
  }
  else {
    iVar5 = local_48[1] * 0x73fc + local_48[3] * -0x28ba + local_34 * 0x1b37 + local_2c * -0x1712;
    *puVar9 = *(undefined1 *)((local_48[0] * 0x8000 + 0x80000 + iVar5 >> 0x14 & 0x3ffU) + iVar2);
    uVar1 = *(undefined1 *)(((local_48[0] * 0x8000 - iVar5) + 0x80000 >> 0x14 & 0x3ffU) + iVar2);
  }
  puVar9[1] = uVar1;
  puVar9 = (undefined1 *)(param_4[1] + param_5);
  if ((((local_28[1] == 0) && (local_28[3] == 0)) && (local_14 == 0)) && (local_c == 0)) {
    uVar1 = *(undefined1 *)((local_28[0] + 0x10 >> 5 & 0x3ffU) + iVar2);
    *puVar9 = uVar1;
    puVar9[1] = uVar1;
    return;
  }
  iVar5 = local_28[1] * 0x73fc + local_28[3] * -0x28ba + local_14 * 0x1b37 + local_c * -0x1712;
  *puVar9 = *(undefined1 *)((local_28[0] * 0x8000 + 0x80000 + iVar5 >> 0x14 & 0x3ffU) + iVar2);
  puVar9[1] = *(undefined1 *)(((local_28[0] * 0x8000 - iVar5) + 0x80000 >> 0x14 & 0x3ffU) + iVar2);
  return;
}

