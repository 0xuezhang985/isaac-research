/* Static decompiler output; not original source. Address 0x009837b0 */

void FUN_009837b0(char param_1)

{
  char cVar1;
  int in_ECX;
  char *pcVar2;
  
  switch(*(undefined4 *)(in_ECX + 0xc)) {
  case 0:
    break;
  case 1:
  case 2:
    if (param_1 != '\0') {
      *(char **)(in_ECX + 0x268) = "SwitchedRed";
      return;
    }
    cVar1 = FUN_009839b0();
    if (cVar1 == '\0') {
      cVar1 = FUN_00983970();
      pcVar2 = "SwitchedSkull";
      if (cVar1 == '\0') {
        pcVar2 = "Switched";
      }
      *(char **)(in_ECX + 0x268) = pcVar2;
      return;
    }
    *(char **)(in_ECX + 0x268) = "SwitchedPentagram";
    return;
  case 3:
    cVar1 = FUN_009839b0();
    if (cVar1 != '\0') {
      *(char **)(in_ECX + 0x268) = "OnPentagram";
      return;
    }
    cVar1 = FUN_00983970();
    pcVar2 = "OnSkull";
    if (cVar1 == '\0') {
      pcVar2 = "On";
    }
    *(char **)(in_ECX + 0x268) = pcVar2;
  default:
    return;
  }
  if (param_1 != '\0') {
    FUN_0040a380("OffRedStart",0);
    *(char **)(in_ECX + 0x268) = "OffRed";
    return;
  }
  cVar1 = FUN_009839b0();
  if (cVar1 == '\0') {
    cVar1 = FUN_00983970();
    pcVar2 = "OffSkull";
    if (cVar1 == '\0') {
      pcVar2 = "Off";
    }
    *(char **)(in_ECX + 0x268) = pcVar2;
    return;
  }
  *(char **)(in_ECX + 0x268) = "OffPentagram";
  return;
}

