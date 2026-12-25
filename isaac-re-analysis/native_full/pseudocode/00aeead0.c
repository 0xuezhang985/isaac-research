/* Static decompiler output; not original source. Address 0x00aeead0 */

void FUN_00aeead0(longlong *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  longlong lVar1;
  HANDLE pvVar2;
  longlong lVar3;
  undefined8 uVar4;
  _FILETIME *lpCreationTime;
  _FILETIME *lpExitTime;
  _FILETIME *lpKernelTime;
  undefined1 *puVar5;
  _FILETIME *lpUserTime;
  undefined4 uVar6;
  undefined1 local_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_2c;
  undefined4 local_28;
  _FILETIME local_24;
  _FILETIME local_1c;
  _FILETIME local_14;
  _FILETIME local_c;
  
  lVar1 = CONCAT44(DAT_00c71294,DAT_00c71290);
  lVar3 = FUN_00aede40();
  lpUserTime = &local_c;
  lpKernelTime = &local_14;
  *param_1 = (lVar3 - CONCAT44(DAT_00c7129c,DAT_00c71298)) - lVar1;
  lpExitTime = &local_1c;
  lpCreationTime = &local_24;
  pvVar2 = GetCurrentProcess();
  GetProcessTimes(pvVar2,lpCreationTime,lpExitTime,lpKernelTime,lpUserTime);
  uVar4 = FUN_00aee480(&local_c);
  *param_2 = uVar4;
  uVar4 = FUN_00aee480(&local_14);
  puVar5 = local_4c;
  uVar6 = 0x28;
  *param_3 = uVar4;
  pvVar2 = GetCurrentProcess();
  K32GetProcessMemoryInfo(pvVar2,puVar5,uVar6);
  *param_4 = local_40;
  *param_5 = local_44;
  *param_6 = local_2c;
  *param_7 = local_28;
  *param_8 = local_48;
  return;
}

