/* Static decompiler output; not original source. Address 0x0042b020 */

undefined4 FUN_0042b020(int param_1)

{
  if (param_1 < 0xe9) {
    if (param_1 != 0xe8) {
      switch(param_1) {
      case 0xb:
      case 0x15:
      case 0x2c:
      case 0x36:
      case 0x3c:
      case 0x40:
      case 0x4c:
      case 0x51:
      case 0x54:
      case 0x5b:
      case 0x5e:
      case 0x60:
      case 0x62:
      case 0x7f:
      case 0x83:
      case 0x85:
      case 0x86:
      case 0x87:
      case 0x90:
      case 0x9e:
      case 0xa1:
      case 0xad:
      case 0xaf:
      case 0xb1:
      case 0xcb:
      case 0xd2:
      case 0xd4:
      case 0xd7:
        break;
      default:
        goto LAB_0042b067;
      }
    }
LAB_0042b061:
    return 1;
  }
  if (param_1 - 0xeaU < 0x1ec) {
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(*(undefined1 *)(param_1 + 0x42b066)) {
    case 0:
      goto LAB_0042b061;
    }
  }
LAB_0042b067:
  return 0;
}

