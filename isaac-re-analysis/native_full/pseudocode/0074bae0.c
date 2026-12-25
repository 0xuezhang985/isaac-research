/* Static decompiler output; not original source. Address 0x0074bae0 */

undefined4 FUN_0074bae0(void)

{
  bool bVar1;
  uint uVar2;
  uint *in_ECX;
  uint uVar3;
  uint uVar4;
  
  if (*(int *)(DAT_00c71678 + 0x269c8) == 2) {
    return 0;
  }
  if (*(int *)(DAT_00c71678 + 0x269c8) == 3) {
    return 0;
  }
  uVar2 = *in_ECX;
  if ((uVar2 & 1) != 0) {
    if ((in_ECX[1] != 4) && (in_ECX[1] != 5)) {
      uVar4 = uVar2 + 1;
      if ((in_ECX[3] & 2) == 0) {
        uVar4 = uVar2;
      }
      uVar2 = in_ECX[1];
      bVar1 = false;
      goto LAB_0074bb45;
    }
    if ((in_ECX[3] & 2) == 0) {
      return 0;
    }
  }
  uVar4 = uVar2 + 1;
  if ((in_ECX[3] & 2) == 0) {
    uVar4 = uVar2;
  }
  uVar2 = in_ECX[1];
  if ((uVar2 == 4) || (uVar2 == 5)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
LAB_0074bb45:
  uVar3 = uVar4 + 1;
  if (!bVar1) {
    uVar3 = uVar4;
  }
  if (uVar3 == 7) {
    if ((uVar2 == 4) || (uVar2 == 5)) {
      return 4;
    }
  }
  else {
    switch(uVar3) {
    case 1:
    case 2:
      return 1;
    case 3:
    case 4:
      return 2;
    case 5:
      return 3;
    }
  }
  return 0;
}

