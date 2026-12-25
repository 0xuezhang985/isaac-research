/* Static decompiler output; not original source. Address 0x00ae8a10 */

undefined4 FUN_00ae8a10(int param_1,int param_2)

{
  LPVOID pvVar1;
  uint uVar2;
  SIZE_T dwSize;
  LPVOID lpAddress;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    uVar2 = DAT_00bf8228 - 1;
    if ((uVar2 & DAT_00bf8228) == 0) {
      lpAddress = (LPVOID)(~uVar2 & uVar2 + param_1);
      uVar2 = ~uVar2 & param_2 + param_1;
    }
    else {
      lpAddress = (LPVOID)(((uVar2 + param_1) / DAT_00bf8228) * DAT_00bf8228);
      uVar2 = ((uint)(param_2 + param_1) / DAT_00bf8228) * DAT_00bf8228;
    }
    dwSize = uVar2 - (int)lpAddress;
    if (0 < (int)dwSize) {
      FUN_00aedf30(&DAT_00c69e80,dwSize);
      pvVar1 = VirtualAlloc(lpAddress,dwSize,0x80000,4);
      if (pvVar1 != lpAddress) {
        return 0;
      }
      if (lpAddress != (LPVOID)0x0) {
        VirtualUnlock(lpAddress,dwSize);
      }
    }
  }
  return 1;
}

