/* Static decompiler output; not original source. Address 0x00a5ebb0 */

undefined4 FUN_00a5ebb0(int param_1,undefined4 param_2)

{
  LPCWSTR name;
  HANDLE pvVar1;
  
  switch(param_2) {
  case 0x36001:
    name = (LPCWSTR)&DAT_00007f00;
    break;
  case 0x36002:
    name = (LPCWSTR)0x7f01;
    break;
  case 0x36003:
    name = (LPCWSTR)0x7f03;
    break;
  case 0x36004:
    name = (LPCWSTR)0x7f89;
    break;
  case 0x36005:
    name = (LPCWSTR)0x7f84;
    break;
  case 0x36006:
    name = (LPCWSTR)0x7f85;
    break;
  case 0x36007:
    name = (LPCWSTR)0x7f82;
    break;
  case 0x36008:
    name = (LPCWSTR)0x7f83;
    break;
  case 0x36009:
    name = (LPCWSTR)0x7f86;
    break;
  case 0x3600a:
    name = (LPCWSTR)0x7f88;
    break;
  default:
    FUN_00a69f60(0x10008,"Win32: Unknown standard cursor");
    return 0;
  }
  pvVar1 = LoadImageW((HINSTANCE)0x0,name,2,0,0,0x8040);
  *(HANDLE *)(param_1 + 4) = pvVar1;
  if (pvVar1 != (HANDLE)0x0) {
    return 1;
  }
  FUN_00a80c70();
  return 0;
}

