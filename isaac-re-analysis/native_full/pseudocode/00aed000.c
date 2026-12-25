/* Static decompiler output; not original source. Address 0x00aed000 */

undefined1 * FUN_00aed000(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined1 *_Dst;
  size_t _Size;
  undefined1 *puVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b15150;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == &DAT_00bf8240) {
    ExceptionList = &local_10;
    FUN_00ae9f10();
    iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
    if (*(char *)(iVar3 + 0x10) == '\0') {
      FUN_00aeff45();
    }
    param_1 = *(int **)(iVar3 + 8);
    if (param_1 == &DAT_00bf8240) {
      ExceptionList = local_10;
      return (undefined1 *)0x0;
    }
  }
  puVar2 = (uint *)*param_1;
  uVar1 = *puVar2;
  *puVar2 = *puVar2 + 1;
  puVar2[1] = puVar2[1] + (uint)(0xfffffffe < uVar1);
  if ((DAT_00c71284 != (code *)0x0) && (*(char *)(*param_1 + 8) == '\0')) {
    *(undefined1 *)(*param_1 + 8) = 1;
    (*DAT_00c71284)(0,*(undefined4 *)*param_1,((undefined4 *)*param_1)[1],DAT_00c71288);
    *(undefined1 *)(*param_1 + 8) = 0;
  }
  FUN_00aecf90(param_1);
  iVar3 = FUN_00aed6a0(param_1,param_2,param_4);
  if (iVar3 == 0) {
    FUN_00ae6920(param_1,1);
    iVar3 = FUN_00aed6a0(param_1,param_2,param_4);
    if (iVar3 == 0) {
      FUN_00ae7510(0xc,"unable to allocate memory (%zu bytes)\n",param_2);
      ExceptionList = local_10;
      return (undefined1 *)0x0;
    }
  }
  if (((char)param_3 != '\0') && (*(int *)(iVar3 + 0x18) == 0)) {
    _Dst = (undefined1 *)FUN_00ae6ee0(param_1,iVar3,param_2,0);
    _Size = FUN_00aede10(iVar3);
    puVar4 = _Dst;
    if (DAT_00c6a080 != '\0') {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      ExceptionList = local_10;
      return _Dst;
    }
    memset(_Dst,0,_Size);
    ExceptionList = local_10;
    return _Dst;
  }
  puVar4 = (undefined1 *)FUN_00ae6ee0(param_1,iVar3,param_2,param_3);
  ExceptionList = local_10;
  return puVar4;
}

