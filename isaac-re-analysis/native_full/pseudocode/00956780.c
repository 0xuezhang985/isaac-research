/* Static decompiler output; not original source. Address 0x00956780 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00956780(void)

{
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 *in_ECX;
  undefined1 local_20 [8];
  int local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0c1b1;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (DAT_00c71678 != 0) {
    piVar1 = (int *)(DAT_00c71678 + 0x1bbd8);
    local_14 = 7;
    FUN_004288a0(local_20,&local_14);
    if (((*(char *)(local_18 + 0xd) == '\0') && (*(int *)(local_18 + 0x10) < 8)) &&
       (local_18 != *piVar1)) {
      if (*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c94184) {
        FUN_00aef29d(&DAT_00c94184,uVar3);
        if (DAT_00c94184 == -1) {
          _DAT_00c5d2b4 = 0x700000002;
          DAT_00c5d2bc = 7;
          _atexit((_func_4879 *)&DAT_00b16970);
          local_8 = 0xffffffff;
          FUN_00aef253(&DAT_00c94184);
        }
      }
      *in_ECX = 0x25;
      if (DAT_00c5d2b0 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        if (DAT_00c5d2b0 == 0) {
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      uVar3 = DAT_00c5d2b0 >> ((byte)_DAT_00c5d2b4 & 0x1f) ^ DAT_00c5d2b0;
      uVar3 = uVar3 << ((byte)((ulonglong)_DAT_00c5d2b4 >> 0x20) & 0x1f) ^ uVar3;
      DAT_00c5d2b0 = uVar3 >> ((byte)DAT_00c5d2bc & 0x1f) ^ uVar3;
      if (DAT_00c5d2b0 == (DAT_00c5d2b0 / 0x14) * 0x14) {
        *in_ECX = 0x12d;
      }
    }
  }
  ExceptionList = local_10;
  return;
}

