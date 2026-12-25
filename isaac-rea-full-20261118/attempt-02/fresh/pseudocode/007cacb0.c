/* Static decompiler output; not original source. Address 0x007cacb0 */

void FUN_007cacb0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int local_8;
  
  if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
    return;
  }
  iVar2 = param_2 * 8;
  iVar3 = FUN_007cae60(0);
  local_8 = *(int *)(in_ECX + 0x134c);
  iVar1 = *(int *)(in_ECX + 0x1350);
  iVar5 = *(int *)(in_ECX + 0x1da4);
  iVar6 = *(int *)(in_ECX + 0x1340) + local_8 + iVar1 + *(int *)(in_ECX + 0x194c) +
          *(int *)(in_ECX + 0x1d88) + iVar5 + iVar2;
  if ((iVar3 < iVar6) && (0 < local_8)) {
    iVar4 = iVar6 - iVar3;
    if (local_8 < iVar6 - iVar3) {
      iVar4 = local_8;
    }
    local_8 = local_8 - iVar4;
    iVar6 = iVar6 - iVar4;
    *(int *)(in_ECX + 0x134c) = local_8;
  }
  param_2 = *(int *)(in_ECX + 0x194c);
  if (iVar3 < iVar6) {
    if (0 < param_2) {
      iVar4 = iVar6 - iVar3;
      if (param_2 < iVar6 - iVar3) {
        iVar4 = param_2;
      }
      param_2 = param_2 - iVar4;
      iVar6 = iVar6 - iVar4;
      *(int *)(in_ECX + 0x194c) = param_2;
      if (iVar6 <= iVar3) goto LAB_007cadbc;
    }
    if (0 < iVar5) {
      iVar4 = iVar6 - iVar3;
      if (iVar5 < iVar6 - iVar3) {
        iVar4 = iVar5;
      }
      iVar6 = iVar6 - iVar4;
      *(int *)(in_ECX + 0x1da4) = iVar5 - iVar4;
    }
    if (iVar3 < iVar6) {
      iVar5 = *(int *)(in_ECX + 0x1d88);
      if (0 < iVar5) {
        iVar4 = iVar6 - iVar3;
        if (iVar5 < iVar6 - iVar3) {
          iVar4 = iVar5;
        }
        iVar6 = iVar6 - iVar4;
        *(int *)(in_ECX + 0x1d88) = iVar5 - iVar4;
        if (iVar6 <= iVar3) goto LAB_007cadbc;
      }
      if (0 < iVar1) {
        iVar5 = iVar6 - iVar3;
        if (iVar1 < iVar6 - iVar3) {
          iVar5 = iVar1;
        }
        iVar6 = iVar6 - iVar5;
        *(int *)(in_ECX + 0x1350) = iVar1 - iVar5;
      }
    }
  }
LAB_007cadbc:
  iVar3 = (iVar2 - iVar6) + iVar3;
  if (iVar2 < iVar3) {
    iVar3 = iVar2;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  switch(param_1) {
  case 3:
    *(int *)(in_ECX + 0x134c) = local_8 + iVar3;
    return;
  case 6:
    *(int *)(in_ECX + 0x1350) = *(int *)(in_ECX + 0x1350) + iVar3;
    break;
  case 7:
    *(int *)(in_ECX + 0x194c) = iVar3 + param_2;
    return;
  case 0xb:
    *(int *)(in_ECX + 0x1d88) = *(int *)(in_ECX + 0x1d88) + iVar3;
    return;
  case 0xc:
    *(int *)(in_ECX + 0x1da4) = *(int *)(in_ECX + 0x1da4) + iVar3;
    return;
  }
  return;
}

