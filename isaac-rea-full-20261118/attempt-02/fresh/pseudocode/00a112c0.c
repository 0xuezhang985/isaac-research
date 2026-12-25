/* Static decompiler output; not original source. Address 0x00a112c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a112c0(uint param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1093d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00c7de48 != 1) {
    if ((DAT_00c79bd8 == (int *)0x0) || ((_DAT_00c79bdc & param_1) == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (((char)param_1 != '\0') || (bVar1)) {
      if (DAT_00c7de48 == 0) {
        DAT_00c7de48 = 1;
        cVar2 = FUN_00a15770(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
        if (cVar2 == '\0') {
          DAT_00c7de48 = 0;
          ExceptionList = local_10;
          return;
        }
        DAT_00c7de48 = 2;
      }
      (**(code **)(PTR_vftable_00c37958 + 0xc))(0xffffffff);
      local_8 = 0;
      if (DAT_00c33911 != '\0') {
        switch(param_1) {
        case 1:
          pcVar3 = "[INFO] - ";
          break;
        case 2:
          pcVar3 = "[NET] - ";
          break;
        default:
          pcVar3 = "";
          break;
        case 4:
          pcVar3 = "[WARN] - ";
          break;
        case 8:
          pcVar3 = "[ERROR] - ";
          break;
        case 0x10:
          pcVar3 = "[ASSERT] - ";
        }
        FUN_00420a80(&DAT_00c7b648,&DAT_00b62fdc,pcVar3);
      }
      pcVar3 = &DAT_00c7b648;
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      FUN_00709bc0(param_2,&stack0x0000000c);
      if ((char)param_1 != '\0') {
        OutputDebugStringA(&DAT_00c7b648);
      }
      if (((bVar1) && (DAT_00c79bd8 != (int *)0x0)) && ((_DAT_00c79bdc & param_1) != 0)) {
        pcVar3 = &DAT_00c7b648;
        do {
          pcVar4 = pcVar3;
          pcVar3 = pcVar4 + 1;
        } while (*pcVar4 != '\0');
        (**(code **)(*DAT_00c79bd8 + 0x1c))(&DAT_00c7b648,1,pcVar4 + -0xc7b648);
      }
      pcVar3 = &DAT_00c7b648;
      do {
        pcVar4 = pcVar3;
        DAT_00c7b648 = *pcVar4;
        pcVar3 = pcVar4 + 1;
      } while (DAT_00c7b648 != '\0');
      DAT_00c33911 = pcVar4[-1] == '\n';
      local_8 = 1;
      (**(code **)(PTR_vftable_00c37958 + 0x10))();
    }
  }
  ExceptionList = local_10;
  return;
}

