/* Static decompiler output; not original source. Address 0x00aebdb0 */

int * FUN_00aebdb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = FUN_00aebe30(0,param_1,param_2,param_3,param_4,param_5,&local_8);
  if ((iVar1 != 0) && (local_8 != (int *)0x0)) {
    LOCK();
    *(undefined4 *)(iVar1 + 100) = 0;
    UNLOCK();
    uVar2 = *local_8 * 0x8000 - ((-(uint)(0x3fc < local_8[6] - 4U) & 0xffffff80) + 0x80);
    if (0x80000000 < uVar2) {
      uVar2 = 0x80000000;
    }
    local_8[6] = uVar2;
    return local_8;
  }
  return (int *)0x0;
}

