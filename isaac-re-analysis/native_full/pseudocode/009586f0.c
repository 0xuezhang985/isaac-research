/* Static decompiler output; not original source. Address 0x009586f0 */

char * FUN_009586f0(undefined4 *param_1,char *param_2)

{
  undefined4 *puVar1;
  char *_Str;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pcVar4 = param_2;
  puVar1 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0eb0;
  local_10 = ExceptionList;
  if (*param_2 != '#') {
    return param_2;
  }
  param_2 = param_2 + 1;
  ExceptionList = &local_10;
  _Str = (char *)FUN_00a5a7a0(1,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  pcVar2 = strchr(_Str,0x2f);
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff);
  if (pcVar2 == (char *)0x0) {
    uVar3 = *puVar1;
    pcVar5 = _Str;
LAB_0095876e:
    FUN_00a26af0(puVar1[5],uVar3,pcVar5,(int)&param_1 + 3);
    if (_Str == (char *)0x0) goto LAB_009587a0;
  }
  else {
    *pcVar2 = '\0';
    uVar3 = *puVar1;
    pcVar5 = pcVar2 + 1;
    if (_Str == (char *)0x0) goto LAB_0095876e;
    FUN_00a26af0(_Str,uVar3,pcVar2 + 1,(int)&param_1 + 3);
  }
  local_8 = 0;
  FUN_00a648b0(0,0);
  local_8 = 0xffffffff;
LAB_009587a0:
  if (param_1._3_1_ != '\0') {
    ExceptionList = local_10;
    return pcVar4;
  }
  pcVar4 = (char *)FUN_00a26a30(param_2);
  ExceptionList = local_10;
  return pcVar4;
}

