/* Static decompiler output; not original source. Address 0x00a2c370 */

void * FUN_00a2c370(void)

{
  char cVar1;
  void *_Dst;
  char *in_ECX;
  void *pvVar2;
  uint uVar3;
  void *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b122ad;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX == (char *)0x0) {
    _Dst = (void *)0x0;
  }
  else {
    do {
      cVar1 = *in_ECX;
      in_ECX = in_ECX + 1;
    } while (cVar1 != '\0');
    local_1c = (void *)0x0;
    local_18 = 0;
    local_14 = 0;
    local_8 = 0;
    FUN_00a2c6e0(0,&local_1c,1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    _Dst = (void *)FUN_00a0f4e0();
    if (local_18 - (int)local_1c != 0) {
      memcpy(_Dst,local_1c,local_18 - (int)local_1c);
    }
    *(undefined2 *)((int)_Dst + (local_18 - (int)local_1c)) = 0;
    if (local_1c != (void *)0x0) {
      uVar3 = local_14 - (int)local_1c;
      pvVar2 = local_1c;
      if (0xfff < uVar3) {
        pvVar2 = *(void **)((int)local_1c + -4);
        uVar3 = uVar3 + 0x23;
        if (0x1f < (uint)((int)local_1c + (-4 - (int)pvVar2))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pvVar2,uVar3);
      ExceptionList = local_10;
      return _Dst;
    }
  }
  ExceptionList = local_10;
  return _Dst;
}

