/* Static decompiler output; not original source. Address 0x00ae70e0 */

undefined4 * FUN_00ae70e0(int param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  uint _Size;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  _Size = (uint)param_3;
  puStack_c = &LAB_00b15160;
  local_10 = ExceptionList;
  local_8 = 0;
  if ((param_2 == (undefined4 *)0x0) || (uVar2 = (uint)((int)param_2 - 1U) & 0xffc00000, uVar2 == 0)
     ) {
    uVar2 = 0;
    ExceptionList = &local_10;
  }
  else {
    iVar1 = ((int)param_2 - uVar2 >> 0xf) * 0x30 + 0x6c + uVar2;
    iVar1 = iVar1 - *(int *)(iVar1 + 4);
    if ((*(byte *)(iVar1 + 0xe) & 2) == 0) {
      uVar2 = *(uint *)(iVar1 + 0x18);
      ExceptionList = &local_10;
      if (0x7fffffff < *(uint *)(iVar1 + 0x18)) {
        ExceptionList = &local_10;
        FUN_00aeb3f0(iVar1 - 1U & 0xffc00000,iVar1,&local_14);
        uVar2 = local_14;
      }
    }
    else {
      ExceptionList = &local_10;
      uVar2 = FUN_00ae73c0(uVar2,iVar1,param_2);
    }
  }
  if (((uVar2 < param_3) || (param_3 < uVar2 >> 1)) ||
     (puVar4 = param_2, param_3 == (undefined4 *)0x0)) {
    if (param_3 < 0x201) {
      iVar1 = *(int *)(param_1 + 4 + ((int)param_3 + 3U & 0xfffffffc));
      puVar4 = *(undefined4 **)(iVar1 + 0x10);
      if (puVar4 == (undefined4 *)0x0) {
        param_3 = (undefined4 *)FUN_00aed000(param_1,param_3,0,0);
      }
      else {
        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
        *(undefined4 *)(iVar1 + 0x10) = *puVar4;
        param_3 = puVar4;
      }
    }
    else {
      param_3 = (undefined4 *)FUN_00aed000(param_1,param_3,0,0);
    }
    puVar4 = param_3;
    if (param_3 != (undefined4 *)0x0) {
      if ((param_4 != '\0') && (uVar2 < _Size)) {
        iVar1 = uVar2 - 4;
        if (uVar2 < 4) {
          iVar1 = 0;
        }
        memset((undefined1 *)(iVar1 + (int)param_3),0,_Size - iVar1);
      }
      if (param_2 != (undefined4 *)0x0) {
        if (((uint)param_2 & 3) == 0) {
          if (uVar2 < _Size) {
            _Size = uVar2;
          }
          puVar3 = param_2;
          if (DAT_00c6a080 == '\0') {
            memcpy(param_3,param_2,_Size);
          }
          else {
            for (; _Size != 0; _Size = _Size - 1) {
              *(undefined1 *)param_3 = *(undefined1 *)puVar3;
              puVar3 = (undefined4 *)((int)puVar3 + 1);
              param_3 = (undefined4 *)((int)param_3 + 1);
            }
          }
        }
        FUN_00ae7470(param_2);
      }
    }
  }
  ExceptionList = local_10;
  return puVar4;
}

