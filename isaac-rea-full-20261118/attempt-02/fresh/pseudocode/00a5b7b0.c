/* Static decompiler output; not original source. Address 0x00a5b7b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

LRESULT FUN_00a5b7b0(HWND param_1,uint param_2,HDROP param_3,HRAWINPUT param_4)

{
  ushort uVar1;
  int iVar2;
  HRAWINPUT pHVar3;
  HWND pHVar4;
  int iVar5;
  LRESULT LVar6;
  undefined4 uVar7;
  HMONITOR hMonitor;
  UINT UVar8;
  HWND pHVar9;
  BOOL BVar10;
  uint uVar11;
  UINT UVar12;
  void *pvVar13;
  int unaff_ESI;
  int *piVar14;
  LONG *pLVar15;
  char *pcVar16;
  int iStack_a8;
  int iStack_a4;
  HWND local_a0;
  HRAWINPUT local_9c;
  HWND local_98;
  HDROP local_94;
  HWND local_90;
  HWND local_8c;
  tagPOINT local_88;
  tagMSG local_80;
  HWND local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  tagMONITORINFO tStack_50;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&iStack_a8;
  local_9c = param_4;
  local_a0 = (HWND)((uint)param_4 & 0xffff);
  local_8c = param_1;
  local_94 = param_3;
  local_98 = local_a0;
  local_90 = local_a0;
  local_88.x = (LONG)local_a0;
  local_60 = local_a0;
  pHVar4 = GetPropW(param_1,L"GLFW");
  local_80.hwnd = pHVar4;
  if (pHVar4 == (HWND)0x0) {
    if ((((param_2 == 0x81) && (iVar5 = FUN_00a80fb0(), pHVar3 = local_9c, iVar5 != 0)) &&
        (local_9c->unused != 0)) && (*(int *)(local_9c->unused + 0x3c) != 0)) {
      (*DAT_00c75aa4)(local_8c);
      LVar6 = DefWindowProcW(local_90,0x81,(WPARAM)param_3,(LPARAM)pHVar3);
      return LVar6;
    }
    LVar6 = DefWindowProcW(local_8c,param_2,(WPARAM)param_3,(LPARAM)local_9c);
    return LVar6;
  }
  if (param_2 < 0x100) {
    if (param_2 == 0xff) {
      local_98 = (HWND)0x0;
      if ((DAT_00c75a68 == pHVar4) && (pHVar4[0x7c].unused != 0)) {
        GetRawInputData(local_9c,0x10000003,(LPVOID)0x0,(PUINT)&local_98,0x10);
        if (DAT_00c75a74 < local_98) {
          if (DAT_00c75a70 != (HWND)0x0) {
            (*DAT_00c7368c)(DAT_00c75a70,DAT_00c73690);
          }
          DAT_00c75a70 = (HWND)FUN_00a69ef0();
          DAT_00c75a74 = local_98;
        }
        local_98 = DAT_00c75a74;
        UVar8 = GetRawInputData(local_9c,0x10000003,DAT_00c75a70,(PUINT)&local_98,0x10);
        if (UVar8 == 0xffffffff) {
          FUN_00a69f60(0x10008,"Win32: Failed to retrieve raw input data");
        }
        else {
          local_90 = DAT_00c75a70;
          if ((DAT_00c75a70[4].unused & 1) == 0) {
            local_a0 = (HWND)DAT_00c75a70[7].unused;
            local_88.x = DAT_00c75a70[8].unused;
          }
          else {
            local_80.hwnd = (HWND)0x0;
            local_80.message = 0;
            if ((DAT_00c75a70[4].unused & 2) == 0) {
              local_a0 = (HWND)GetSystemMetrics(0);
              iVar5 = 1;
            }
            else {
              iVar5 = GetSystemMetrics(0x4c);
              local_80.hwnd = (HWND)((int)&(local_80.hwnd)->unused + iVar5);
              iVar5 = GetSystemMetrics(0x4d);
              local_80.message = local_80.message + iVar5;
              local_a0 = (HWND)GetSystemMetrics(0x4e);
              iVar5 = 0x4f;
            }
            iVar5 = GetSystemMetrics(iVar5);
            local_80.message =
                 local_80.message + (int)(((float)local_90[8].unused / 65535.0) * (float)iVar5);
            local_80.hwnd =
                 (HWND)((int)&(local_80.hwnd)->unused +
                       (int)(((float)local_90[7].unused / 65535.0) * (float)(int)local_a0));
            ScreenToClient((HWND)pHVar4[0xad].unused,(LPPOINT)&local_80);
            local_a0 = (HWND)((int)local_80.hwnd - pHVar4[0xba].unused);
            local_88.x = local_80.message - pHVar4[0xbb].unused;
            param_3 = local_94;
          }
          FUN_00a26000();
          pHVar4[0xba].unused = (int)&local_a0->unused + pHVar4[0xba].unused;
          pHVar4[0xbb].unused = (int)(int *)local_88.x + pHVar4[0xbb].unused;
        }
      }
      goto LAB_00a5c1be;
    }
    switch(param_2) {
    case 3:
      if (DAT_00c75a6c == pHVar4) {
        FUN_00a5af50();
      }
      if ((code *)pHVar4[0x9c].unused == (code *)0x0) {
        return 0;
      }
      (*(code *)pHVar4[0x9c].unused)
                (pHVar4,(int)(short)local_a0,(int)(short)((uint)local_9c >> 0x10));
      return 0;
    default:
      goto LAB_00a5ca25;
    case 5:
      local_9c = (HRAWINPUT)((uint)local_9c >> 0x10);
      local_8c = (HWND)(uint)(param_3 == (HDROP)0x1);
      if ((param_3 == (HDROP)0x2) || ((pHVar4[0xb3].unused != 0 && (param_3 != (HDROP)0x0)))) {
        local_a0 = (HWND)0x1;
      }
      else {
        local_a0 = (HWND)0x0;
      }
      if (DAT_00c75a6c == pHVar4) {
        FUN_00a5af50();
      }
      if ((HWND)pHVar4[0xb2].unused != local_8c) {
        FUN_00a6a870();
      }
      if ((HWND)pHVar4[0xb3].unused != local_a0) {
        FUN_00a6a8d0();
      }
      if ((((uint)local_98 & 0xffff) != pHVar4[0xb8].unused) ||
         (local_9c != (HRAWINPUT)pHVar4[0xb9].unused)) {
        pHVar4[0xb8].unused = (uint)local_98 & 0xffff;
        pHVar4[0xb9].unused = (int)local_9c;
        FUN_00a6a930(local_9c);
        FUN_00a6a7f0(local_9c);
      }
      if ((pHVar4[0x10].unused != 0) && ((HWND)pHVar4[0xb2].unused != local_8c)) {
        if (param_3 == (HDROP)0x1) {
          FUN_00a5b720();
        }
        else {
          FUN_00a5b6a0();
          FUN_00a5b620();
        }
      }
      pHVar4[0xb2].unused = (int)local_8c;
      pHVar4[0xb3].unused = (int)local_a0;
      return 0;
    case 7:
      if ((code *)pHVar4[0xa0].unused != (code *)0x0) {
        (*(code *)pHVar4[0xa0].unused)(pHVar4,1);
      }
      if (pHVar4[0xb1].unused == 0) {
        if (pHVar4[0x1c].unused == 0x34003) {
          FUN_00a5b050();
          return 0;
        }
        if (pHVar4[0x1c].unused != 0x34004) {
          return 0;
        }
        FUN_00a5af50();
        return 0;
      }
      break;
    case 8:
      if (pHVar4[0x1c].unused == 0x34003) {
        FUN_00a5b1d0();
      }
      else if (pHVar4[0x1c].unused == 0x34004) {
        ClipCursor((RECT *)0x0);
        DAT_00c75a6c = (HWND)0x0;
      }
      if ((pHVar4[0x10].unused != 0) && (pHVar4[3].unused != 0)) {
        ShowWindow((HWND)pHVar4[0xad].unused,6);
      }
      FUN_00a6a710();
      return 0;
    case 0xf:
      if ((code *)pHVar4[0x9f].unused != (code *)0x0) {
        (*(code *)pHVar4[0x9f].unused)(pHVar4);
      }
      break;
    case 0x10:
      pHVar4[7].unused = 1;
      if ((code *)pHVar4[0x9e].unused == (code *)0x0) {
        return 0;
      }
      (*(code *)pHVar4[0x9e].unused)(pHVar4);
      return 0;
    case 0x14:
      goto LAB_00a5cae8;
    case 0x20:
      if ((short)local_90 == 1) {
        FUN_00a5af00();
        return 1;
      }
      break;
    case 0x21:
      if (((uint)local_9c >> 0x10 == 0x201) && ((short)local_88.x != 1)) {
        pHVar4[0xb1].unused = 1;
      }
      break;
    case 0x24:
      local_80.hwnd = (HWND)0x0;
      local_80.message = 0;
      local_80.wParam = 0;
      local_80.lParam = 0;
      local_a0 = (HWND)FUN_00a5aa80();
      local_94 = (HDROP)func_0x00a5aab0();
      if (pHVar4[0x10].unused == 0) {
        iVar5 = FUN_00a80fb0();
        if (iVar5 == 0) {
          AdjustWindowRectEx((LPRECT)&local_80,(DWORD)local_a0,0,(DWORD)local_94);
        }
        else {
          uVar7 = (*DAT_00c75aac)(pHVar4[0xad].unused);
          (*DAT_00c75ab0)(&local_88.y,iStack_a4,0,local_98,uVar7);
        }
        pHVar3 = local_9c;
        if ((pHVar4[0x13].unused != -1) && (pHVar4[0x14].unused != -1)) {
          local_9c[6].unused = (pHVar4[0x13].unused - (int)local_80.hwnd) + local_80.wParam;
          local_9c[7].unused = (local_80.lParam - local_80.message) + pHVar4[0x14].unused;
        }
        if ((pHVar4[0x15].unused != -1) && (pHVar4[0x16].unused != -1)) {
          local_9c[8].unused = (pHVar4[0x15].unused - (int)local_80.hwnd) + local_80.wParam;
          local_9c[9].unused = (local_80.lParam - local_80.message) + pHVar4[0x16].unused;
        }
        if (pHVar4[2].unused != 0) {
          return 0;
        }
        hMonitor = MonitorFromWindow((HWND)pHVar4[0xad].unused,2);
        tStack_50.rcMonitor.left = 0;
        tStack_50.rcMonitor.top = 0;
        tStack_50.rcMonitor.right = 0;
        tStack_50.rcMonitor.bottom = 0;
        tStack_50.rcWork.left = 0;
        tStack_50.rcWork.top = 0;
        tStack_50.rcWork.right = 0;
        tStack_50.rcWork.bottom = 0;
        tStack_50.dwFlags = 0;
        tStack_50.cbSize = 0x28;
        GetMonitorInfoW(hMonitor,&tStack_50);
        pHVar3[4].unused = tStack_50.rcWork.left - tStack_50.rcMonitor.left;
        pHVar3[5].unused = tStack_50.rcWork.top - tStack_50.rcMonitor.top;
        pHVar3[2].unused = tStack_50.rcWork.right - tStack_50.rcWork.left;
        pHVar3[3].unused = tStack_50.rcWork.bottom - tStack_50.rcWork.top;
        return 0;
      }
      break;
    case 0x51:
      FUN_00a80d30();
      break;
    case 0x85:
    case 0x86:
      if (pHVar4[2].unused == 0) {
        return 1;
      }
      goto LAB_00a5ca25;
    }
    goto LAB_00a5c1be;
  }
  if (param_2 < 0x113) {
    if (param_2 == 0x112) {
      uVar11 = (uint)param_3 & 0xfff0;
      if (uVar11 != 0xf100) {
        if (((uVar11 == 0xf140) || (uVar11 == 0xf170)) && (pHVar4[0x10].unused != 0)) {
          return 0;
        }
        goto LAB_00a5c1be;
      }
LAB_00a5bf9a:
      if (pHVar4[0xb6].unused == 0) {
        return 0;
      }
    }
    else {
      switch(param_2) {
      case 0x100:
      case 0x101:
      case 0x104:
      case 0x105:
        local_98 = (HWND)((uint)local_9c >> 0x10);
        local_88.x = ~((uint)local_9c >> 0x1f) & 1;
        local_90 = local_98;
        local_94 = (HDROP)FUN_00a5b590();
        pHVar4 = (HWND)((uint)local_98 & 0x1ff);
        if (pHVar4 == (HWND)0x0) {
          pHVar4 = (HWND)MapVirtualKeyW((UINT)param_3,0);
        }
        if (pHVar4 == (HWND)0x54) {
          pHVar4 = (HWND)0x137;
        }
        else if (pHVar4 == (HWND)0x146) {
          pHVar4 = (HWND)0x45;
        }
        else if (pHVar4 == (HWND)0x136) {
          pHVar4 = (HWND)0x36;
        }
        local_a0 = (HWND)(int)(short)(&DAT_00c74cc8)[(int)pHVar4];
        local_98 = pHVar4;
        if (param_3 == (HDROP)&DAT_00000011) {
          if (((uint)local_90 & 0x100) == 0) {
            local_90 = (HWND)GetMessageTime();
            BVar10 = PeekMessageW(&local_80,(HWND)0x0,0,0,0);
            if ((BVar10 != 0) &&
               (((((local_80.message == 0x100 || (local_80.message == 0x104)) ||
                  (local_80.message == 0x101)) || (local_80.message == 0x105)) &&
                (((local_80.wParam == 0x12 && (((uint)local_80.lParam >> 0x10 & 0x100) != 0)) &&
                 ((HWND)local_80.time == local_90)))))) break;
            local_a0 = (HWND)0x155;
          }
          else {
            local_a0 = (HWND)0x159;
          }
        }
        else if (param_3 == (HDROP)0xe5) break;
        if (((HWND)local_88.x == (HWND)0x0) && (param_3 == (HDROP)0x10)) {
          FUN_00a25c50(local_98,0,local_94);
          pHVar4 = (HWND)local_88.x;
        }
        else {
          pHVar4 = (HWND)local_88.x;
          if (param_3 == (HDROP)&DAT_0000002c) {
            FUN_00a25c50(local_98,1,local_94);
            pHVar4 = (HWND)0x0;
          }
        }
        FUN_00a25c50(local_98,pHVar4,local_94);
        break;
      case 0x102:
      case 0x106:
        if ((param_3 < (HDROP)0xd800) || ((HDROP)0xdbff < param_3)) {
          local_a0 = (HWND)0x0;
          if ((param_3 < (HDROP)0xdc00) || ((HDROP)0xdfff < param_3)) {
            local_a0 = (HWND)((uint)param_3 & 0xffff);
          }
          else {
            uVar1 = (ushort)pHVar4[0xbc].unused;
            if (uVar1 != 0) {
              local_a0 = (HWND)(((uint)param_3 & 0xffff) + 0xfca02400 + (uint)uVar1 * 0x400);
            }
          }
          *(undefined2 *)&pHVar4[0xbc].unused = 0;
          uVar7 = FUN_00a5b590(param_2 != 0x106);
          FUN_00a25d60(uVar7);
        }
        else {
          *(short *)&pHVar4[0xbc].unused = (short)param_3;
        }
        if (param_2 != 0x106) {
          return 0;
        }
        goto LAB_00a5bf9a;
      case 0x109:
        if (param_3 == (HDROP)0xffff) {
          return 1;
        }
        local_90 = (HWND)FUN_00a5b590();
        if (local_90 != (HWND)((uint)local_90 & 0x3f)) {
          _wassert(L"mods == (mods & GLFW_MOD_MASK)",
                   L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                   ,0x138);
        }
        if (param_3 <= (HDROP)&DAT_0000001f) {
          return 0;
        }
        if (((HDROP)0x7e < param_3) && (param_3 < (HDROP)0xa0)) {
          return 0;
        }
        pHVar9 = local_90;
        if (pHVar4[0x1b].unused == 0) {
          pHVar9 = (HWND)((uint)local_90 & 0xffffffcf);
        }
        if ((code *)pHVar4[0xab].unused != (code *)0x0) {
          (*(code *)pHVar4[0xab].unused)(pHVar4,param_3,pHVar9);
        }
        if ((code *)pHVar4[0xaa].unused == (code *)0x0) {
          return 0;
        }
        (*(code *)pHVar4[0xaa].unused)(pHVar4,param_3);
        return 0;
      }
    }
    goto LAB_00a5c1be;
  }
  if (0x31e < param_2) {
    if (param_2 == 800) goto LAB_00a5cb03;
    goto LAB_00a5ca25;
  }
  if (param_2 == 0x31e) {
LAB_00a5cb03:
    if (pHVar4[0xb4].unused == 0) {
      return 0;
    }
    FUN_00a5b4c0();
    return 0;
  }
  switch(param_2) {
  case 0x200:
    local_94 = (HDROP)(int)(short)local_60;
    local_a0 = (HWND)(int)(short)((uint)local_9c >> 0x10);
    if (pHVar4[0xb0].unused == 0) {
      local_80.wParam = pHVar4[0xad].unused;
      local_80.lParam = 0;
      local_80.hwnd = (HWND)0x10;
      local_80.message = 2;
      TrackMouseEvent((LPTRACKMOUSEEVENT)&local_80);
      pHVar4[0xb0].unused = 1;
      if ((code *)pHVar4[0xa7].unused != (code *)0x0) {
        (*(code *)pHVar4[0xa7].unused)(pHVar4,1);
      }
    }
    if ((pHVar4[0x1c].unused != 0x34003) || ((DAT_00c75a68 == pHVar4 && (pHVar4[0x7c].unused == 0)))
       ) {
      FUN_00a26000();
      pHVar4[0xba].unused = (int)local_94;
      pHVar4[0xbb].unused = (int)local_a0;
      return 0;
    }
    break;
  case 0x201:
  case 0x202:
  case 0x204:
  case 0x205:
  case 0x207:
  case 0x208:
  case 0x20b:
  case 0x20c:
    if ((param_2 == 0x201) || (param_2 == 0x202)) {
      if (param_2 != 0x201) goto LAB_00a5c2fe;
    }
    else if ((param_2 == 0x204) || (param_2 == 0x205)) {
LAB_00a5c2fe:
      if (param_2 != 0x204) goto LAB_00a5c306;
    }
    else {
      if ((param_2 == 0x207) || (param_2 == 0x208)) {
LAB_00a5c306:
        if (param_2 == 0x207) goto LAB_00a5c31e;
      }
      local_88.x = 0;
      if (param_2 != 0x20b) goto LAB_00a5c326;
    }
LAB_00a5c31e:
    local_88.x = 1;
LAB_00a5c326:
    iVar5 = 0;
    do {
      if (*(char *)((int)&pHVar4[0x1d].unused + iVar5) == '\x01') goto LAB_00a5c33f;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 8);
    SetCapture(local_8c);
LAB_00a5c33f:
    uVar7 = FUN_00a5b590();
    FUN_00a25f20(local_88.x,uVar7);
    iVar5 = 0;
    do {
      if (*(char *)((int)&pHVar4[0x1d].unused + iVar5) == '\x01') goto LAB_00a5c36a;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 8);
    ReleaseCapture();
LAB_00a5c36a:
    if (param_2 == 0x20b) {
      return 1;
    }
    if (param_2 == 0x20c) {
      return 1;
    }
    return 0;
  default:
    goto LAB_00a5c577;
  case 0x20a:
    FUN_00a25e20();
    return 0;
  case 0x20e:
    FUN_00a25e20();
    return 0;
  case 0x211:
  case 0x231:
    if (pHVar4[0xb1].unused == 0) {
      if (pHVar4[0x1c].unused == 0x34003) {
        FUN_00a5b1d0();
      }
      else if (pHVar4[0x1c].unused == 0x34004) {
        ClipCursor((RECT *)0x0);
        DAT_00c75a6c = (HWND)0x0;
      }
    }
    goto LAB_00a5c577;
  case 0x212:
  case 0x232:
    if (pHVar4[0xb1].unused == 0) {
      if (pHVar4[0x1c].unused == 0x34003) {
        FUN_00a5b050();
      }
      else if (pHVar4[0x1c].unused == 0x34004) {
        FUN_00a5af50();
      }
    }
LAB_00a5c577:
    if (param_2 == 0x231) {
      piVar14 = (int *)*DAT_00c799d0;
      if (piVar14 != DAT_00c799d0) {
        do {
          (*(code *)piVar14[2])(1,piVar14[3]);
          piVar14 = (int *)*piVar14;
        } while (piVar14 != DAT_00c799d0);
        return 1;
      }
    }
    else {
      if (param_2 != 0x232) break;
      piVar14 = (int *)*DAT_00c799d0;
      if (piVar14 != DAT_00c799d0) {
        do {
          (*(code *)piVar14[2])(0,piVar14[3]);
          piVar14 = (int *)*piVar14;
        } while (piVar14 != DAT_00c799d0);
      }
    }
LAB_00a5cae8:
    return 1;
  case 0x214:
    if ((pHVar4[0x17].unused != -1) && (pHVar4[0x18].unused != -1)) {
      FUN_00a5ad50(local_9c);
      return 1;
    }
    break;
  case 0x215:
    if ((local_9c == (HRAWINPUT)0x0) && (pHVar4[0xb1].unused != 0)) {
      if (pHVar4[0x1c].unused == 0x34003) {
        FUN_00a5b050();
        pHVar4[0xb1].unused = 0;
      }
      else {
        if (pHVar4[0x1c].unused == 0x34004) {
          FUN_00a5af50();
        }
        pHVar4[0xb1].unused = 0;
      }
    }
    break;
  case 0x233:
    local_9c = (HRAWINPUT)DragQueryFileW(param_3,0xffffffff,(LPWSTR)0x0,0);
    local_a0 = (HWND)FUN_00a69ef0();
    DragQueryPoint(param_3,&local_88);
    FUN_00a26000();
    if ((int)local_9c < 1) {
      _wassert(L"count > 0",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
               ,0x197);
    }
    else {
      UVar8 = 0;
      do {
        UVar12 = DragQueryFileW(param_3,UVar8,(LPWSTR)0x0,0);
        local_90 = (HWND)(UVar12 + 1);
        if (local_90 == (HWND)0x0) {
LAB_00a5c912:
          local_98 = (HWND)0x0;
        }
        else {
          if ((HWND)0x7fffffff < local_90) {
            pcVar16 = "Allocation size overflow";
            uVar7 = 0x10004;
LAB_00a5c90a:
            FUN_00a69f60(uVar7,pcVar16);
            goto LAB_00a5c912;
          }
          local_60 = (HWND)((int)local_90 * 2);
          pvVar13 = (void *)(*DAT_00c73684)(local_60,DAT_00c73690);
          if (pvVar13 == (void *)0x0) {
            pcVar16 = (char *)0x0;
            uVar7 = 0x10005;
            goto LAB_00a5c90a;
          }
          local_98 = memset(pvVar13,0,(size_t)local_60);
        }
        DragQueryFileW(param_3,UVar8,(LPWSTR)local_98,(UINT)local_90);
        uVar7 = FUN_00a80bb0();
        *(undefined4 *)((int)local_a0 + UVar8 * 4) = uVar7;
        if (local_98 != (HWND)0x0) {
          (*DAT_00c7368c)(local_98,DAT_00c73690);
        }
        UVar8 = UVar8 + 1;
        pHVar4 = local_80.hwnd;
      } while ((int)UVar8 < (int)local_9c);
    }
    if (local_a0 == (HWND)0x0) {
      _wassert(L"paths != NULL",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
               ,0x198);
    }
    if ((code *)pHVar4[0xac].unused != (code *)0x0) {
      (*(code *)pHVar4[0xac].unused)(pHVar4,local_9c,local_a0);
    }
    pHVar4 = local_a0;
    iVar5 = 0;
    if (0 < (int)local_9c) {
      do {
        iVar2 = *(int *)((int)pHVar4 + iVar5 * 4);
        if (iVar2 != 0) {
          (*DAT_00c7368c)(iVar2,DAT_00c73690);
        }
        iVar5 = iVar5 + 1;
        param_3 = local_94;
      } while (iVar5 < (int)local_9c);
    }
    if (local_a0 != (HWND)0x0) {
      (*DAT_00c7368c)(local_a0,DAT_00c73690);
    }
    DragFinish(param_3);
    return 0;
  case 0x2a3:
    pHVar4[0xb0].unused = 0;
    if ((code *)pHVar4[0xa7].unused == (code *)0x0) {
      return 0;
    }
    (*(code *)pHVar4[0xa7].unused)(pHVar4,0);
    return 0;
  case 0x2e0:
    local_a0 = (HWND)((float)((uint)param_3 >> 0x10) / 96.0);
    local_94 = (HDROP)((float)((uint)param_3 & 0xffff) / 96.0);
    if ((pHVar4[0x10].unused == 0) &&
       ((pHVar4[0xb5].unused != 0 || (iVar5 = FUN_00a80fb0(), iVar5 != 0)))) {
      SetWindowPos((HWND)pHVar4[0xad].unused,(HWND)0x0,local_9c->unused,local_9c[1].unused,
                   local_9c[2].unused - local_9c->unused,local_9c[3].unused - local_9c[1].unused,
                   0x14);
    }
    if ((float)local_a0 <= 0.0) {
      _wassert(L"xscale > 0.f",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
               ,0x89);
    }
    if (3.4028235e+38 <= (float)local_a0) {
      _wassert(L"xscale < FLT_MAX",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
               ,0x8a);
    }
    if ((float)local_94 <= 0.0) {
      _wassert(L"yscale > 0.f",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
               ,0x8b);
    }
    if (3.4028235e+38 <= (float)local_94) {
      _wassert(L"yscale < FLT_MAX",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\window.c"
               ,0x8c);
    }
    if ((code *)pHVar4[0xa4].unused != (code *)0x0) {
      (*(code *)pHVar4[0xa4].unused)(pHVar4,local_a0,local_94);
    }
    break;
  case 0x2e4:
    if ((pHVar4[0xb5].unused == 0) && (iVar5 = FUN_00a80fb0(), iVar5 != 0)) {
      local_80.hwnd = (HWND)0x0;
      local_80.message = 0;
      local_80.wParam = 0;
      local_80.lParam = 0;
      local_60 = (HWND)0x0;
      local_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uVar7 = (*DAT_00c75aac)(pHVar4[0xad].unused);
      uVar7 = func_0x00a5aab0(uVar7);
      uVar7 = FUN_00a5aa80(0,uVar7);
      pLVar15 = &local_88.y;
      (*DAT_00c75ab0)(pLVar15,uVar7);
      uVar7 = func_0x00a5aab0((uint)param_3 & 0xffff);
      uVar7 = FUN_00a5aa80(0,uVar7);
      (*DAT_00c75ab0)(&local_80.wParam,uVar7);
      *pLVar15 = *pLVar15 + ((unaff_ESI - iStack_a4) - (int)local_8c) + local_88.y;
      pLVar15[1] = (int)local_80.hwnd + pLVar15[1] + ((iStack_a8 - (int)local_a0) - local_88.x);
      return 1;
    }
  }
LAB_00a5c1be:
  LVar6 = DefWindowProcW(local_8c,param_2,(WPARAM)param_3,(LPARAM)local_9c);
  return LVar6;
LAB_00a5ca25:
  if (param_2 == 0x4a) {
    local_80.hwnd =
         (HWND)__RTDynamicCast(DAT_00c79a58,0,
                               &KAGE::Network::Multiplayer::ServiceBase::RTTI_Type_Descriptor,
                               &KAGE::Network::Multiplayer::ServiceLocalhost::RTTI_Type_Descriptor,0
                              );
    pHVar3 = local_9c;
    if (local_80.hwnd == (HWND)0x0) {
      return 0;
    }
    pvVar13 = (void *)FUN_00a648b0(local_9c[1].unused,0);
    memcpy(pvVar13,(void *)pHVar3[2].unused,pHVar3[1].unused);
    local_60 = (HWND)local_94;
    local_5c = 0xfefefefe;
    FUN_00a78a10(&local_60,pvVar13,pHVar3[1].unused);
    return 1;
  }
  goto LAB_00a5c577;
}

