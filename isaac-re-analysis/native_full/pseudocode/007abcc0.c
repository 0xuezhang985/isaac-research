/* Static decompiler output; not original source. Address 0x007abcc0 */

void FUN_007abcc0(char param_1)

{
  char *pcVar1;
  
  pcVar1 = "TeleportUp";
  if (param_1 == '\0') {
    pcVar1 = "TeleportDown";
  }
  FUN_007abe20(pcVar1);
  if (param_1 != '\0') {
    FUN_00956780();
    FUN_0092dc30(0xd7,0x3f800000,2,0,0x3f800000,0);
  }
  return;
}

