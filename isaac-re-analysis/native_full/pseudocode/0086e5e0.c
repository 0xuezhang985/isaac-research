/* Static decompiler output; not original source. Address 0x0086e5e0 */

undefined1 FUN_0086e5e0(char *param_1)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  FILE *_File;
  char *_Dest;
  uint *puVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af12f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00c7de78 == 0) {
    puVar4 = &DAT_00c7f618;
  }
  else {
    puVar4 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar3 = malloc(0x131);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
    _Dest = (char *)0x0;
  }
  else {
    *puVar3 = 0x131;
    _Dest = (char *)(puVar3 + 1);
    uVar1 = *puVar4;
    *puVar4 = *puVar4 + 0x131;
    puVar4[1] = puVar4[1] + (uint)(0xfffffece < uVar1);
  }
  strncpy(_Dest,param_1,300);
  _File = fopen(_Dest,"r");
  if (_File != (FILE *)0x0) {
    fclose(_File);
  }
  uVar2 = FUN_0086e6c0(_Dest);
  local_8 = 0;
  FUN_00a648b0(0,0);
  ExceptionList = local_10;
  return uVar2;
}

