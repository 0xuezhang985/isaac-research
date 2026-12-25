/* Static decompiler output; not original source. Address 0x0084d740 */

char * FUN_0084d740(void)

{
  undefined4 in_ECX;
  
  switch(in_ECX) {
  case 0:
    return "Left";
  case 1:
    return "Right";
  case 2:
    return "Up";
  case 3:
    return "Down";
  case 4:
    return "ShootLeft";
  case 5:
    return "ShootRight";
  case 6:
    return "ShootUp";
  case 7:
    return "ShootDown";
  case 8:
    return "Bomb";
  case 9:
    return "Item";
  case 10:
    return "PillCard";
  case 0xb:
    return "Drop";
  case 0xc:
    return "Pause";
  case 0xd:
    return "Map";
  case 0xe:
    return "MenuConfirm";
  case 0xf:
    return "MenuBack";
  case 0x10:
    return "FullScreen";
  case 0x11:
    return "Mute";
  case 0x12:
    return "Restart";
  case 0x13:
    return "JoinMultiplayer";
  case 0x14:
    return "MenuLeft";
  case 0x15:
    return "MenuRight";
  case 0x16:
    return "MenuUp";
  case 0x17:
    return "MenuDown";
  case 0x18:
    return "MenuLB";
  case 0x19:
    return "MenuRB";
  case 0x1a:
    return "MenuLT";
  case 0x1b:
    return "MenuRT";
  case 0x1c:
    return "MenuTab";
  case 0x1d:
    return "MenuEx";
  case 0x1e:
    return "EmoteMenu";
  case 0x1f:
    return "ToggleDescriptions";
  default:
    FUN_00a112c0(0x10,"Unknown action specified\n");
    return "";
  }
}

