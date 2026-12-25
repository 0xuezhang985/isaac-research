/* Static decompiler output; not original source. Address 0x007307b0 */

uint FUN_007307b0(void)

{
  uint uVar1;
  uint uVar2;
  uint *in_ECX;
  
  uVar2 = *in_ECX;
  if (((uVar2 != 1) && (uVar2 != 3)) && (uVar2 != 4)) {
switchD_007307de_caseD_20:
    return uVar2 & 0xffffff00;
  }
  uVar1 = in_ECX[1];
  uVar2 = uVar1;
  if ((int)uVar1 < 0x164) {
    if (uVar1 != 0x163) {
      uVar2 = 0;
      switch(uVar1) {
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x37:
      case 0x6e:
      case 0x72:
      case 199:
      case 200:
      case 0xd9:
      case 0xe4:
        break;
      default:
        goto switchD_007307de_caseD_20;
      }
    }
  }
  else if ((uVar1 != 0x1fc) && (uVar1 != 0x2dc)) goto switchD_007307de_caseD_20;
  return CONCAT31((int3)(uVar2 >> 8),1);
}

