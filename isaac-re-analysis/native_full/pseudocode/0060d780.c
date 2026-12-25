/* Static decompiler output; not original source. Address 0x0060d780 */

undefined4 FUN_0060d780(void)

{
  int in_ECX;
  
  switch(*(undefined4 *)(in_ECX + 0x2c)) {
  case 0x2b:
  case 0x49:
  case 0xea:
    goto switchD_0060d794_caseD_2b;
  default:
    if (*(char *)(in_ECX + 0xd76) == '\0') {
      return 0xffffffff;
    }
switchD_0060d794_caseD_2b:
    return 100;
  case 0x73:
    return 0x32;
  case 0x79:
  case 0x80:
  case 0xe5:
    return 0x19;
  case 0xc9:
  case 0xe4:
    return 10;
  case 0xce:
    return 8;
  case 0xed:
    return 6;
  case 0xee:
    return 1;
  }
}

