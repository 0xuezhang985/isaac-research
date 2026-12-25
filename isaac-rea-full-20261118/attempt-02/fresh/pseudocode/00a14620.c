/* Static decompiler output; not original source. Address 0x00a14620 */

undefined4 FUN_00a14620(char *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int *in_ECX;
  char *_Dest;
  char *pcVar6;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0cf0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (in_ECX[2] != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0,uVar2);
    in_ECX[2] = 0;
  }
  local_8 = 0xffffffff;
  pcVar3 = param_1;
  if (param_1 == (char *)0x0) {
    pcVar6 = (char *)0x0;
  }
  else {
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar6 = (char *)FUN_00a0f4e0();
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    strncpy(pcVar6,param_1,(size_t)(pcVar3 + (1 - (int)(param_1 + 1))));
  }
  uVar4 = 0;
  in_ECX[2] = (int)pcVar6;
  in_ECX[4] = 0;
  iVar5 = *(int *)(param_2 + 4);
  while (iVar5 != 0) {
    uVar4 = uVar4 + 1;
    in_ECX[4] = uVar4;
    iVar5 = *(int *)(param_2 + 4 + uVar4 * 8);
  }
  iVar5 = FUN_00a648b0(-(uint)((int)((ulonglong)uVar4 * 8 >> 0x20) != 0) |
                       (uint)((ulonglong)uVar4 * 8),0,uVar2);
  in_ECX[3] = iVar5;
  local_14 = 0;
  if (in_ECX[4] != 0) {
    do {
      iVar5 = local_14 * 8;
      pcVar3 = *(char **)(iVar5 + param_2);
      pcVar6 = pcVar3;
      if (pcVar3 == (char *)0x0) {
        _Dest = (char *)0x0;
      }
      else {
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        _Dest = (char *)FUN_00a0f4e0();
        pcVar6 = pcVar3;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar1 != '\0');
        strncpy(_Dest,pcVar3,(size_t)(pcVar6 + (1 - (int)(pcVar3 + 1))));
      }
      *(char **)(iVar5 + in_ECX[3]) = _Dest;
      *(undefined4 *)(iVar5 + 4 + in_ECX[3]) = *(undefined4 *)(iVar5 + 4 + param_2);
      local_14 = local_14 + 1;
    } while (local_14 < (uint)in_ECX[4]);
  }
  cVar1 = (**(code **)(*in_ECX + 8))(param_3);
  if (cVar1 == '\0') {
    (**(code **)(*in_ECX + 4))();
    ExceptionList = local_10;
    return 0;
  }
  in_ECX[1] = in_ECX[1] | 1;
  (**(code **)(*in_ECX + 0x28))(param_1);
  ExceptionList = local_10;
  return 1;
}

