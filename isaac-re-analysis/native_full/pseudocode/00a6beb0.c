/* Static decompiler output; not original source. Address 0x00a6beb0 */

void FUN_00a6beb0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int in_EDX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = in_EDX;
  if (in_ECX == 0) {
    _wassert(L"monitor != NULL",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\monitor.c"
             ,0x61);
  }
  if ((in_EDX != 0x40001) && (in_EDX != 0x40002)) {
    _wassert(L"action == GLFW_CONNECTED || action == GLFW_DISCONNECTED",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\monitor.c"
             ,0x62);
  }
  if ((param_1 != 0) && (param_1 != 1)) {
    _wassert(L"placement == _GLFW_INSERT_FIRST || placement == _GLFW_INSERT_LAST",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\monitor.c"
             ,99);
  }
  if (in_EDX == 0x40001) {
    DAT_00c73ca8 = DAT_00c73ca8 + 1;
    if (DAT_00c73ca4 == (int *)0x0) {
      piVar2 = (int *)FUN_00a69ef0();
    }
    else if (DAT_00c73ca8 * 4 == 0) {
      (*DAT_00c7368c)(DAT_00c73ca4,DAT_00c73690);
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*DAT_00c73688)(DAT_00c73ca4,DAT_00c73ca8 * 4);
      if (piVar2 == (int *)0x0) {
        FUN_00a69f60(0x10005,0);
        piVar2 = (int *)0x0;
      }
    }
    DAT_00c73ca4 = piVar2;
    if (param_1 == 0) {
      memmove(piVar2 + 1,piVar2,DAT_00c73ca8 * 4 - 4);
      *DAT_00c73ca4 = in_ECX;
    }
    else {
      piVar2[DAT_00c73ca8 + -1] = in_ECX;
    }
  }
  else {
    puVar1 = DAT_00c73ca0;
    iVar3 = local_8;
    if (in_EDX == 0x40002) {
      for (; in_EDX = iVar3, local_8 = in_EDX, puVar1 != (undefined4 *)0x0;
          puVar1 = (undefined4 *)*puVar1) {
        if (puVar1[0x10] == in_ECX) {
          (*DAT_00c73720)(puVar1,&local_c,&param_1);
          (*DAT_00c73758)(puVar1,0,0,0,local_c,param_1,0);
          (*DAT_00c73734)(puVar1,&local_14,&local_10,0,0);
          (*DAT_00c7371c)(puVar1,local_14,local_10);
        }
        iVar3 = local_8;
      }
      iVar3 = 0;
      piVar2 = DAT_00c73ca4;
      if (0 < DAT_00c73ca8) {
        do {
          if (*piVar2 == in_ECX) {
            DAT_00c73ca8 = DAT_00c73ca8 + -1;
            memmove(piVar2,piVar2 + 1,(DAT_00c73ca8 - iVar3) * 4);
            in_EDX = local_8;
            break;
          }
          iVar3 = iVar3 + 1;
          piVar2 = piVar2 + 1;
        } while (iVar3 < DAT_00c73ca8);
      }
    }
  }
  if (DAT_00c74ca4 != (code *)0x0) {
    (*DAT_00c74ca4)();
  }
  if ((in_EDX == 0x40002) && (in_ECX != 0)) {
    (*DAT_00c736e8)();
    if (*(int *)(in_ECX + 0xb0) != 0) {
      (*DAT_00c7368c)(*(int *)(in_ECX + 0xb0),DAT_00c73690);
    }
    if (*(int *)(in_ECX + 0xb4) != 0) {
      (*DAT_00c7368c)(*(int *)(in_ECX + 0xb4),DAT_00c73690);
    }
    if (*(int *)(in_ECX + 0xb8) != 0) {
      (*DAT_00c7368c)(*(int *)(in_ECX + 0xb8),DAT_00c73690);
    }
    *(undefined4 *)(in_ECX + 0xb0) = 0;
    *(undefined4 *)(in_ECX + 0xb4) = 0;
    *(undefined4 *)(in_ECX + 0xb8) = 0;
    *(undefined4 *)(in_ECX + 0xbc) = 0;
    if (*(int *)(in_ECX + 0xc0) != 0) {
      (*DAT_00c7368c)(*(int *)(in_ECX + 0xc0),DAT_00c73690);
    }
    if (*(int *)(in_ECX + 0xc4) != 0) {
      (*DAT_00c7368c)(*(int *)(in_ECX + 0xc4),DAT_00c73690);
    }
    if (*(int *)(in_ECX + 200) != 0) {
      (*DAT_00c7368c)(*(int *)(in_ECX + 200),DAT_00c73690);
    }
    *(undefined4 *)(in_ECX + 0xc0) = 0;
    *(undefined4 *)(in_ECX + 0xc4) = 0;
    *(undefined4 *)(in_ECX + 200) = 0;
    *(undefined4 *)(in_ECX + 0xcc) = 0;
    if (*(int *)(in_ECX + 0x90) != 0) {
      (*DAT_00c7368c)(*(int *)(in_ECX + 0x90),DAT_00c73690);
    }
    (*DAT_00c7368c)();
  }
  return;
}

