/* Static decompiler output; not original source. Address 0x00a80d30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a80d30(void)

{
  UINT wVirtKey;
  int iVar1;
  UINT *pUVar2;
  uint uVar3;
  UINT uCode;
  UINT aUStackY_5e4 [274];
  undefined4 uStackY_19c;
  LPSTR local_168;
  BYTE local_128 [256];
  WCHAR local_28 [16];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  memset(local_128,0,0x100);
  memset(&DAT_00c75382,0,0x6d1);
  local_168 = &DAT_00c75422;
  uVar3 = 0x20;
  pUVar2 = aUStackY_5e4;
  do {
    uCode = (UINT)*(short *)(&DAT_00c750c8 + uVar3 * 2);
    if (uCode != 0xffffffff) {
      if ((uVar3 < 0x140) || (0x14e < uVar3)) {
        wVirtKey = MapVirtualKeyW(uCode,1);
      }
      else {
        wVirtKey = *pUVar2;
      }
      iVar1 = ToUnicode(wVirtKey,uCode,local_128,local_28,0x10,0);
      if (iVar1 == -1) {
        iVar1 = ToUnicode(wVirtKey,uCode,local_128,local_28,0x10,0);
      }
      if (0 < iVar1) {
        uStackY_19c = 0xa80ebe;
        WideCharToMultiByte(0xfde9,0,local_28,1,local_168,5,(LPCSTR)0x0,(LPBOOL)0x0);
      }
    }
    uVar3 = uVar3 + 1;
    local_168 = local_168 + 5;
    pUVar2 = pUVar2 + 1;
  } while ((int)uVar3 < 0x15d);
  return;
}

