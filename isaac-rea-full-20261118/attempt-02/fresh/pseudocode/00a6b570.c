/* Static decompiler output; not original source. Address 0x00a6b570 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a6b570(void)

{
  char cVar1;
  int iVar2;
  LPVOID pvVar3;
  LPVOID pvVar4;
  undefined4 uVar5;
  code *pcVar6;
  char *pcVar7;
  int iVar8;
  LPVOID in_ECX;
  int *in_EDX;
  char *pcVar9;
  size_t _MaxCount;
  int local_28;
  char *local_20;
  char *local_1c;
  char *local_18 [4];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_18[0] = "OpenGL ES-CM ";
  *(int *)((int)in_ECX + 0x1f8) = in_EDX[1];
  *(undefined4 *)((int)in_ECX + 500) = 0x30001;
  local_18[1] = "OpenGL ES-CL ";
  local_18[2] = "OpenGL ES ";
  local_18[3] = (char *)0x0;
  if (DAT_00c74b80 != 1) {
    _wassert(L"tls->win32.allocated == GLFW_TRUE",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
             ,0x3f);
  }
  pvVar3 = TlsGetValue(DAT_00c74b84);
  if (DAT_00c73680 == 0) {
    FUN_00a69f60(0x10001,0);
  }
  else {
    if (DAT_00c74b80 != 1) {
      _wassert(L"tls->win32.allocated == GLFW_TRUE",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
               ,0x3f);
    }
    pvVar4 = TlsGetValue(DAT_00c74b84);
    if (*(int *)((int)in_ECX + 500) == 0) {
      FUN_00a69f60(0x1000a,
                   "Cannot make current with a window that has no OpenGL or OpenGL ES context");
    }
    else {
      if ((pvVar4 != (LPVOID)0x0) &&
         (*(int *)((int)in_ECX + 0x1f8) != *(int *)((int)pvVar4 + 0x1f8))) {
        (**(code **)((int)pvVar4 + 0x22c))(0);
      }
      (**(code **)((int)in_ECX + 0x22c))();
    }
  }
  if (DAT_00c74b80 != 1) {
    _wassert(L"tls->win32.allocated == GLFW_TRUE",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
             ,0x3f);
  }
  pvVar4 = TlsGetValue(DAT_00c74b84);
  if (pvVar4 != in_ECX) {
    return 0;
  }
  uVar5 = (**(code **)((int)in_ECX + 0x23c))("glGetIntegerv");
  *(undefined4 *)((int)in_ECX + 0x224) = uVar5;
  pcVar6 = (code *)(**(code **)((int)in_ECX + 0x23c))("glGetString");
  *(code **)((int)in_ECX + 0x228) = pcVar6;
  if ((*(int *)((int)in_ECX + 0x224) == 0) || (pcVar6 == (code *)0x0)) {
    FUN_00a69f60(0x10008,"Entry point retrieval is broken");
    if (DAT_00c73680 == 0) goto LAB_00a6ba57;
    if (DAT_00c74b80 != 1) {
      _wassert(L"tls->win32.allocated == GLFW_TRUE",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
               ,0x3f);
    }
  }
  else {
    local_20 = (char *)(*pcVar6)(0x1f02);
    if (local_20 == (char *)0x0) {
      pcVar7 = "OpenGL ES version string retrieval is broken";
      if (*in_EDX == 0x30001) {
        pcVar7 = "OpenGL version string retrieval is broken";
      }
      FUN_00a69f60(0x10008,pcVar7);
      FUN_00a6bbb0();
      return 0;
    }
    local_28 = 0;
    pcVar7 = "OpenGL ES-CM ";
    do {
      local_1c = pcVar7 + 1;
      pcVar9 = pcVar7;
      do {
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      _MaxCount = (int)pcVar9 - (int)local_1c;
      iVar8 = strncmp(local_20,pcVar7,_MaxCount);
      if (iVar8 == 0) {
        *(undefined4 *)((int)in_ECX + 500) = 0x30002;
        pcVar9 = local_20 + _MaxCount;
        break;
      }
      local_28 = local_28 + 1;
      pcVar7 = local_18[local_28];
      pcVar9 = local_20;
    } while (pcVar7 != (char *)0x0);
    iVar8 = FUN_00837090(pcVar9,"%d.%d.%d",(int *)((int)in_ECX + 0x1fc),(int)in_ECX + 0x200,
                         (int)in_ECX + 0x204);
    if (iVar8 == 0) {
      pcVar7 = "No version found in OpenGL ES version string";
      if (*(int *)((int)in_ECX + 500) == 0x30001) {
        pcVar7 = "No version found in OpenGL version string";
      }
      FUN_00a69f60(0x10008,pcVar7);
    }
    else {
      iVar8 = *(int *)((int)in_ECX + 0x1fc);
      iVar2 = in_EDX[2];
      if ((iVar2 <= iVar8) && ((iVar8 != iVar2 || (in_EDX[3] <= *(int *)((int)in_ECX + 0x200))))) {
        if (2 < iVar8) {
          iVar8 = (**(code **)((int)in_ECX + 0x23c))("glGetStringi");
          *(int *)((int)in_ECX + 0x220) = iVar8;
          if (iVar8 == 0) {
            FUN_00a69f60(0x10008,"Entry point retrieval is broken");
            FUN_00a6bbb0();
            return 0;
          }
        }
        if (*(int *)((int)in_ECX + 500) == 0x30001) {
          if (2 < *(int *)((int)in_ECX + 0x1fc)) {
            (**(code **)((int)in_ECX + 0x224))(0x821e,&local_20);
            if (((uint)local_20 & 1) != 0) {
              *(undefined4 *)((int)in_ECX + 0x208) = 1;
            }
            if ((((uint)local_20 & 2) != 0) ||
               ((iVar8 = FUN_00a6bc50(), iVar8 != 0 && (in_EDX[5] != 0)))) {
              *(undefined4 *)((int)in_ECX + 0x20c) = 1;
            }
            if (((uint)local_20 & 8) != 0) {
              *(undefined4 *)((int)in_ECX + 0x210) = 1;
            }
          }
          iVar8 = *(int *)((int)in_ECX + 0x1fc);
          if ((3 < iVar8) || ((iVar8 == 3 && (1 < *(int *)((int)in_ECX + 0x200))))) {
            (**(code **)((int)in_ECX + 0x224))(0x9126,&local_1c);
            if (((uint)local_1c & 2) == 0) {
              if (((uint)local_1c & 1) != 0) {
                *(undefined4 *)((int)in_ECX + 0x214) = 0x32001;
                goto LAB_00a6b94d;
              }
              iVar8 = FUN_00a6bc50();
              if (iVar8 == 0) goto LAB_00a6b94d;
            }
            *(undefined4 *)((int)in_ECX + 0x214) = 0x32002;
          }
        }
LAB_00a6b94d:
        iVar8 = FUN_00a6bc50();
        if (iVar8 != 0) {
          (**(code **)((int)in_ECX + 0x224))(0x8256,&local_1c);
          if (local_1c == (char *)0x8252) {
            *(undefined4 *)((int)in_ECX + 0x218) = 0x31002;
          }
          else if (local_1c == (char *)0x8261) {
            *(undefined4 *)((int)in_ECX + 0x218) = 0x31001;
          }
        }
        iVar8 = FUN_00a6bc50();
        if (iVar8 != 0) {
          (**(code **)((int)in_ECX + 0x224))(0x82fb,&local_1c);
          if (local_1c == (char *)0x0) {
            *(undefined4 *)((int)in_ECX + 0x21c) = 0x35002;
          }
          else if (local_1c == (char *)0x82fc) {
            *(undefined4 *)((int)in_ECX + 0x21c) = 0x35001;
          }
        }
        pcVar6 = (code *)(**(code **)((int)in_ECX + 0x23c))("glClear");
        (*pcVar6)(0x4000);
        if (*(int *)((int)in_ECX + 0x24) != 0) {
          (**(code **)((int)in_ECX + 0x230))();
        }
        FUN_00a6bbb0();
        return 1;
      }
      pcVar7 = "Requested OpenGL ES version %i.%i, got version %i.%i";
      if (*(int *)((int)in_ECX + 500) == 0x30001) {
        pcVar7 = "Requested OpenGL version %i.%i, got version %i.%i";
      }
      FUN_00a69f60(0x10007,pcVar7,iVar2,in_EDX[3],iVar8,*(undefined4 *)((int)in_ECX + 0x200));
    }
    if (DAT_00c73680 == 0) {
LAB_00a6ba57:
      FUN_00a69f60(0x10001,0);
      return 0;
    }
    if (DAT_00c74b80 != 1) {
      _wassert(L"tls->win32.allocated == GLFW_TRUE",
               L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
               ,0x3f);
    }
  }
  pvVar4 = TlsGetValue(DAT_00c74b84);
  if ((pvVar3 != (LPVOID)0x0) && (*(int *)((int)pvVar3 + 500) == 0)) {
    FUN_00a69f60(0x1000a,"Cannot make current with a window that has no OpenGL or OpenGL ES context"
                );
    return 0;
  }
  if (pvVar4 != (LPVOID)0x0) {
    if ((pvVar3 != (LPVOID)0x0) && (*(int *)((int)pvVar3 + 0x1f8) == *(int *)((int)pvVar4 + 0x1f8)))
    goto LAB_00a6bb15;
    (**(code **)((int)pvVar4 + 0x22c))(0);
  }
  if (pvVar3 == (LPVOID)0x0) {
    return 0;
  }
LAB_00a6bb15:
  (**(code **)((int)pvVar3 + 0x22c))(pvVar3);
  return 0;
}

