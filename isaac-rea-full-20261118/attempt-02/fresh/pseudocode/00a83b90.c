/* Static decompiler output; not original source. Address 0x00a83b90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a83b90(void)

{
  int iVar1;
  char *lpLibFileName;
  int iVar2;
  char *local_1c [2];
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_1c[0] = "OSMesa.dll";
  local_1c[1] = (char *)0x0;
  if (DAT_00c74c54 != (HMODULE)0x0) {
    return 1;
  }
  iVar2 = 0;
  lpLibFileName = "libOSMesa.dll";
  iVar1 = (int)DAT_00c74c54;
  while (DAT_00c74c54 = (HMODULE)iVar1, DAT_00c74c54 = LoadLibraryA(lpLibFileName),
        DAT_00c74c54 == (HMODULE)0x0) {
    lpLibFileName = local_1c[iVar2];
    iVar2 = iVar2 + 1;
    iVar1 = 0;
    if (lpLibFileName == (LPCSTR)0x0) {
      FUN_00a69f60(0x10006,"OSMesa: Library not found");
      return 0;
    }
  }
  DAT_00c74c58 = GetProcAddress(DAT_00c74c54,"OSMesaCreateContextExt");
  DAT_00c74c5c = GetProcAddress(DAT_00c74c54,"OSMesaCreateContextAttribs");
  DAT_00c74c60 = GetProcAddress(DAT_00c74c54,"OSMesaDestroyContext");
  DAT_00c74c64 = GetProcAddress(DAT_00c74c54,"OSMesaMakeCurrent");
  DAT_00c74c68 = GetProcAddress(DAT_00c74c54,"OSMesaGetColorBuffer");
  DAT_00c74c6c = GetProcAddress(DAT_00c74c54,"OSMesaGetDepthBuffer");
  DAT_00c74c70 = GetProcAddress(DAT_00c74c54,"OSMesaGetProcAddress");
  if ((((DAT_00c74c58 != (FARPROC)0x0) && (DAT_00c74c60 != (FARPROC)0x0)) &&
      (DAT_00c74c64 != (FARPROC)0x0)) &&
     (((DAT_00c74c68 != (FARPROC)0x0 && (DAT_00c74c6c != (FARPROC)0x0)) &&
      (DAT_00c74c70 != (FARPROC)0x0)))) {
    return 1;
  }
  FUN_00a69f60(0x10008,"OSMesa: Failed to load required entry points");
  if (DAT_00c74c54 == (HMODULE)0x0) {
    return 0;
  }
  FreeLibrary(DAT_00c74c54);
  DAT_00c74c54 = (HMODULE)0x0;
  return 0;
}

