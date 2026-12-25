/* Static decompiler output; not original source. Address 0x00a74e70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a74e70(HWND param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  HWND pHVar3;
  BOOL BVar4;
  HWND hWnd;
  LONG LVar5;
  DWORD DVar6;
  HANDLE hObject;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  bool bVar11;
  HWND local_40;
  undefined4 *local_3c;
  DWORD local_38;
  tagTITLEBARINFO local_34;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_3c = param_2;
  local_40 = param_1;
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
    pHVar3 = (HWND)0x0;
  }
  else if (DAT_00c73694 == 0x60001) {
    pHVar3 = *(HWND *)(DAT_00c7999c + 0x2b4);
  }
  else {
    FUN_00a69f60(0x1000e,"Win32: Platform not initialized");
    pHVar3 = (HWND)0x0;
  }
  if ((param_1 != pHVar3) && (BVar4 = IsWindowVisible(param_1), BVar4 != 0)) {
    pHVar3 = GetAncestor(param_1,3);
    if (pHVar3 != (HWND)0x0) {
      do {
        hWnd = GetLastActivePopup(pHVar3);
        BVar4 = IsWindowVisible(hWnd);
        if (BVar4 != 0) {
          if (hWnd != pHVar3) {
            return 1;
          }
          break;
        }
        bVar11 = hWnd != pHVar3;
        pHVar3 = hWnd;
      } while (bVar11);
    }
    local_34.cbSize = 0x2c;
    GetTitleBarInfo(param_1,&local_34);
    if (((local_34.rgstate[0] & 0x8000) == 0) &&
       (LVar5 = GetWindowLongA(param_1,-0x14), -1 < (char)LVar5)) {
      local_38 = 0;
      DVar6 = GetWindowThreadProcessId(param_1,&local_38);
      if ((DVar6 != 0) && (hObject = OpenProcess(0x1000,0,local_38), hObject != (HANDLE)0x0)) {
        iVar7 = K32GetProcessImageFileNameA(hObject,&DAT_00c7e308,0x104);
        CloseHandle(hObject);
        if (iVar7 != 0) {
          pbVar8 = (byte *)FUN_00a74e00();
          pbVar10 = (byte *)*local_3c;
          do {
            bVar1 = *pbVar10;
            bVar11 = bVar1 < *pbVar8;
            if (bVar1 != *pbVar8) {
LAB_00a74fd1:
              uVar9 = -(uint)bVar11 | 1;
              goto LAB_00a74fd6;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar10[1];
            bVar11 = bVar1 < pbVar8[1];
            if (bVar1 != pbVar8[1]) goto LAB_00a74fd1;
            pbVar10 = pbVar10 + 2;
            pbVar8 = pbVar8 + 2;
          } while (bVar1 != 0);
          uVar9 = 0;
LAB_00a74fd6:
          if (uVar9 == 0) {
            puVar2 = (undefined4 *)local_3c[2];
            if (puVar2 == (undefined4 *)local_3c[3]) {
              FUN_00428590(puVar2,&local_40);
            }
            else {
              *puVar2 = param_1;
              local_3c[2] = local_3c[2] + 4;
            }
          }
        }
      }
    }
  }
  return 1;
}

