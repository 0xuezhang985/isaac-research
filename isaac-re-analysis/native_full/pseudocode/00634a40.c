/* Static decompiler output; not original source. Address 0x00634a40 */

void FUN_00634a40(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  int extraout_ECX;
  uint uVar3;
  uint extraout_EDX;
  char local_20 [4];
  int local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af3860;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(char *)(in_ECX + 0xda4) != '\0') {
    cVar1 = FUN_00634920(uVar2);
    if (cVar1 == '\0') {
      FUN_0041af60(local_20,3,0xffffffff,0xffffffff,0,0);
      uVar3 = 0;
      if (local_14 != 0) {
        do {
          if (*(int *)(local_1c + uVar3 * 4) != in_ECX) {
            cVar1 = FUN_00634920(uVar2);
            uVar3 = extraout_EDX;
            if ((cVar1 == '\0') && (*(int *)(extraout_ECX + 0x410) == *(int *)(in_ECX + 0x410))) {
              *(undefined1 *)(extraout_ECX + 0xda4) = 0xff;
            }
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < local_14);
      }
      if (local_20[0] == '\0') {
        local_8 = 0;
        FUN_00a648b0(0,0);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

