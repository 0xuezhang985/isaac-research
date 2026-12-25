/* Static decompiler output; not original source. Address 0x0092a350 */

void FUN_0092a350(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_c;
  
  iVar4 = 0;
  iVar3 = 0;
  uVar5 = 1;
  local_c = 0;
  iVar1 = 0;
  do {
    iVar2 = iVar1;
    if (*(char *)(in_ECX + 0xae8 + uVar5) == '\0') {
      if (((((uVar5 == 0x114) || (uVar5 == 0x14d)) || (uVar5 == 0x14e)) ||
          ((uVar5 == 0x14f || (uVar5 == 0x11b)))) || (uVar5 == 0x14b)) {
        local_c = iVar3 + 1;
        iVar3 = local_c;
      }
      else {
        iVar6 = FUN_0072fd10(uVar5);
        iVar3 = local_c;
        if ((iVar6 == 0) || (*(char *)(iVar6 + 0xb3) != '\0')) {
          iVar4 = iVar4 + 1;
          iVar2 = iVar1 + 1;
          if (0x15a < uVar5) {
            iVar2 = iVar1;
          }
        }
      }
    }
    else {
      iVar4 = iVar4 + 1;
      iVar2 = iVar1 + 1;
      if (0x15a < uVar5) {
        iVar2 = iVar1;
      }
    }
    uVar5 = uVar5 + 1;
    iVar1 = iVar2;
  } while ((int)uVar5 < 0x2dd);
  if (0x159 < iVar3 + iVar2) {
    iVar6 = 0;
    iVar1 = 1;
    iVar2 = 0;
    do {
      if (*(char *)(in_ECX + 0x38 + iVar1) == '\0') {
        if (((((iVar1 == 0x81) || (iVar1 == 0x82)) || (iVar1 == 0x83)) ||
            (((iVar1 == 0x84 || (iVar1 == 0x85)) ||
             ((iVar1 == 0x9c || ((iVar1 == 0x52 || (iVar1 == 0x54)))))))) || (iVar1 == 0xaf)) {
          iVar2 = iVar2 + 1;
        }
      }
      else {
        iVar6 = iVar6 + 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0xb3);
    if (0xb0 < iVar2 + iVar6) {
      FUN_00929a20(0x45);
      iVar3 = local_c;
    }
    if ((0xb0 < iVar6) && (iVar3 == 0)) {
      FUN_00929a20(0x54);
    }
  }
  if (0x1fd < iVar4) {
    iVar1 = 1;
    iVar3 = 0;
    do {
      iVar2 = iVar3 + 1;
      if (*(char *)(in_ECX + 0x38 + iVar1) == '\0') {
        iVar2 = iVar3;
      }
      iVar1 = iVar1 + 1;
      iVar3 = iVar2;
    } while (iVar1 < 0x282);
    if (0x112 < iVar2) {
      FUN_00929a20(0xeb);
    }
    if (0x191 < iVar2) {
      FUN_00929a20(0x153);
    }
    if ((0x2db < iVar4) && (0x27f < iVar2)) {
      FUN_00929a20(0x27d);
    }
  }
  return;
}

