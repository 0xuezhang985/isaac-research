/* Static decompiler output; not original source. Address 0x00a826a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a826a0(int param_1,undefined4 *param_2)

{
  HDC hdc;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_608 [128];
  undefined4 local_408 [128];
  undefined4 local_208 [128];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (param_2[3] != 0x100) {
    FUN_00a69f60(0x10008,"Win32: Gamma ramp size must be 256");
    return;
  }
  puVar2 = (undefined4 *)*param_2;
  puVar3 = local_608;
  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = (undefined4 *)param_2[1];
  puVar3 = local_408;
  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = (undefined4 *)param_2[2];
  puVar3 = local_208;
  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  hdc = CreateDCW(L"DISPLAY",(LPCWSTR)(param_1 + 0xd4),(LPCWSTR)0x0,(DEVMODEW *)0x0);
  SetDeviceGammaRamp(hdc,local_608);
  DeleteDC(hdc);
  return;
}

