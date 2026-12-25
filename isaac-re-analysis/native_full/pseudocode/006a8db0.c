/* Static decompiler output; not original source. Address 0x006a8db0 */

uint FUN_006a8db0(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x28);
  if ((int)uVar1 < 0x38e) {
    uVar3 = uVar1;
    if (uVar1 != 0x38d) {
      uVar2 = 0;
      uVar3 = uVar2;
      switch(uVar1) {
      case 0x13:
      case 0x1c:
      case 0x23:
      case 0x3e:
      case 0x4f:
      case 0x59:
      case 0x5c:
      case 0x5d:
      case 0x61:
      case 0x62:
      case 0xd8:
      case 0xef:
        break;
      default:
switchD_006a8dcd_caseD_14:
        return uVar2 & 0xffffff00;
      case 0xf4:
        if (*(int *)(in_ECX + 0x2c) != 2) goto switchD_006a8dcd_caseD_14;
      }
    }
  }
  else {
    uVar3 = 0;
    if (uVar1 != 0x390) {
      uVar2 = uVar1 - 0x396;
      uVar3 = 0;
      if (uVar2 != 0) goto switchD_006a8dcd_caseD_14;
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}

