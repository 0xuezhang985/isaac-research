/* Static decompiler output; not original source. Address 0x006a8c60 */

uint FUN_006a8c60(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x28);
  uVar5 = uVar1;
  if ((int)uVar1 < 0xd9) {
    if (uVar1 != 0xd8) {
      uVar4 = 0;
      uVar5 = 0;
      switch(uVar1) {
      case 0x13:
      case 0x1c:
      case 0x23:
      case 0x3e:
      case 0x59:
        break;
      default:
        goto switchD_006a8c86_caseD_14;
      }
    }
  }
  else if ((int)uVar1 < 0x38e) {
    if ((uVar1 != 0x38d) && (uVar5 = 0, uVar1 != 0xef)) {
      uVar4 = uVar1 - 0xf4;
      if ((uVar4 != 0) || (*(int *)(in_ECX + 0x2c) != 2)) goto switchD_006a8c86_caseD_14;
      uVar5 = 0;
      if (param_1 != 0) {
        if (*(int *)(param_1 + 0x28) != 0xde) {
          iVar3 = *(int *)(param_1 + 0x3bc);
          while (iVar2 = iVar3, iVar2 != 0) {
            param_1 = iVar2;
            iVar3 = *(int *)(iVar2 + 0x3bc);
          }
          iVar3 = *(int *)(in_ECX + 0x3bc);
          while (iVar2 = iVar3, iVar2 != 0) {
            in_ECX = iVar2;
            iVar3 = *(int *)(iVar2 + 0x3bc);
          }
          uVar5 = 0;
          uVar4 = 0;
          if (param_1 == in_ECX) goto LAB_006a8cf6;
        }
        goto switchD_006a8c86_caseD_14;
      }
      goto LAB_006a8cf6;
    }
  }
  else {
    uVar5 = 0;
    if ((uVar1 != 0x390) && (uVar4 = uVar1 - 0x396, uVar5 = uVar4, uVar4 != 0))
    goto switchD_006a8c86_caseD_14;
  }
  if (param_1 == 0) {
LAB_006a8cf6:
    return CONCAT31((int3)(uVar5 >> 8),1);
  }
  uVar4 = uVar5;
  if (*(int *)(param_1 + 0x28) != 0xde) {
    iVar3 = *(int *)(param_1 + 0x3bc);
    while (iVar2 = iVar3, iVar2 != 0) {
      param_1 = iVar2;
      iVar3 = *(int *)(iVar2 + 0x3bc);
    }
    iVar3 = *(int *)(in_ECX + 0x3bc);
    while (iVar2 = iVar3, iVar2 != 0) {
      in_ECX = iVar2;
      iVar3 = *(int *)(iVar2 + 0x3bc);
    }
    uVar5 = 0;
    uVar4 = uVar5;
    if (param_1 == in_ECX) goto LAB_006a8cf6;
  }
switchD_006a8c86_caseD_14:
  return uVar4 & 0xffffff00;
}

