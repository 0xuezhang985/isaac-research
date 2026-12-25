/* Static decompiler output; not original source. Address 0x007ad860 */

void FUN_007ad860(uint param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  iVar3 = DAT_00c71678;
  if (*(int *)(in_ECX + 0x2c) != 0) {
    return;
  }
  uVar4 = param_1 & 0x8000;
  uVar2 = param_1 & 0x7fff;
  switch(uVar2) {
  case 7:
    *(int *)(DAT_00c71678 + 0x1a8ac) = *(int *)(DAT_00c71678 + 0x1a8ac) + 5;
    *(int *)(iVar3 + 0x1a7a8) = *(int *)(iVar3 + 0x1a7a8) + 5;
    break;
  case 0x30:
    FUN_0075e320(0xf,1);
    break;
  case 0x47:
    FUN_0075e320(4,1);
    break;
  case 0x6d:
    iVar3 = FUN_007cb6e0(0x6d);
    if ((1 < iVar3) && (*(int *)(in_ECX + 0x1ef0) == 0)) {
      *(undefined4 *)(in_ECX + 0x1ef0) = 1;
    }
    break;
  case 0x79:
    FUN_007db0a0();
    if ((uVar4 != 0) || (cVar1 = FUN_007706e0(0x1b7,0), cVar1 != '\0')) {
      FUN_007db0a0();
    }
    break;
  case 0x84:
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      FUN_007dbba0();
    }
    break;
  case 0x92:
    FUN_0074d920();
    break;
  case 0x99:
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      FUN_007dbc80();
    }
    break;
  case 0x9c:
    FUN_007ce420();
    if (param_2 == '\0') goto LAB_007ad9f7;
    FUN_00758a70((uVar4 != 0) * '\x02' + '\x02',0,0);
    goto LAB_007ad9e6;
  case 0xa6:
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      FUN_007dbd70(*(int *)(in_ECX + 0x177c) + 0xa60);
    }
    break;
  case 0xa9:
    FUN_0075e320(0,(uVar4 != 0) + '\x01');
    break;
  case 0xb0:
    FUN_007d83f0();
    break;
  case 0xb7:
    if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
      FUN_007dbeb0(1);
    }
  }
  if (param_2 != '\0') {
LAB_007ad9e6:
    if (param_1 == 0x9f) {
      FUN_007595b0(1);
    }
  }
LAB_007ad9f7:
  if ((((int)uVar2 < *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) &&
      (iVar3 = *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + uVar2 * 4), iVar3 != 0)) &&
     (uVar2 = *(uint *)(iVar3 + 0x54), uVar2 != 0)) {
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | uVar2;
    *(undefined1 *)(in_ECX + 0x1518) = 1;
  }
  return;
}

