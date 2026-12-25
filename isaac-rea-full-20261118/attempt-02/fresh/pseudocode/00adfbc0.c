/* Static decompiler output; not original source. Address 0x00adfbc0 */

int FUN_00adfbc0(undefined4 param_1,int param_2,int param_3,int *param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  void *_Memory;
  int *piVar3;
  int iVar4;
  int local_c;
  short local_8;
  
  iVar2 = FUN_00ae25e0(param_1,8);
  if ((char)iVar2 < '\0') {
    piVar3 = &local_c;
    iVar4 = 6;
    do {
      uVar1 = FUN_00ae25e0(param_1,8);
      *(undefined1 *)piVar3 = uVar1;
      piVar3 = (int *)((int)piVar3 + 1);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if ((local_c == 0x6f656874) && (local_8 == 0x6172)) {
      if (iVar2 == 0x80) {
        if (*(int *)(param_5 + 8) == 0) {
          return -0x14;
        }
        if (*(int *)(param_2 + 4) != 0) {
          return -0x14;
        }
        iVar2 = FUN_00adfdd0(param_1,param_2);
        if (-1 < iVar2) {
          return 3;
        }
        FUN_00adf950(param_2);
        return iVar2;
      }
      if (iVar2 == 0x81) {
        if (param_3 == 0) {
          return -1;
        }
        if (*(int *)(param_2 + 4) == 0) {
          return -0x14;
        }
        if (*(int *)(param_3 + 0xc) != 0) {
          return -0x14;
        }
        iVar2 = FUN_00adf9a0(param_1,param_3);
        if (-1 < iVar2) {
          return 2;
        }
        FUN_00adf8f0(param_3);
        return iVar2;
      }
      if (iVar2 != 0x82) {
        return -0x14;
      }
      if (param_3 == 0) {
        return -1;
      }
      if (param_4 == (int *)0x0) {
        return -1;
      }
      if (*(int *)(param_2 + 4) != 0) {
        if (*(int *)(param_3 + 0xc) == 0) {
          return -0x14;
        }
        if (*param_4 != 0) {
          return -0x14;
        }
        _Memory = calloc(1,0x2c8);
        if (_Memory == (void *)0x0) {
          return -1;
        }
        iVar2 = FUN_00ae2e70(param_1,(int)_Memory + 0x140);
        if ((-1 < iVar2) && (iVar2 = FUN_00ae2bf0(param_1,_Memory), -1 < iVar2)) {
          *param_4 = (int)_Memory;
          return 1;
        }
        FUN_00ae2d60((int)_Memory + 0x140);
        FUN_00ae2ad0(_Memory);
        free(_Memory);
        return iVar2;
      }
      return -0x14;
    }
  }
  else if (*(int *)(param_2 + 4) != 0) {
    if (param_3 == 0) {
      return -1;
    }
    if (*(int *)(param_3 + 0xc) != 0) {
      if (param_4 == (int *)0x0) {
        return -1;
      }
      if (*param_4 != 0) {
        return 0;
      }
    }
    return -0x14;
  }
  return -0x15;
}

