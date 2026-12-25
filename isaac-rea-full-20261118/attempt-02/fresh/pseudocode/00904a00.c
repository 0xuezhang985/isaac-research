/* Static decompiler output; not original source. Address 0x00904a00 */

void FUN_00904a00(void)

{
  HMODULE pHVar1;
  HANDLE pvVar2;
  int iVar3;
  int *in_ECX;
  int *in_EDX;
  int local_10;
  int local_c;
  
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  pvVar2 = GetCurrentProcess();
  iVar3 = K32GetModuleInformation(pvVar2,pHVar1,&local_10,0xc);
  if (iVar3 != 0) {
    *in_ECX = local_10;
    *in_EDX = local_c + local_10;
    return;
  }
  *in_ECX = 0;
  *in_EDX = -1;
  return;
}

