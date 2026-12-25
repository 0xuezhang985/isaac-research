/* Static decompiler output; not original source. Address 0x00a52610 */

bool FUN_00a52610(undefined4 param_1,char param_2)

{
  uint uVar1;
  char *_Filename;
  FILE *pFVar2;
  undefined4 uVar3;
  int in_ECX;
  char *_Mode;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af12f0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  _Filename = (char *)FUN_00a5a7a0(0,0,uVar1);
  _Mode = "ab";
  if (param_2 == '\0') {
    _Mode = "wb";
  }
  pFVar2 = fopen(_Filename,_Mode);
  *(FILE **)(in_ECX + 0xc) = pFVar2;
  if (pFVar2 != (FILE *)0x0) {
    *(undefined4 *)(in_ECX + 4) = 1;
    uVar3 = FUN_00a5a7a0(0,0,uVar1);
    *(undefined4 *)(in_ECX + 8) = uVar3;
  }
  if (_Filename != (char *)0x0) {
    local_8 = 0;
    FUN_00a648b0(0,0);
  }
  ExceptionList = local_10;
  return pFVar2 != (FILE *)0x0;
}

