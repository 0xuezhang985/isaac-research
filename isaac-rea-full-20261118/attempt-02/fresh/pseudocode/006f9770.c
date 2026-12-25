/* Static decompiler output; not original source. Address 0x006f9770 */

void FUN_006f9770(uint param_1)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 local_10;
  
  iVar7 = DAT_00c7169c;
  iVar8 = DAT_00c71678;
  if (0xe < param_1) {
    FUN_00a112c0(1,"Invalid ending specified to Game::End()\n");
    return;
  }
  iVar1 = *(int *)(in_ECX + 0x26614);
  if ((1 < iVar1) && (iVar1 != 6)) {
    return;
  }
  if (param_1 == 1) {
    FUN_00959130();
    iVar7 = DAT_00c7169c;
    iVar8 = DAT_00c71678;
  }
  else if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
    if (((*(int *)(DAT_00c71678 + 0x26630) == 0) && (*(int *)(DAT_00c71678 + 0x26584) == 0)) &&
       (uVar4 = FUN_009b9480(), 1 < uVar4)) {
      cVar2 = FUN_00428d30(param_1);
      iVar7 = DAT_00c7169c;
      iVar8 = DAT_00c71678;
      if (cVar2 != '\0') {
        return;
      }
    }
    else if (*(char *)(in_ECX + 0x25954) == '\0') {
      FUN_008ca600(param_1);
      return;
    }
  }
  if (*(int *)(in_ECX + 0x26630) != 0) {
    if (*(int *)(iVar7 + 0x4b3d8) != *(int *)(iVar7 + 0x4b3dc)) {
      FUN_008ca600(param_1);
      FUN_00864fc0(param_1 == 1);
      return;
    }
    FUN_006f9f20(param_1);
    FUN_00864fc0(param_1 == 1);
    return;
  }
  if ((*(int *)(iVar7 + 0x4b3d8) == *(int *)(iVar7 + 0x4b3dc)) ||
     (*(char *)(iVar7 + 0x4b428) == '\0')) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  uVar6 = 1;
  if (*(int *)(iVar7 + 0x4b3d8) != *(int *)(iVar7 + 0x4b3dc)) {
    uVar6 = 0x11;
  }
  local_10 = CONCAT31((int3)((uint)(in_ECX + 0x26614) >> 8),uVar3);
  switch(param_1) {
  case 1:
    FUN_009997c0();
    FUN_0095a680();
    FUN_00864fc0(param_1 == 1);
    return;
  case 2:
    *(int *)(iVar7 + 0xec0) = *(int *)(iVar7 + 0xec0) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(int *)(iVar7 + 0xebc) = *(int *)(iVar7 + 0xebc) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(undefined1 *)(iVar7 + 0x21618) = 1;
    *(undefined1 *)(iVar7 + 0x21620) = uVar3;
    *(undefined4 *)(iVar7 + 0x21624) = uVar6;
    *(undefined4 *)(iVar7 + 0x2161c) = 3;
    break;
  case 3:
    switch(*(undefined4 *)(iVar7 + 0x2d4)) {
    case 1:
      uVar5 = 4;
      break;
    case 2:
      uVar5 = 5;
      break;
    case 3:
      uVar5 = 6;
      break;
    case 4:
      uVar5 = 7;
      break;
    case 5:
      uVar5 = 8;
      break;
    case 6:
      uVar5 = 9;
      break;
    case 7:
      uVar5 = 10;
      break;
    case 8:
      uVar5 = 0xb;
      break;
    case 9:
      uVar5 = 0xc;
      break;
    case 10:
      uVar5 = 0xd;
      break;
    case 0xb:
      uVar5 = 0xe;
      break;
    default:
      uVar5 = 2;
    }
    FUN_00958e60(uVar5,local_10,uVar6);
    iVar7 = DAT_00c7169c;
    iVar8 = DAT_00c71678;
    goto LAB_006f995b;
  case 4:
    *(int *)(iVar7 + 0xef0) = *(int *)(iVar7 + 0xef0) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(int *)(iVar7 + 0xebc) = *(int *)(iVar7 + 0xebc) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(undefined1 *)(iVar7 + 0x21618) = 1;
    *(undefined1 *)(iVar7 + 0x21620) = uVar3;
    *(undefined4 *)(iVar7 + 0x21624) = uVar6;
    *(undefined4 *)(iVar7 + 0x2161c) = 0xf;
    break;
  case 5:
    *(int *)(iVar7 + 0xef4) = *(int *)(iVar7 + 0xef4) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(int *)(iVar7 + 0xebc) = *(int *)(iVar7 + 0xebc) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(undefined1 *)(iVar7 + 0x21618) = 1;
    *(undefined1 *)(iVar7 + 0x21620) = uVar3;
    *(undefined4 *)(iVar7 + 0x21624) = uVar6;
    *(undefined4 *)(iVar7 + 0x2161c) = 0x10;
    break;
  case 6:
    *(int *)(iVar7 + 0xefc) = *(int *)(iVar7 + 0xefc) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(int *)(iVar7 + 0xebc) = *(int *)(iVar7 + 0xebc) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(undefined1 *)(iVar7 + 0x21618) = 1;
    *(undefined1 *)(iVar7 + 0x21620) = uVar3;
    *(undefined4 *)(iVar7 + 0x21624) = uVar6;
    *(undefined4 *)(iVar7 + 0x2161c) = 0x12;
    break;
  case 7:
    *(int *)(iVar7 + 0xef8) = *(int *)(iVar7 + 0xef8) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(int *)(iVar7 + 0xebc) = *(int *)(iVar7 + 0xebc) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(undefined1 *)(iVar7 + 0x21618) = 1;
    *(undefined1 *)(iVar7 + 0x21620) = uVar3;
    *(undefined4 *)(iVar7 + 0x21624) = uVar6;
    *(undefined4 *)(iVar7 + 0x2161c) = 0x11;
    break;
  case 8:
    *(int *)(iVar7 + 0xf00) = *(int *)(iVar7 + 0xf00) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(int *)(iVar7 + 0xebc) = *(int *)(iVar7 + 0xebc) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(undefined1 *)(iVar7 + 0x21618) = 1;
    *(undefined1 *)(iVar7 + 0x21620) = uVar3;
    *(undefined4 *)(iVar7 + 0x21624) = uVar6;
    *(undefined4 *)(iVar7 + 0x2161c) = 0x13;
    break;
  case 9:
    *(int *)(iVar7 + 0xf08) = *(int *)(iVar7 + 0xf08) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(int *)(iVar7 + 0xebc) = *(int *)(iVar7 + 0xebc) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(undefined1 *)(iVar7 + 0x21618) = 1;
    *(undefined1 *)(iVar7 + 0x21620) = uVar3;
    *(undefined4 *)(iVar7 + 0x21624) = uVar6;
    *(undefined4 *)(iVar7 + 0x2161c) = 0x15;
    break;
  case 10:
    *(int *)(iVar7 + 0xf04) = *(int *)(iVar7 + 0xf04) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(int *)(iVar7 + 0xebc) = *(int *)(iVar7 + 0xebc) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(undefined1 *)(iVar7 + 0x21618) = 1;
    *(undefined1 *)(iVar7 + 0x21620) = uVar3;
    *(undefined4 *)(iVar7 + 0x21624) = uVar6;
    *(undefined4 *)(iVar7 + 0x2161c) = 0x14;
    break;
  case 0xb:
    *(int *)(iVar7 + 0xf0c) = *(int *)(iVar7 + 0xf0c) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(int *)(iVar7 + 0xebc) = *(int *)(iVar7 + 0xebc) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(undefined1 *)(iVar7 + 0x21618) = 1;
    *(undefined1 *)(iVar7 + 0x21620) = uVar3;
    *(undefined4 *)(iVar7 + 0x21624) = uVar6;
    *(undefined4 *)(iVar7 + 0x2161c) = 0x16;
    break;
  case 0xc:
    *(int *)(iVar7 + 0xf10) = *(int *)(iVar7 + 0xf10) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(int *)(iVar7 + 0xebc) = *(int *)(iVar7 + 0xebc) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(undefined1 *)(iVar7 + 0x21618) = 1;
    *(undefined1 *)(iVar7 + 0x21620) = uVar3;
    *(undefined4 *)(iVar7 + 0x21624) = uVar6;
    *(undefined4 *)(iVar7 + 0x2161c) = 0x17;
    break;
  case 0xd:
    *(int *)(iVar7 + 0xf14) = *(int *)(iVar7 + 0xf14) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(int *)(iVar7 + 0xebc) = *(int *)(iVar7 + 0xebc) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(undefined1 *)(iVar7 + 0x21618) = 1;
    *(undefined1 *)(iVar7 + 0x21620) = uVar3;
    *(undefined4 *)(iVar7 + 0x21624) = uVar6;
    *(undefined4 *)(iVar7 + 0x2161c) = 0x18;
    break;
  case 0xe:
    *(int *)(iVar7 + 0xf1c) = *(int *)(iVar7 + 0xf1c) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(int *)(iVar7 + 0xebc) = *(int *)(iVar7 + 0xebc) + 1;
    *(undefined1 *)(iVar7 + 0x14) = 1;
    *(undefined1 *)(iVar7 + 0x21618) = 1;
    *(undefined1 *)(iVar7 + 0x21620) = uVar3;
    *(undefined4 *)(iVar7 + 0x21624) = uVar6;
    *(undefined4 *)(iVar7 + 0x2161c) = 0x1a;
    break;
  default:
    if (param_1 == 1) {
      FUN_0095a680();
      goto LAB_006f9993;
    }
    goto LAB_006f995b;
  }
  *(undefined1 *)(iVar7 + 0x29fb8) = 1;
LAB_006f995b:
  if ((*(int *)(in_ECX + 0x26584) == 0) &&
     ((*(char *)(iVar7 + 0x19d) != '\0' ||
      (((*(int *)(iVar7 + 8) == 2 && (iVar8 != 0)) &&
       ((*(int *)(iVar8 + 0x26630) != 0 || (*(char *)(iVar8 + 0x26589) != '\0')))))))) {
    FUN_00959180();
  }
  FUN_0095a4a0();
LAB_006f9993:
  FUN_00864fc0(param_1 == 1);
  return;
}

