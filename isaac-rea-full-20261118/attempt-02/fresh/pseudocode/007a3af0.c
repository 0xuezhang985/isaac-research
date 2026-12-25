/* Static decompiler output; not original source. Address 0x007a3af0 */

void FUN_007a3af0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int in_ECX;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint local_8;
  
  uVar1 = FUN_007ad440();
  if (param_2 == 2) {
    uVar1 = uVar1 + 1;
  }
  if (((*(int *)(in_ECX + 0x17a0) != 0) && (*(int *)(in_ECX + 0x1798 + uVar1 * 8) != 0)) &&
     (uVar3 = 0, uVar1 != 0)) {
    piVar2 = (int *)(in_ECX + 0x17a4);
    do {
      if ((piVar2[-1] != 0) && (*piVar2 != 2)) {
        FUN_007a48f0(uVar3,in_ECX + 0x33c);
        break;
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 2;
    } while (uVar3 < uVar1);
  }
  local_8 = 0;
  if (*(int *)(in_ECX + 0x17a4) == 2) {
    local_8 = (uint)(0 < *(int *)(in_ECX + 0x17a0));
  }
  if ((*(int *)(in_ECX + 0x1798 + uVar1 * 8) == 0) && (iVar4 = uVar1 - 2, (int)local_8 <= iVar4)) {
    iVar5 = (iVar4 - local_8) + 1;
    puVar6 = (undefined4 *)(in_ECX + 0x17a8 + iVar4 * 8);
    do {
      *puVar6 = puVar6[-2];
      puVar6[1] = puVar6[-1];
      iVar5 = iVar5 + -1;
      puVar6 = puVar6 + -2;
    } while (iVar5 != 0);
  }
  *(undefined4 *)(in_ECX + 0x17a0 + local_8 * 8) = param_1;
  *(int *)(in_ECX + 0x17a4 + local_8 * 8) = param_2;
  FUN_008271e0();
  iVar4 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
    *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
    *(undefined4 *)(iVar4 + 0x22edc) = 2;
  }
  if ((*(int *)(in_ECX + 0x3bc) != 0) && (param_2 != 2)) {
    FUN_007a48f0(local_8,in_ECX + 0x33c);
  }
  return;
}

