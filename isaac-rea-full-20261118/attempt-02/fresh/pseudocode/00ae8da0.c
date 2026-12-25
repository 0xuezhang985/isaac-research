/* Static decompiler output; not original source. Address 0x00ae8da0 */

byte FUN_00ae8da0(LPVOID param_1,int param_2,char param_3,int param_4)

{
  LPVOID pvVar1;
  BOOL BVar2;
  DWORD DVar3;
  bool bVar4;
  _MEMORY_BASIC_INFORMATION local_20;
  
  pvVar1 = param_1;
  if ((param_1 == (LPVOID)0x0) || (param_2 == 0)) {
    return 1;
  }
  BVar2 = VirtualFree(param_1,0,0x8000);
  bVar4 = BVar2 == 0;
  if (BVar2 != 0) goto LAB_00ae8e54;
  DVar3 = GetLastError();
  if (DVar3 == 0x1e7) {
    local_20.Type = 0;
    local_20.BaseAddress = (PVOID)0x0;
    local_20.AllocationBase = (LPVOID)0x0;
    local_20.AllocationProtect = 0;
    local_20.RegionSize = 0;
    local_20.State = 0;
    local_20.Protect = 0;
    VirtualQuery(param_1,&local_20,0x1c);
    if ((local_20.AllocationBase < param_1) &&
       ((int)param_1 - (int)local_20.AllocationBase < 0x400000)) {
      BVar2 = VirtualFree(local_20.AllocationBase,0,0x8000);
      bVar4 = BVar2 == 0;
      if (BVar2 != 0) goto LAB_00ae8e54;
      DVar3 = GetLastError();
      goto LAB_00ae8e3d;
    }
  }
  else {
LAB_00ae8e3d:
    if (DVar3 == 0) goto LAB_00ae8e54;
  }
  param_1._3_1_ = bVar4;
  FUN_00ae79e0("unable to release OS memory: error code 0x%x, addr: %p, size: %zu\n",DVar3,pvVar1,
               param_2);
  bVar4 = param_1._3_1_;
LAB_00ae8e54:
  if (param_3 != '\0') {
    FUN_00aedf10(param_4 + 0x60,param_2);
  }
  FUN_00aedf10(param_4 + 0x40,param_2);
  return bVar4 ^ 1;
}

