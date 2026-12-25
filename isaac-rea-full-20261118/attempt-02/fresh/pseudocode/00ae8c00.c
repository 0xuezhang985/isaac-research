/* Static decompiler output; not original source. Address 0x00ae8c00 */

uint FUN_00ae8c00(int param_1,uint param_2,uint param_3,byte param_4,undefined4 param_5,
                 undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  DWORD DVar4;
  LPVOID lpAddress;
  uint uVar5;
  uint uVar6;
  SIZE_T dwSize;
  
  if ((DAT_00bf8228 <= param_2) && ((param_2 & param_2 - 1) == 0)) {
    uVar5 = DAT_00bf8228 - 1;
    if ((uVar5 & DAT_00bf8228) == 0) {
      uVar5 = ~uVar5 & param_1 + uVar5;
    }
    else {
      uVar5 = ((param_1 + uVar5) / DAT_00bf8228) * DAT_00bf8228;
    }
    uVar1 = FUN_00ae8ad0(uVar5,param_2,param_3,(byte)param_3 & param_4,param_5,param_6);
    if (uVar1 != 0) {
      if (uVar1 % param_2 == 0) {
        return uVar1;
      }
      FUN_00ae8da0(uVar1,uVar5,param_3,param_6);
      FUN_00ae79e0("unable to allocate aligned OS memory directly, fall back to over-allocation (%zu bytes, address: %p, alignment: %zu, commit: %d)\n"
                   ,uVar5,uVar1,param_2,param_3 & 0xff);
      if ((uVar5 < ~param_2) &&
         (iVar2 = FUN_00ae8ad0(uVar5 + param_2,0,0,0,param_5,param_6), iVar2 != 0)) {
        uVar1 = FUN_00ae8aa0(iVar2,param_2);
        if ((byte)param_3 == 0) {
          return uVar1;
        }
        if (uVar5 == 0) {
          return uVar1;
        }
        if (uVar1 == 0) {
          return 0;
        }
        uVar6 = DAT_00bf8228 - 1;
        if ((DAT_00bf8228 & uVar6) == 0) {
          lpAddress = (LPVOID)(~uVar6 & uVar1);
          uVar6 = ~uVar6 & uVar6 + uVar1 + uVar5;
        }
        else {
          lpAddress = (LPVOID)((uVar1 / DAT_00bf8228) * DAT_00bf8228);
          uVar6 = ((uVar6 + uVar1 + uVar5) / DAT_00bf8228) * DAT_00bf8228;
        }
        dwSize = uVar6 - (int)lpAddress;
        if ((int)dwSize < 1) {
          return uVar1;
        }
        FUN_00aedf30(&DAT_00c69e60,uVar5);
        FUN_00aedec0(&DAT_00c69fe0,1);
        pvVar3 = VirtualAlloc(lpAddress,dwSize,0x1000,4);
        if (pvVar3 == lpAddress) {
          return uVar1;
        }
        DVar4 = GetLastError();
        if (DVar4 == 0) {
          return uVar1;
        }
        FUN_00ae79e0("%s error: start: %p, csize: 0x%zx, err: %i\n","commit",lpAddress,dwSize,DVar4)
        ;
        return uVar1;
      }
    }
  }
  return 0;
}

