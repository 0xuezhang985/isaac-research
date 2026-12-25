/* Static decompiler output; not original source. Address 0x00427290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00427290(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined8 uStack_24;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  switch(*(undefined4 *)(in_ECX + 0xc)) {
  case 1:
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 8;
    *(undefined4 *)(in_ECX + 0x50) = 0xb;
    *(undefined4 *)(in_ECX + 0x90) = 0;
    *(undefined1 *)(in_ECX + 0x84) = 0;
    *(undefined1 *)(in_ECX + 0x7c) = 0;
    return;
  default:
    return;
  case 3:
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 1;
    *(undefined4 *)(in_ECX + 0x50) = 8;
    goto LAB_004272da;
  case 4:
  case 0x13:
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 0;
    *(undefined4 *)(in_ECX + 0x50) = 0xb;
    *(undefined1 *)(in_ECX + 0x84) = 1;
    return;
  case 5:
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 2;
    *(undefined4 *)(in_ECX + 0x50) = 0xb;
    *(undefined1 *)(in_ECX + 0x84) = 1;
    return;
  case 6:
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 8;
    *(undefined4 *)(in_ECX + 0x50) = 10;
    *(undefined4 *)(in_ECX + 0x90) = 1;
    *(undefined1 *)(in_ECX + 0x84) = 0;
    break;
  case 7:
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 0xe;
    *(undefined4 *)(in_ECX + 0x50) = 0xb;
    *(undefined4 *)(in_ECX + 0x90) = 1;
    *(undefined1 *)(in_ECX + 0x84) = 1;
    return;
  case 8:
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 0;
    *(undefined4 *)(in_ECX + 0x50) = 8;
    *(undefined1 *)(in_ECX + 0x84) = 0;
    break;
  case 9:
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 10;
    *(undefined4 *)(in_ECX + 0x50) = 0xb;
    *(undefined4 *)(in_ECX + 0x90) = 1;
    *(undefined1 *)(in_ECX + 0x84) = 0;
    *(undefined1 *)(in_ECX + 0x7c) = 0;
    return;
  case 10:
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 2;
    *(undefined4 *)(in_ECX + 0x50) = 8;
    *(undefined1 *)(in_ECX + 0x84) = 0;
    break;
  case 0xb:
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 10;
    *(undefined4 *)(in_ECX + 0x50) = 6;
    goto LAB_004272da;
  case 0xc:
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 6;
    *(undefined4 *)(in_ECX + 0x50) = 0xb;
    *(undefined1 *)(in_ECX + 0x84) = 1;
    return;
  case 0xd:
    *(undefined4 *)(in_ECX + 0x54) = 5;
    goto LAB_004272bf;
  case 0xe:
    *(undefined4 *)(in_ECX + 0x80) = 1;
    *(undefined4 *)(in_ECX + 0x54) = 10;
    *(undefined4 *)(in_ECX + 0x50) = 0xb;
    goto LAB_004272d0;
  case 0xf:
    *(undefined4 *)(in_ECX + 0x80) = 1;
    *(undefined4 *)(in_ECX + 0x54) = 10;
    *(undefined4 *)(in_ECX + 0x50) = 0xb;
    *(undefined1 *)(in_ECX + 0x84) = 1;
    break;
  case 0x10:
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 1;
    *(undefined4 *)(in_ECX + 0x50) = 0xb;
    *(undefined1 *)(in_ECX + 0x84) = 1;
    return;
  case 0x11:
    *(undefined4 *)(in_ECX + 0x54) = 0;
LAB_004272bf:
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x50) = 10;
LAB_004272d0:
    *(undefined4 *)(in_ECX + 0x90) = 0;
    goto LAB_004272da;
  case 0x12:
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 *)(in_ECX + 0x54) = 0;
    *(undefined4 *)(in_ECX + 0x50) = 10;
    *(undefined4 *)(in_ECX + 0x90) = 1;
LAB_004272da:
    *(undefined1 *)(in_ECX + 0x84) = 0;
    return;
  case 0x14:
  case 0x1b:
  case 0x30:
    *(undefined4 *)(in_ECX + 0x54) = 0;
    break;
  case 0x15:
    *(undefined4 *)(in_ECX + 0x54) = 0xf;
    goto LAB_004275c8;
  case 0x16:
    *(undefined4 *)(in_ECX + 0x54) = 4;
LAB_004275c8:
    uStack_28 = 4;
    FUN_00428560(auStack_30,&uStack_28);
    uStack_28 = 2;
    goto LAB_00427333;
  case 0x17:
    *(undefined4 *)(in_ECX + 0x54) = 2;
    break;
  case 0x18:
  case 0x2b:
  case 0x2d:
    *(undefined4 *)(in_ECX + 0x54) = 1;
    return;
  case 0x19:
  case 0x1c:
  case 0x20:
  case 0x22:
  case 0x2a:
  case 0x2f:
  case 0x33:
    *(undefined4 *)(in_ECX + 0x54) = 0;
    return;
  case 0x1a:
  case 0x1f:
  case 0x21:
  case 0x28:
    *(undefined4 *)(in_ECX + 0x54) = 1;
    break;
  case 0x1d:
    *(undefined4 *)(in_ECX + 0x54) = 0xd;
    return;
  case 0x1e:
  case 0x27:
    *(undefined4 *)(in_ECX + 0x54) = 8;
    break;
  case 0x23:
    *(undefined4 *)(in_ECX + 0x54) = 4;
    return;
  case 0x24:
  case 0x2c:
    *(undefined4 *)(in_ECX + 0x54) = 2;
    return;
  case 0x25:
    *(undefined4 *)(in_ECX + 0x54) = 0x10;
    return;
  case 0x26:
  case 0x31:
    *(undefined4 *)(in_ECX + 0x54) = 4;
    break;
  case 0x29:
    *(undefined4 *)(in_ECX + 0x54) = 0xe;
    return;
  case 0x2e:
  case 0x32:
    *(undefined4 *)(in_ECX + 0x54) = 3;
    return;
  case 0x34:
    puVar1 = *(undefined4 **)(in_ECX + 0xa8);
    *(undefined4 *)(in_ECX + 0x54) = 0;
    *(undefined4 *)(in_ECX + 0x50) = 0xb;
    *(undefined4 *)(in_ECX + 0x90) = 1;
    *(undefined1 *)(in_ECX + 0x84) = 0;
    *(undefined4 *)(in_ECX + 0x80) = 0;
    *(undefined4 **)(in_ECX + 0xac) = puVar1;
    uStack_28 = 0x4f;
    if (puVar1 == *(undefined4 **)(in_ECX + 0xb0)) {
      FUN_00428590(puVar1,&uStack_28);
    }
    else {
      *puVar1 = 0x4f;
      *(int *)(in_ECX + 0xac) = *(int *)(in_ECX + 0xac) + 4;
    }
    uStack_1c = 0x48;
    uStack_10 = 0xf;
    uStack_14 = 9;
    uStack_24 = 0x47364a2038415258;
    uStack_1b = 0;
    uVar2 = FUN_009eb6b0(&uStack_24);
    *(undefined4 *)(in_ECX + 4) = uVar2;
    return;
  }
  uStack_28 = 4;
LAB_00427333:
  FUN_00428560(auStack_30,&uStack_28);
  return;
}

