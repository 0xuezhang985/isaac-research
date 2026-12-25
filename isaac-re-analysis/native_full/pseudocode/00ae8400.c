/* Static decompiler output; not original source. Address 0x00ae8400 */

bool FUN_00ae8400(int param_1,int param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  uint uVar3;
  SIZE_T dwSize;
  LPVOID lpAddress;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    uVar3 = DAT_00bf8228 - 1;
    if ((uVar3 & DAT_00bf8228) == 0) {
      lpAddress = (LPVOID)(~uVar3 & uVar3 + param_1);
      uVar3 = ~uVar3 & param_1 + param_2;
    }
    else {
      lpAddress = (LPVOID)(((uVar3 + param_1) / DAT_00bf8228) * DAT_00bf8228);
      uVar3 = ((uint)(param_1 + param_2) / DAT_00bf8228) * DAT_00bf8228;
    }
    dwSize = uVar3 - (int)lpAddress;
    if (0 < (int)dwSize) {
      FUN_00aedf10(&DAT_00c69e60,param_2);
      BVar1 = VirtualFree(lpAddress,dwSize,0x4000);
      if (BVar1 != 0) {
        return true;
      }
      DVar2 = GetLastError();
      if (DVar2 != 0) {
        FUN_00ae79e0("%s error: start: %p, csize: 0x%zx, err: %i\n","decommit",lpAddress,dwSize,
                     DVar2);
      }
      return DVar2 == 0;
    }
  }
  return true;
}

