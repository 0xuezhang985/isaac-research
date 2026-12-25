/* Static decompiler output; not original source. Address 0x00a81630 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a81630(HMONITOR param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  BOOL BVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  bool bVar6;
  tagMONITORINFO local_78;
  ushort local_50 [34];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_78;
  memset(&local_78.rcMonitor,0,100);
  local_78.cbSize = 0x68;
  BVar2 = GetMonitorInfoW(param_1,&local_78);
  if (BVar2 != 0) {
    puVar3 = (ushort *)(param_4 + 0xd4);
    puVar5 = local_50;
    do {
      uVar1 = *puVar5;
      bVar6 = uVar1 < *puVar3;
      if (uVar1 != *puVar3) {
LAB_00a816a6:
        uVar4 = -(uint)bVar6 | 1;
        goto LAB_00a816ab;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar5[1];
      bVar6 = uVar1 < puVar3[1];
      if (uVar1 != puVar3[1]) goto LAB_00a816a6;
      puVar5 = puVar5 + 2;
      puVar3 = puVar3 + 2;
    } while (uVar1 != 0);
    uVar4 = 0;
LAB_00a816ab:
    if (uVar4 == 0) {
      *(HMONITOR *)(param_4 + 0xd0) = param_1;
      return 1;
    }
  }
  return 1;
}

