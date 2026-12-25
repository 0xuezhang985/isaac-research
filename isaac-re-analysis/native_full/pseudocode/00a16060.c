/* Static decompiler output; not original source. Address 0x00a16060 */

undefined4 * FUN_00a16060(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_10 = ExceptionList;
  puStack_c = &LAB_00b10e6e;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_8 = 0;
  iVar3 = DAT_00c379ec - DAT_00c379e8 >> 2;
  local_14 = 1;
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    iVar1 = *(int *)(DAT_00c379e8 + iVar3 * 4);
    strncmp(*(char **)(iVar1 + 0xc),"",0);
    local_18 = *(undefined4 *)(iVar1 + 0xc);
    puVar2 = (undefined4 *)param_1[1];
    if (puVar2 == (undefined4 *)param_1[2]) {
      FUN_0042c920(puVar2,&local_18);
    }
    else {
      *puVar2 = local_18;
      param_1[1] = param_1[1] + 4;
    }
  }
  ExceptionList = local_10;
  return param_1;
}

