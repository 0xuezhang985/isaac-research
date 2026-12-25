/* Static decompiler output; not original source. Address 0x00ae8330 */

bool FUN_00ae8330(uint param_1,int param_2,undefined1 *param_3)

{
  LPVOID pvVar1;
  DWORD DVar2;
  uint uVar3;
  SIZE_T dwSize;
  LPVOID lpAddress;
  
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = 0;
  }
  if ((param_2 != 0) && (param_1 != 0)) {
    uVar3 = DAT_00bf8228 - 1;
    if ((uVar3 & DAT_00bf8228) == 0) {
      lpAddress = (LPVOID)(~uVar3 & param_1);
      uVar3 = ~uVar3 & param_1 + param_2 + uVar3;
    }
    else {
      lpAddress = (LPVOID)((param_1 / DAT_00bf8228) * DAT_00bf8228);
      uVar3 = ((param_1 + param_2 + uVar3) / DAT_00bf8228) * DAT_00bf8228;
    }
    dwSize = uVar3 - (int)lpAddress;
    if (0 < (int)dwSize) {
      FUN_00aedf30(&DAT_00c69e60,param_2);
      FUN_00aedec0(&DAT_00c69fe0,1);
      pvVar1 = VirtualAlloc(lpAddress,dwSize,0x1000,4);
      if (pvVar1 == lpAddress) {
        return true;
      }
      DVar2 = GetLastError();
      if (DVar2 != 0) {
        FUN_00ae79e0("%s error: start: %p, csize: 0x%zx, err: %i\n","commit",lpAddress,dwSize,DVar2)
        ;
      }
      return DVar2 == 0;
    }
  }
  return true;
}

