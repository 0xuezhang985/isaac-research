/* Static decompiler output; not original source. Address 0x0060dae0 */

uint FUN_0060dae0(void)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x2c);
  uVar2 = uVar1;
  if (900 < uVar1) goto switchD_0060dafd_caseD_d;
  if (uVar1 != 900) {
    uVar2 = 0;
    switch(uVar1) {
    case 0xc:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x2b:
    case 0x39:
    case 0x3e:
    case 0x40:
    case 0x43:
    case 0x44:
    case 0x49:
    case 0x6d:
    case 0x78:
    case 0x80:
    case 0xc9:
    case 0xca:
    case 0xcb:
    case 0xce:
    case 0xd3:
    case 0xd5:
    case 0xd6:
    case 0xd7:
    case 0xe4:
    case 0xec:
    case 0xed:
    case 0xee:
    case 0xf0:
    case 0xf3:
      break;
    default:
switchD_0060dafd_caseD_d:
      return CONCAT31((int3)(uVar2 >> 8),1);
    case 0x19:
    case 0x3a:
    case 0x3b:
    case 0x6a:
      return (uint)(*(int *)(in_ECX + 0x30) == 0);
    case 0x50:
      uVar2 = *(uint *)(in_ECX + 0x410);
      if ((uVar2 == 0) || (*(int *)(uVar2 + 0x13c0) != 0xd)) goto switchD_0060dafd_caseD_d;
      break;
    case 200:
      return (uint)(*(int *)(in_ECX + 0xd88) != 0);
    case 0xd8:
      return (uint)(*(int *)(in_ECX + 0xd88) < 1);
    }
  }
  return uVar2 & 0xffffff00;
}

