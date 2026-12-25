/* Static decompiler output; not original source. Address 0x00a1e360 */

char * FUN_00a1e360(uint param_1)

{
  if (param_1 < 0xabb1) {
    if (param_1 == 0xabb0) {
      return "Right Joystick Right";
    }
    switch(param_1) {
    case 0xabab:
      return "Left Joystick Left";
    case 0xabac:
      return "Left Joystick Right";
    case 0xabad:
      return "Left Joystick Up";
    case 0xabae:
      return "Left Joystick Down";
    case 0xabaf:
      return "Right Joystick Left";
    }
  }
  else if (param_1 < 0xcdce) {
    if (param_1 == 0xcdcd) {
      return "Touch Panel Primary";
    }
    if (param_1 == 0xabb1) {
      return "Right Joystick Up";
    }
    if (param_1 == 0xabb2) {
      return "Right Joystick Down";
    }
  }
  else {
    if (param_1 == 0xcdce) {
      return "Touch Panel Secondary";
    }
    if (param_1 == 0xffffffff) {
      return "None";
    }
  }
  return "Unknown";
}

