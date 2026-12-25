/* Static decompiler output; not original source. Address 0x00a558a0 */

void FUN_00a558a0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = CCallbackImpl<24>::vftable;
  if ((*(byte *)(in_ECX + 1) & 1) != 0) {
    SteamAPI_UnregisterCallback();
  }
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

