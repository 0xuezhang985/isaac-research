/* Static decompiler output; not original source. Address 0x00a82600 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a82600(int param_1,undefined4 *param_2)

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
  hdc = CreateDCW(L"DISPLAY",(LPCWSTR)(param_1 + 0xd4),(LPCWSTR)0x0,(DEVMODEW *)0x0);
  GetDeviceGammaRamp(hdc,local_608);
  DeleteDC(hdc);
  FUN_00a6c200();
  puVar2 = local_608;
  puVar3 = (undefined4 *)*param_2;
  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = local_408;
  puVar3 = (undefined4 *)param_2[1];
  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = local_208;
  puVar3 = (undefined4 *)param_2[2];
  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return 1;
}

