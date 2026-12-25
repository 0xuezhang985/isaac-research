/* Static decompiler output; not original source. Address 0x00a224b0 */

char * FUN_00a224b0(uint param_1)

{
  char *pcVar1;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 8) & 0x20) == 0) {
    if (0xabaa < param_1) {
      pcVar1 = (char *)FUN_00a1e360();
      return pcVar1;
    }
    switch(param_1) {
    case 0:
      return "Left";
    case 1:
      return "Right";
    case 2:
      return "Up";
    case 3:
      return "Down";
    case 4:
      return "X";
    case 5:
      return "B";
    case 6:
      return "Y";
    case 7:
      return "A";
    case 8:
      return "LB";
    case 9:
      return "LT";
    case 10:
      return "L3";
    case 0xb:
      return "RB";
    case 0xc:
      return "RT";
    case 0xd:
      return "R3";
    case 0xe:
      return "Back";
    case 0xf:
      return "Start";
    case 0x10:
      return "Guide";
    }
  }
  else if ((int)param_1 < 0xabac) {
    if (param_1 == 0xabab) {
      return "Axis 1-";
    }
    switch(param_1) {
    case 0:
      return "Btn 1";
    case 1:
      return "Btn 2";
    case 2:
      return "Btn 3";
    case 3:
      return "Btn 4";
    case 4:
      return "Btn 5";
    case 5:
      return "Btn 6";
    case 6:
      return "Btn 7";
    case 7:
      return "Btn 8";
    case 8:
      return "Btn 9";
    case 9:
      return "Btn 10";
    case 10:
      return "Btn 11";
    case 0xb:
      return "Btn 12";
    case 0xc:
      return "Btn 13";
    case 0xd:
      return "Btn 14";
    case 0xe:
      return "Btn 15";
    case 0xf:
      return "Btn 16";
    case 0x10:
      return "Btn 17";
    case 0x11:
      return "Btn 18";
    case 0x12:
      return "Btn 19";
    case 0x13:
      return "Btn 20";
    case 0x14:
      return "Btn 21";
    case 0x15:
      return "Btn 22";
    case 0x16:
      return "Btn 23";
    case 0x17:
      return "Btn 24";
    case 0x18:
      return "Btn 25";
    case 0x19:
      return "Btn 26";
    case 0x1a:
      return "Btn 27";
    case 0x1b:
      return "Btn 28";
    case 0x1c:
      return "Btn 29";
    case 0x1d:
      return "Btn 30";
    case 0x1e:
      return "Btn 31";
    case 0x1f:
      return "Btn 32";
    }
  }
  else {
    switch(param_1) {
    case 0xabac:
      return "Axis 1+";
    case 0xabad:
      return "Axis 2-";
    case 0xabae:
      return "Axis 2+";
    case 0xabaf:
      return "Axis 3-";
    case 0xabb0:
      return "Axis 3+";
    case 0xabb1:
      return "Axis 4-";
    case 0xabb2:
      return "Axis 4+";
    case 0xabb3:
      return "Axis 5-";
    case 0xabb4:
      return "Axis 5+";
    case 0xabb5:
      return "Axis 6-";
    case 0xabb6:
      return "Axis 6+";
    case 0xabb7:
      return "Axis 7-";
    case 0xabb8:
      return "Axis 7+";
    case 0xabb9:
      return "Axis 8-";
    case 0xabba:
      return "Axis 8+";
    case 0xabbb:
      return "Axis 9-";
    case 0xabbc:
      return "Axis 9+";
    case 0xabbd:
      return "Axis 10-";
    case 0xabbe:
      return "Axis 10+";
    case 0xabbf:
      return "Axis 11-";
    case 0xabc0:
      return "Axis 11+";
    case 0xabc1:
      return "Axis 12-";
    case 0xabc2:
      return "Axis 12+";
    case 0xabc3:
      return "Axis 13-";
    case 0xabc4:
      return "Axis 13+";
    case 0xabc5:
      return "Axis 14-";
    case 0xabc6:
      return "Axis 14+";
    case 0xabc7:
      return "Axis 15-";
    case 0xabc8:
      return "Axis 15+";
    case 0xabc9:
      return "Axis 16-";
    case 0xabca:
      return "Axis 16+";
    }
  }
  return "Unknown";
}

