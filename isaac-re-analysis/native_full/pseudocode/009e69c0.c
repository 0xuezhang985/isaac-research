/* Static decompiler output; not original source. Address 0x009e69c0 */

undefined4 FUN_009e69c0(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = 10;
  uVar1 = 0x28;
  uVar3 = 0x28;
  switch(param_1) {
  case 2:
  case 4:
  case 0xc:
    uVar2 = 0x1e;
    if (param_2 != '\0') {
      uVar2 = uVar1;
    }
    return uVar2;
  case 3:
  case 7:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    uVar2 = 0x3c;
    if (param_2 != '\0') {
      uVar2 = uVar1;
    }
    return uVar2;
  case 5:
    if (param_2 != '\0') {
      uVar2 = 100;
    }
    return uVar2;
  case 6:
    uVar3 = 0x46;
    break;
  case 8:
  case 0x16:
    uVar2 = 0xa0;
    if (param_2 != '\0') {
      uVar2 = uVar1;
    }
    return uVar2;
  case 10:
  case 0xe:
  case 0xf:
    uVar2 = 0x32;
    if (param_2 != '\0') {
      uVar2 = uVar1;
    }
    return uVar2;
  case 0xb:
    if (param_2 != '\0') {
      uVar2 = 200;
    }
    return uVar2;
  case 0x10:
    uVar2 = 0x46;
    if (param_2 != '\0') {
      uVar2 = uVar1;
    }
    return uVar2;
  }
  if (param_2 != '\0') {
    uVar2 = uVar3;
  }
  return uVar2;
}

