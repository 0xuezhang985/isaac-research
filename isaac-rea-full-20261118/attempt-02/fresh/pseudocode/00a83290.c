/* Static decompiler output; not original source. Address 0x00a83290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a83290(char **param_1)

{
  char *_Str1;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  HMODULE pHVar4;
  int in_ECX;
  int *in_EDX;
  uint uVar5;
  int iVar6;
  undefined4 local_e4;
  char **local_e0;
  int *local_dc;
  uint local_d8;
  int local_d4;
  uint local_d0 [41];
  char *local_2c;
  char *local_28;
  undefined4 local_24;
  char *local_20;
  char *local_1c;
  undefined4 local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_d4 = 0;
  iVar6 = 0;
  local_e0 = param_1;
  if (DAT_00c74bbc == 0) {
    FUN_00a69f60(0x10006,"EGL: API not available");
    return 0;
  }
  if (in_EDX[10] != 0) {
    local_d4 = *(int *)(in_EDX[10] + 0x248);
  }
  local_dc = in_EDX;
  iVar1 = FUN_00a82800(&local_e4);
  if (iVar1 == 0) {
    return 0;
  }
  if (*local_dc == 0x30002) {
    iVar1 = (*DAT_00c74c24)(0x30a0);
    if (iVar1 == 0) {
      (*DAT_00c74c18)();
      uVar2 = FUN_00a82750();
      FUN_00a69f60(0x10006,"EGL: Failed to bind OpenGL ES: %s",uVar2);
      return 0;
    }
  }
  else {
    iVar1 = (*DAT_00c74c24)(0x30a2);
    if (iVar1 == 0) {
      (*DAT_00c74c18)();
      uVar2 = FUN_00a82750();
      FUN_00a69f60(0x10006,"EGL: Failed to bind OpenGL: %s",uVar2);
      return 0;
    }
  }
  if (DAT_00c74bcc == 0) {
    if (*local_dc == 0x30002) {
      local_d0[1] = local_dc[2];
      iVar6 = 2;
      local_d0[0] = 0x3098;
    }
  }
  else {
    uVar3 = 0;
    local_d8 = 0;
    if (*local_dc == 0x30001) {
      uVar3 = -(uint)(local_dc[4] != 0) & 2;
      if (local_dc[7] == 0x32001) {
        local_d8 = 1;
      }
      else if (local_dc[7] == 0x32002) {
        local_d8 = 2;
      }
    }
    uVar5 = uVar3 | 1;
    if (local_dc[5] == 0) {
      uVar5 = uVar3;
    }
    iVar1 = local_dc[8];
    if (iVar1 != 0) {
      if (iVar1 == 0x31001) {
        local_d0[1] = 0x31be;
LAB_00a83451:
        iVar6 = 2;
        local_d0[0] = 0x31bd;
      }
      else if (iVar1 == 0x31002) {
        local_d0[1] = 0x31bf;
        goto LAB_00a83451;
      }
      uVar5 = uVar5 | 4;
    }
    uVar3 = local_dc[2];
    if ((uVar3 != 1) || (local_dc[3] != 0)) {
      local_d0[iVar6] = 0x3098;
      local_d0[iVar6 + 1] = uVar3;
      uVar3 = local_dc[3];
      local_d0[iVar6 + 2] = 0x30fb;
      local_d0[iVar6 + 3] = uVar3;
      iVar6 = iVar6 + 4;
    }
    if ((local_dc[6] != 0) && (DAT_00c74bd0 != 0)) {
      local_d0[iVar6] = 0x31b3;
      local_d0[iVar6 + 1] = 1;
      iVar6 = iVar6 + 2;
    }
    if (local_d8 != 0) {
      local_d0[iVar6] = 0x30fd;
      local_d0[iVar6 + 1] = local_d8;
      iVar6 = iVar6 + 2;
    }
    if (uVar5 != 0) {
      local_d0[iVar6] = 0x30fc;
      local_d0[iVar6 + 1] = uVar5;
      iVar6 = iVar6 + 2;
    }
  }
  if (DAT_00c74bdc != 0) {
    if (local_dc[9] == 0x35002) {
      if (0x27 < iVar6 + 1U) {
        _wassert(L"((size_t) index + 1) < sizeof(attribs) / sizeof(attribs[0])",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\egl_context.c"
                 ,0x29f);
      }
      local_d0[iVar6] = 0x2097;
      local_d0[iVar6 + 1] = 0;
    }
    else {
      if (local_dc[9] != 0x35001) goto LAB_00a835b6;
      if (0x27 < iVar6 + 1U) {
        _wassert(L"((size_t) index + 1) < sizeof(attribs) / sizeof(attribs[0])",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\egl_context.c"
                 ,0x2a4);
      }
      local_d0[iVar6] = 0x2097;
      local_d0[iVar6 + 1] = 0x2098;
    }
    iVar6 = iVar6 + 2;
  }
LAB_00a835b6:
  if (0x27 < iVar6 + 1U) {
    _wassert(L"((size_t) index + 1) < sizeof(attribs) / sizeof(attribs[0])",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\egl_context.c"
             ,0x2a8);
  }
  local_d0[iVar6] = 0x3038;
  local_d0[iVar6 + 1] = 0x3038;
  iVar6 = (*DAT_00c74c28)(DAT_00c74bbc,local_e4,local_d4,local_d0);
  *(int *)(in_ECX + 0x248) = iVar6;
  if (iVar6 == 0) {
    (*DAT_00c74c18)();
    uVar2 = FUN_00a82750();
    FUN_00a69f60(0x10007,"EGL: Failed to create context: %s",uVar2);
    return 0;
  }
  iVar6 = 0;
  if ((local_e0[0xd] != (char *)0x0) && (DAT_00c74bd4 != 0)) {
    local_d0[0] = 0x309d;
    iVar6 = 2;
    local_d0[1] = 0x3089;
  }
  if (local_e0[0xe] == (char *)0x0) {
    local_d0[iVar6] = 0x3086;
    local_d0[iVar6 + 1] = 0x3085;
    iVar6 = iVar6 + 2;
  }
  if ((DAT_00c73694 == 0x60003) && (DAT_00c74bf0 != 0)) {
    local_d0[iVar6] = 0x31df;
    local_d0[iVar6 + 1] = (uint)(local_e0[0xf] == (char *)0x0);
    iVar6 = iVar6 + 2;
  }
  local_d0[iVar6] = 0x3038;
  local_d0[iVar6 + 1] = 0x3038;
  uVar2 = (*DAT_00c737a4)();
  if ((DAT_00c74bb8 == 0) || (DAT_00c74bb8 == 0x3202)) {
    iVar6 = (*DAT_00c74c34)(DAT_00c74bbc,local_e4,uVar2,local_d0);
  }
  else {
    iVar6 = (*DAT_00c74c50)(DAT_00c74bbc,local_e4,uVar2,local_d0);
  }
  *(int *)(in_ECX + 0x24c) = iVar6;
  if (iVar6 == 0) {
    (*DAT_00c74c18)();
    uVar2 = FUN_00a82750();
    FUN_00a69f60(0x10008,"EGL: Failed to create window surface: %s",uVar2);
    return 0;
  }
  *(undefined4 *)(in_ECX + 0x244) = local_e4;
  if (DAT_00c74bd8 == 0) {
    local_2c = "GLESv1_CM.dll";
    local_28 = "libGLES_CM.dll";
    local_24 = 0;
    local_20 = "GLESv2.dll";
    local_1c = "libGLESv2.dll";
    local_18 = 0;
    local_e4 = 0;
    if (*local_dc == 0x30002) {
      local_d4 = 0;
      local_e0 = &local_20;
      if (local_dc[2] == 1) {
        local_e0 = &local_2c;
      }
      _Str1 = *local_e0;
      while (_Str1 != (char *)0x0) {
        iVar6 = strncmp(_Str1,"lib",3);
        if (DAT_00c74bc8 == (iVar6 == 0)) {
          pHVar4 = LoadLibraryA(_Str1);
          *(HMODULE *)(in_ECX + 0x250) = pHVar4;
          if (pHVar4 != (HMODULE)0x0) break;
        }
        local_d4 = local_d4 + 1;
        _Str1 = local_e0[local_d4];
      }
    }
    if (*(int *)(in_ECX + 0x250) == 0) {
      FUN_00a69f60(0x10006,"EGL: Failed to load client library");
      return 0;
    }
  }
  *(code **)(in_ECX + 0x22c) = FUN_00a82ad0;
  *(code **)(in_ECX + 0x230) = FUN_00a82b90;
  *(code **)(in_ECX + 0x234) = FUN_00a82bf0;
  *(code **)(in_ECX + 0x238) = FUN_00a82c10;
  *(code **)(in_ECX + 0x23c) = FUN_00a82c50;
  *(code **)(in_ECX + 0x240) = FUN_00a82cc0;
  return 1;
}

