/* Static decompiler output; not original source. Address 0x00a81980 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a81980(void)

{
  size_t _Size;
  WCHAR WVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  BOOL BVar5;
  WCHAR *pWVar6;
  uint uVar7;
  WCHAR *pWVar8;
  void *pvVar9;
  DWORD iDevNum;
  bool bVar10;
  undefined4 uVar11;
  char *pcVar12;
  uint local_6ac;
  DWORD local_6a8;
  DWORD local_6a4;
  _DISPLAY_DEVICEW local_6a0;
  _DISPLAY_DEVICEW local_358;
  uint local_c;
  
  uVar3 = DAT_00c73ca8;
  local_c = DAT_00bf93b4 ^ (uint)&local_6ac;
  pvVar9 = (void *)0x0;
  if (DAT_00c73ca8 == 0) goto LAB_00a81a11;
  if (DAT_00c73ca8 < 0x40000000) {
    _Size = DAT_00c73ca8 * 4;
    pvVar9 = (void *)(*DAT_00c73684)(_Size,DAT_00c73690);
    if (pvVar9 == (void *)0x0) {
      pcVar12 = (char *)0x0;
      uVar11 = 0x10005;
      goto LAB_00a819ef;
    }
    pvVar9 = memset(pvVar9,0,_Size);
  }
  else {
    pcVar12 = "Allocation size overflow";
    uVar11 = 0x10004;
LAB_00a819ef:
    FUN_00a69f60(uVar11,pcVar12);
    pvVar9 = (void *)0x0;
  }
  memcpy(pvVar9,DAT_00c73ca4,DAT_00c73ca8 << 2);
LAB_00a81a11:
  local_6a4 = 0;
  memset(local_6a0.DeviceName,0,0x344);
  local_6a0.cb = 0x348;
  iVar4 = EnumDisplayDevicesW((LPCWSTR)0x0,0,&local_6a0,0);
  while (iVar4 != 0) {
    if ((local_6a0.StateFlags & 1) != 0) {
      iDevNum = 0;
      local_6a8 = 0;
      local_6ac = ~(local_6a0.StateFlags >> 2) & 1;
      memset(local_358.DeviceName,0,0x344);
      local_358.cb = 0x348;
      BVar5 = EnumDisplayDevicesW(local_6a0.DeviceName,0,&local_358,0);
      if (BVar5 != 0) {
        do {
          if (((byte)local_358.StateFlags & 1) != 0) {
            iVar4 = 0;
            if (0 < (int)uVar3) {
              do {
                iVar2 = *(int *)((int)pvVar9 + iVar4 * 4);
                if (iVar2 != 0) {
                  pWVar6 = local_358.DeviceName;
                  pWVar8 = (WCHAR *)(iVar2 + 0x114);
                  do {
                    WVar1 = *pWVar8;
                    bVar10 = (ushort)WVar1 < (ushort)*pWVar6;
                    if (WVar1 != *pWVar6) {
LAB_00a81b0e:
                      uVar7 = -(uint)bVar10 | 1;
                      goto LAB_00a81b13;
                    }
                    if (WVar1 == L'\0') break;
                    WVar1 = pWVar8[1];
                    bVar10 = (ushort)WVar1 < (ushort)pWVar6[1];
                    if (WVar1 != pWVar6[1]) goto LAB_00a81b0e;
                    pWVar8 = pWVar8 + 2;
                    pWVar6 = pWVar6 + 2;
                  } while (WVar1 != L'\0');
                  uVar7 = 0;
LAB_00a81b13:
                  if (uVar7 == 0) {
                    *(undefined4 *)((int)pvVar9 + iVar4 * 4) = 0;
                    EnumDisplayMonitors((HDC)0x0,(LPCRECT)0x0,FUN_00a81630,
                                        *(LPARAM *)((int)DAT_00c73ca4 + iVar4 * 4));
                    iDevNum = local_6a8;
                    if (iVar4 < (int)uVar3) goto LAB_00a81b77;
                    break;
                  }
                }
                iVar4 = iVar4 + 1;
              } while (iVar4 < (int)uVar3);
            }
            iVar4 = FUN_00a816f0();
            if (iVar4 == 0) goto LAB_00a81c9b;
            FUN_00a6beb0(local_6ac);
            local_6ac = 1;
            iDevNum = local_6a8;
          }
LAB_00a81b77:
          iDevNum = iDevNum + 1;
          local_6a8 = iDevNum;
          memset(local_358.DeviceName,0,0x344);
          local_358.cb = 0x348;
          BVar5 = EnumDisplayDevicesW(local_6a0.DeviceName,iDevNum,&local_358,0);
        } while (BVar5 != 0);
        if (iDevNum != 0) goto LAB_00a81c39;
      }
      iVar4 = 0;
      if (0 < (int)uVar3) {
        do {
          iVar2 = *(int *)((int)pvVar9 + iVar4 * 4);
          if (iVar2 != 0) {
            pWVar6 = local_6a0.DeviceName;
            pWVar8 = (WCHAR *)(iVar2 + 0xd4);
            do {
              WVar1 = *pWVar8;
              bVar10 = (ushort)WVar1 < (ushort)*pWVar6;
              if (WVar1 != *pWVar6) {
LAB_00a81bfc:
                uVar7 = -(uint)bVar10 | 1;
                goto LAB_00a81c01;
              }
              if (WVar1 == L'\0') break;
              WVar1 = pWVar8[1];
              bVar10 = (ushort)WVar1 < (ushort)pWVar6[1];
              if (WVar1 != pWVar6[1]) goto LAB_00a81bfc;
              pWVar8 = pWVar8 + 2;
              pWVar6 = pWVar6 + 2;
            } while (WVar1 != L'\0');
            uVar7 = 0;
LAB_00a81c01:
            if (uVar7 == 0) {
              *(undefined4 *)((int)pvVar9 + iVar4 * 4) = 0;
              if (iVar4 < (int)uVar3) goto LAB_00a81c39;
              break;
            }
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)uVar3);
      }
      iVar4 = FUN_00a816f0();
      if (iVar4 == 0) goto LAB_00a81c9b;
      FUN_00a6beb0(local_6ac);
    }
LAB_00a81c39:
    local_6a4 = local_6a4 + 1;
    memset(local_6a0.DeviceName,0,0x344);
    local_6a0.cb = 0x348;
    iVar4 = EnumDisplayDevicesW((LPCWSTR)0x0,local_6a4,&local_6a0,0);
  }
  iVar4 = 0;
  if (0 < (int)uVar3) {
    do {
      if (*(int *)((int)pvVar9 + iVar4 * 4) != 0) {
        FUN_00a6beb0(0);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar3);
  }
LAB_00a81c9b:
  if (pvVar9 != (void *)0x0) {
    (*DAT_00c7368c)(pvVar9,DAT_00c73690);
  }
  return;
}

