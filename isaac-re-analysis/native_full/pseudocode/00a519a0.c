/* Static decompiler output; not original source. Address 0x00a519a0 */

uint FUN_00a519a0(char *param_1,int param_2,code *param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *_Dest;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12307;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (((byte)DAT_00c5ab14 & 1) != 0) {
    iVar3 = FUN_00a0f4c0(0xb0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    local_8 = 0;
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      pcVar5 = param_1;
      if (param_1 == (char *)0x0) {
        _Dest = (char *)0x0;
      }
      else {
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        _Dest = (char *)FUN_00a0f4e0();
        pcVar5 = param_1;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        strncpy(_Dest,param_1,(size_t)(pcVar5 + (1 - (int)(param_1 + 1))));
      }
      uVar4 = FUN_00a51570(1,0,_Dest,(int)_Dest >> 0x1f,param_2,param_2 >> 0x1f,param_3,param_4);
    }
    local_8 = 0xffffffff;
    uVar2 = FUN_00a52100(uVar4);
    ExceptionList = local_10;
    return uVar2;
  }
  uVar2 = (*param_3)(0,param_4);
  ExceptionList = local_10;
  return uVar2 & 0xffffff00;
}

