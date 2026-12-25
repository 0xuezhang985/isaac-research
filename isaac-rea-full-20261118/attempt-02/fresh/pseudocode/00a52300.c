/* Static decompiler output; not original source. Address 0x00a52300 */

void FUN_00a52300(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != 0 || *(int *)(in_ECX + 0x14) != 0) {
    SteamAPI_UnregisterCallResult();
    *(undefined4 *)(in_ECX + 0x10) = 0;
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  return;
}

