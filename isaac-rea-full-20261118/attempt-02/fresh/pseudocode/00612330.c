/* Static decompiler output; not original source. Address 0x00612330 */

int FUN_00612330(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  char local_20 [4];
  int *local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6910;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (((*(int *)(in_ECX + 0x2c) != 0x2b) && (*(int *)(in_ECX + 0x2c) != 0xce)) ||
     (iVar3 = *(int *)(in_ECX + 0x3bc), iVar3 == 0)) {
    cVar1 = FUN_007706e0(0x248,0);
    if (cVar1 != '\0') {
      cVar1 = FUN_007706e0(0x2d8,0);
      if (cVar1 != '\0') {
        FUN_0041af60(local_20,3,0xf0,0xffffffff,1,0);
        if (local_14 != 0) {
          iVar3 = *local_1c;
          if (local_20[0] == '\0') {
            local_8 = 0;
            FUN_00a648b0(0,0,uVar2);
          }
          ExceptionList = local_10;
          return iVar3;
        }
        if (local_20[0] == '\0') {
          local_8 = 1;
          FUN_00a648b0(0,0,uVar2);
        }
      }
    }
    iVar3 = *(int *)(in_ECX + 0x410);
  }
  ExceptionList = local_10;
  return iVar3;
}

