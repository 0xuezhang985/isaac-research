/* Static decompiler output; not original source. Address 0x00a82190 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_00a82190(int param_1,int *param_2)

{
  DWORD *pDVar1;
  DWORD DVar2;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  LONG LVar6;
  void *_Dst;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint _Size;
  undefined4 uVar10;
  char *pcVar11;
  undefined1 auStack_158 [4];
  int *local_154;
  DWORD local_150;
  DWORD local_140;
  int local_13c;
  DWORD local_138;
  DWORD local_130;
  DWORD local_12c;
  int local_128;
  uint local_124;
  DWORD local_120;
  DWORD DStack_11c;
  DWORD DStack_118;
  DWORD DStack_114;
  DWORD local_110;
  DWORD DStack_10c;
  DEVMODEW local_f8;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)auStack_158;
  puVar9 = (undefined4 *)0x0;
  local_13c = param_1;
  local_130 = 0;
  local_128 = 0;
  *param_2 = 0;
  local_154 = param_2;
  memset(&local_f8,0,0xdc);
  local_f8.dmSize = 0xdc;
  BVar3 = EnumDisplaySettingsW((LPCWSTR)(local_13c + 0xd4),0,&local_f8);
  if (BVar3 != 0) {
    local_124 = 0;
    do {
      local_130 = local_130 + 1;
      if (0xe < local_f8.dmBitsPerPel) {
        local_140 = local_f8.dmPelsHeight;
        DStack_11c = local_f8.dmPelsHeight;
        local_120 = local_f8.dmPelsWidth;
        DStack_10c = local_f8.dmDisplayFrequency;
        if (local_f8.dmBitsPerPel == 0x20) {
          iVar7 = 0;
          local_110 = 8;
LAB_00a82263:
          local_12c = local_110 + 1;
          DStack_114 = local_110;
        }
        else {
          local_150 = (int)local_f8.dmBitsPerPel / 3;
          iVar7 = (int)local_f8.dmBitsPerPel % 3;
          local_110 = local_150;
          if (iVar7 < 1) goto LAB_00a82263;
          local_12c = local_150 + 1;
          DStack_114 = local_12c;
        }
        if (iVar7 != 2) {
          local_12c = local_110;
        }
        iVar7 = 0;
        local_138 = local_110;
        DStack_118 = local_12c;
        if (0 < *local_154) {
          piVar8 = puVar9 + 3;
          local_150 = DStack_114 + local_12c + local_110;
          local_140 = local_f8.dmPelsHeight * local_f8.dmPelsWidth;
          do {
            DVar4 = piVar8[-1] + piVar8[1] + *piVar8;
            DVar2 = piVar8[-3];
            if (DVar4 == local_150) {
              if (piVar8[-2] * DVar2 - local_140 == 0) {
                if (DVar2 == local_f8.dmPelsWidth) {
                  iVar5 = piVar8[2] - local_f8.dmDisplayFrequency;
                }
                else {
                  iVar5 = DVar2 - local_f8.dmPelsWidth;
                }
              }
              else {
                iVar5 = piVar8[-2] * DVar2 - local_140;
              }
            }
            else {
              iVar5 = DVar4 - local_150;
            }
            if (iVar5 == 0) {
              if (iVar7 < *local_154) goto LAB_00a823f4;
              break;
            }
            iVar7 = iVar7 + 1;
            piVar8 = piVar8 + 6;
          } while (iVar7 < *local_154);
        }
        if ((*(int *)(local_13c + 0x194) == 0) ||
           (LVar6 = ChangeDisplaySettingsExW
                              ((LPCWSTR)(local_13c + 0xd4),&local_f8,(HWND)0x0,2,(LPVOID)0x0),
           LVar6 == 0)) {
          if (*local_154 == local_128) {
            local_128 = local_128 + 0x80;
            _Size = local_124 + 0xc00;
            local_124 = _Size;
            if (puVar9 == (undefined4 *)0x0) {
              if (_Size != 0) {
                if ((int)(0xffffffff / (ulonglong)_Size) == 0) {
                  pcVar11 = "Allocation size overflow";
                  uVar10 = 0x10004;
                  goto LAB_00a823c9;
                }
                _Dst = (void *)(*DAT_00c73684)(_Size,DAT_00c73690);
                if (_Dst == (void *)0x0) goto LAB_00a823c2;
                puVar9 = memset(_Dst,0,_Size);
                goto LAB_00a823d3;
              }
            }
            else if (_Size == 0) {
              (*DAT_00c7368c)(puVar9,DAT_00c73690);
            }
            else {
              puVar9 = (undefined4 *)(*DAT_00c73688)(puVar9,_Size);
              if (puVar9 != (undefined4 *)0x0) goto LAB_00a823d3;
LAB_00a823c2:
              pcVar11 = (char *)0x0;
              uVar10 = 0x10005;
LAB_00a823c9:
              FUN_00a69f60(uVar10,pcVar11);
            }
            puVar9 = (undefined4 *)0x0;
          }
LAB_00a823d3:
          *local_154 = *local_154 + 1;
          iVar7 = *local_154;
          pDVar1 = puVar9 + iVar7 * 6 + -6;
          *pDVar1 = local_120;
          pDVar1[1] = DStack_11c;
          pDVar1[2] = DStack_118;
          pDVar1[3] = DStack_114;
          puVar9[iVar7 * 6 + -2] = local_110;
          (puVar9 + iVar7 * 6 + -2)[1] = DStack_10c;
        }
      }
LAB_00a823f4:
      memset(&local_f8,0,0xdc);
      local_f8.dmSize = 0xdc;
      BVar3 = EnumDisplaySettingsW((LPCWSTR)(local_13c + 0xd4),local_130,&local_f8);
      param_2 = local_154;
    } while (BVar3 != 0);
  }
  if (*param_2 == 0) {
    puVar9 = (undefined4 *)(*DAT_00c73684)(0x18,DAT_00c73690);
    if (puVar9 == (undefined4 *)0x0) {
      FUN_00a69f60(0x10005,0);
      puVar9 = (undefined4 *)0x0;
    }
    else {
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      *(undefined8 *)(puVar9 + 4) = 0;
    }
    FUN_00a82500(local_13c,puVar9);
    *param_2 = 1;
  }
  return puVar9;
}

