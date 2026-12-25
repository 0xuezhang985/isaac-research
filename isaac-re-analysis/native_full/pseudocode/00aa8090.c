/* Static decompiler output; not original source. Address 0x00aa8090 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00aa8090(void)

{
  size_t _Size;
  UINT UVar1;
  void *_Dst;
  uint uVar2;
  PRAWINPUTDEVICELIST pRawInputDeviceList;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 auStack_158 [12];
  uint local_14c [2];
  int *local_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  char local_118 [255];
  undefined1 local_19;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)auStack_158;
  local_14c[0] = 0;
  UVar1 = GetRawInputDeviceList((PRAWINPUTDEVICELIST)0x0,local_14c,8);
  if (UVar1 != 0) {
    return 0;
  }
  if (local_14c[0] != 0) {
    if (local_14c[0] < 0x20000000) {
      _Size = local_14c[0] * 8;
      _Dst = (void *)(*DAT_00c73684)(_Size,DAT_00c73690);
      if (_Dst != (void *)0x0) {
        pRawInputDeviceList = memset(_Dst,0,_Size);
        goto LAB_00aa8124;
      }
      pcVar5 = (char *)0x0;
      uVar4 = 0x10005;
    }
    else {
      pcVar5 = "Allocation size overflow";
      uVar4 = 0x10004;
    }
    FUN_00a69f60(uVar4,pcVar5);
  }
  pRawInputDeviceList = (PRAWINPUTDEVICELIST)0x0;
LAB_00aa8124:
  UVar1 = GetRawInputDeviceList(pRawInputDeviceList,local_14c,8);
  if (UVar1 == 0xffffffff) {
    if (pRawInputDeviceList != (PRAWINPUTDEVICELIST)0x0) {
      (*DAT_00c7368c)(pRawInputDeviceList,DAT_00c73690);
    }
    return 0;
  }
  uVar3 = 0;
  uVar2 = local_14c[0];
  if (local_14c[0] != 0) {
    do {
      if (pRawInputDeviceList[uVar3].dwType == 2) {
        local_14c[1] = 0x20;
        uStack_13c = 0;
        uStack_138 = 0;
        uStack_134 = 0;
        local_130 = 0;
        uStack_12c = 0;
        uStack_128 = 0;
        uStack_124 = 0;
        local_140 = 0x20;
        UVar1 = GetRawInputDeviceInfoA
                          (pRawInputDeviceList[uVar3].hDevice,0x2000000b,&local_140,local_14c + 1);
        uVar2 = local_14c[0];
        if (UVar1 != 0xffffffff) {
          if (CONCAT22((undefined2)uStack_134,(undefined2)uStack_138) == *local_144) {
            memset(local_118,0,0x100);
            local_14c[1] = 0x100;
            UVar1 = GetRawInputDeviceInfoA
                              (pRawInputDeviceList[uVar3].hDevice,0x20000007,local_118,local_14c + 1
                              );
            if (UVar1 == 0xffffffff) break;
            local_19 = 0;
            pcVar5 = strstr(local_118,"IG_");
            uVar2 = local_14c[0];
            if (pcVar5 != (char *)0x0) {
              uVar4 = 1;
              goto LAB_00aa8233;
            }
          }
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  uVar4 = 0;
LAB_00aa8233:
  if (pRawInputDeviceList != (PRAWINPUTDEVICELIST)0x0) {
    (*DAT_00c7368c)(pRawInputDeviceList,DAT_00c73690);
  }
  return uVar4;
}

