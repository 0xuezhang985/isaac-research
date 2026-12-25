/* Static decompiler output; not original source. Address 0x00a81cd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a81cd0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  LONG LVar4;
  char *pcVar5;
  int in_ECX;
  uint uVar6;
  int *in_EDX;
  uint uVar7;
  DWORD *pDVar8;
  DWORD *pDVar9;
  int local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  DEVMODEW local_104;
  undefined1 local_20 [24];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_108 = 0xffffffff;
  local_110 = 0xffffffff;
  pDVar8 = (DWORD *)0x0;
  local_10c = 0xffffffff;
  iVar1 = FUN_00a6be30();
  if ((iVar1 != 0) && (local_114 = *(int *)(in_ECX + 0x94), 0 < local_114)) {
    pDVar9 = *(DWORD **)(in_ECX + 0x90);
    do {
      uVar6 = 0;
      if (in_EDX[2] != -1) {
        uVar2 = pDVar9[2] - in_EDX[2];
        uVar6 = (int)uVar2 >> 0x1f;
        uVar6 = (uVar2 ^ uVar6) - uVar6;
      }
      if (in_EDX[3] != -1) {
        uVar2 = pDVar9[3] - in_EDX[3];
        uVar7 = (int)uVar2 >> 0x1f;
        uVar6 = uVar6 + ((uVar2 ^ uVar7) - uVar7);
      }
      if (in_EDX[4] != -1) {
        uVar2 = pDVar9[4] - in_EDX[4];
        uVar7 = (int)uVar2 >> 0x1f;
        uVar6 = uVar6 + ((uVar2 ^ uVar7) - uVar7);
      }
      uVar2 = (*pDVar9 - *in_EDX) * (*pDVar9 - *in_EDX) +
              (pDVar9[1] - in_EDX[1]) * (pDVar9[1] - in_EDX[1]);
      uVar7 = (int)uVar2 >> 0x1f;
      uVar7 = (uVar2 ^ uVar7) - uVar7;
      if (in_EDX[5] == -1) {
        uVar2 = ~pDVar9[5];
      }
      else {
        uVar3 = pDVar9[5] - in_EDX[5];
        uVar2 = (int)uVar3 >> 0x1f;
        uVar2 = (uVar3 ^ uVar2) - uVar2;
      }
      if ((uVar6 < local_110) ||
         ((uVar6 == local_110 &&
          ((uVar7 < local_108 || ((uVar7 == local_108 && (uVar2 < local_10c)))))))) {
        pDVar8 = pDVar9;
        local_110 = uVar6;
        local_10c = uVar2;
        local_108 = uVar7;
      }
      pDVar9 = pDVar9 + 6;
      local_114 = local_114 + -1;
    } while (local_114 != 0);
  }
  FUN_00a82500(in_ECX,local_20);
  iVar1 = FUN_00a6bdc0(local_20,pDVar8);
  if (iVar1 != 0) {
    memset(&local_104,0,0xdc);
    local_104.dmFields = (DWORD)&DAT_005c0000;
    local_104.dmSize = 0xdc;
    local_104.dmPelsWidth = *pDVar8;
    local_104.dmPelsHeight = pDVar8[1];
    local_104.dmBitsPerPel = pDVar8[4] + pDVar8[3] + pDVar8[2];
    local_104.dmDisplayFrequency = pDVar8[5];
    if ((local_104.dmBitsPerPel < 0xf) || (0x17 < local_104.dmBitsPerPel)) {
      local_104.dmBitsPerPel = 0x20;
    }
    LVar4 = ChangeDisplaySettingsExW((LPCWSTR)(in_ECX + 0xd4),&local_104,(HWND)0x0,4,(LPVOID)0x0);
    if (LVar4 == 0) {
      *(undefined4 *)(in_ECX + 0x198) = 1;
      return;
    }
    if (LVar4 == -6) {
      pcVar5 = "The system uses DualView";
    }
    else if (LVar4 == -4) {
      pcVar5 = "Invalid flags";
    }
    else if (LVar4 == -2) {
      pcVar5 = "Graphics mode not supported";
    }
    else if (LVar4 == -5) {
      pcVar5 = "Invalid parameter";
    }
    else if (LVar4 == -1) {
      pcVar5 = "Graphics mode failed";
    }
    else if (LVar4 == -3) {
      pcVar5 = "Failed to write to registry";
    }
    else {
      pcVar5 = "Computer restart required";
      if (LVar4 != 1) {
        pcVar5 = "Unknown error";
      }
    }
    FUN_00a69f60(0x10008,"Win32: Failed to set video mode: %s",pcVar5);
  }
  return;
}

