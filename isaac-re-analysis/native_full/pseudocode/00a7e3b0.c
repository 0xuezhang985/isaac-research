/* Static decompiler output; not original source. Address 0x00a7e3b0 */

void FUN_00a7e3b0(int param_1,int param_2,undefined4 param_3)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0 || *(int *)(in_ECX + 0x14) != 0) {
    SteamAPI_UnregisterCallResult();
  }
  *(undefined4 *)(in_ECX + 0x18) = param_3;
  *(int *)(in_ECX + 0x10) = param_1;
  *(int *)(in_ECX + 0x14) = param_2;
  *(code **)(in_ECX + 0x1c) = FUN_00a7e310;
  if (param_1 != 0 || param_2 != 0) {
    SteamAPI_RegisterCallResult();
  }
  return;
}

