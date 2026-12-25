/* Static decompiler output; not original source. Address 0x00a16f50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void * FUN_00a16f50(void)

{
  WCHAR WVar1;
  void *pvVar2;
  errno_t eVar3;
  void *pvVar4;
  DWORD DVar5;
  LPCWSTR pWVar6;
  HANDLE pvVar7;
  char *in_ECX;
  LPWIN32_FIND_DATAW lpFindFileData;
  code *pcVar8;
  size_t local_220;
  LPCWSTR local_21c;
  DWORD local_218;
  code *local_214;
  wchar_t local_210 [260];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((in_ECX == (char *)0x0) || (*in_ECX == '\0')) {
    _set_errno(2);
    return (void *)0x0;
  }
  pvVar2 = malloc(0x118);
  if (pvVar2 == (void *)0x0) {
    return (void *)0x0;
  }
  eVar3 = mbstowcs_s(&local_220,local_210,0x104,in_ECX,0x104);
  pcVar8 = free_exref;
  local_214 = free_exref;
  if (eVar3 != 0) goto LAB_00a17132;
  if (local_210[0] == L'\0') {
    _set_errno(2);
LAB_00a17123:
    pvVar4 = (void *)0x0;
  }
  else {
    pvVar4 = malloc(0x474);
    if (pvVar4 != (void *)0x0) {
      *(undefined4 *)((int)pvVar4 + 0x46c) = 0xffffffff;
      *(undefined4 *)((int)pvVar4 + 0x468) = 0;
      local_218 = GetFullPathNameW(local_210,0,(LPWSTR)0x0,(LPWSTR *)0x0);
      local_21c = malloc(local_218 * 2 + 0x10);
      *(LPCWSTR *)((int)pvVar4 + 0x470) = local_21c;
      if (local_21c != (LPWSTR)0x0) {
        DVar5 = GetFullPathNameW(local_210,local_218,local_21c,(LPWSTR *)0x0);
        if (DVar5 == 0) {
          _set_errno(2);
        }
        else {
          pWVar6 = local_21c + DVar5;
          if ((((local_21c < pWVar6) && (WVar1 = pWVar6[-1], WVar1 != L'/')) && (WVar1 != L':')) &&
             (WVar1 != L'\\')) {
            *pWVar6 = L'\\';
            pWVar6 = pWVar6 + 1;
          }
          lpFindFileData = (LPWIN32_FIND_DATAW)((int)pvVar4 + 0x218);
          pWVar6[0] = L'*';
          pWVar6[1] = L'\0';
          pvVar7 = FindFirstFileW(local_21c,lpFindFileData);
          *(HANDLE *)((int)pvVar4 + 0x46c) = pvVar7;
          if (pvVar7 == (HANDLE)0xffffffff) {
            lpFindFileData = (LPWIN32_FIND_DATAW)0x0;
          }
          *(uint *)((int)pvVar4 + 0x468) = (uint)(pvVar7 != (HANDLE)0xffffffff);
          pcVar8 = local_214;
          if (lpFindFileData != (LPWIN32_FIND_DATAW)0x0) goto LAB_00a17128;
          _set_errno(2);
          pcVar8 = local_214;
          if (*(HANDLE *)((int)pvVar4 + 0x46c) != (HANDLE)0xffffffff) {
            FindClose(*(HANDLE *)((int)pvVar4 + 0x46c));
            *(undefined4 *)((int)pvVar4 + 0x46c) = 0xffffffff;
            pcVar8 = local_214;
          }
        }
      }
      if (*(int *)((int)pvVar4 + 0x470) != 0) {
        (*pcVar8)(*(int *)((int)pvVar4 + 0x470));
        *(undefined4 *)((int)pvVar4 + 0x470) = 0;
      }
      (*pcVar8)(pvVar4);
      goto LAB_00a17123;
    }
  }
LAB_00a17128:
  *(void **)((int)pvVar2 + 0x114) = pvVar4;
  if (pvVar4 != (void *)0x0) {
    return pvVar2;
  }
LAB_00a17132:
  (*pcVar8)(pvVar2);
  return (void *)0x0;
}

