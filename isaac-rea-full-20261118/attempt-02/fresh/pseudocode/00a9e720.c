/* Static decompiler output; not original source. Address 0x00a9e720 */

/* WARNING: Removing unreachable block (ram,0x00a9e841) */
/* WARNING: Removing unreachable block (ram,0x00a9e850) */
/* WARNING: Removing unreachable block (ram,0x00a9e860) */
/* WARNING: Removing unreachable block (ram,0x00a9e866) */

void FUN_00a9e720(void)

{
  char cVar1;
  int in_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_28;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1209d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)(in_ECX + 0x60) != '\0') {
    FUN_00a112c0(1,"OpenAL-SOFT device has changed, re-opening the device\n",
                 DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    (**(code **)(in_ECX + 0x4c))(*(undefined4 *)(in_ECX + 0x38));
    (**(code **)(in_ECX + 0x5c))(*(undefined4 *)(in_ECX + 0x38),0,0);
    (**(code **)(in_ECX + 0x50))(*(undefined4 *)(in_ECX + 0x38));
    LOCK();
    *(undefined1 *)(in_ECX + 0x60) = 0;
    UNLOCK();
  }
  if (((*(uint *)(in_ECX + 4) & 1) != 0) && ((*(uint *)(in_ECX + 4) & 2) == 0)) {
    (**(code **)(*(int *)(in_ECX + 0x10) + 0xc))(0xffffffff);
    (**(code **)(*(int *)(in_ECX + 0x28) + 0xc))(0xffffffff);
    puVar3 = (undefined4 *)0x0;
    local_28 = (undefined4 *)0x0;
    local_8 = 0;
    puVar2 = *(undefined4 **)(in_ECX + 0x1c);
    if (puVar2 != *(undefined4 **)(in_ECX + 0x20)) {
      do {
        cVar1 = (**(code **)(*(int *)*puVar2 + 0x74))();
        if (cVar1 != '\0') {
          if (puVar3 == (undefined4 *)0x0) {
            FUN_00428590(0,puVar2);
            puVar3 = local_28;
          }
          else {
            *puVar3 = *puVar2;
            local_28 = puVar3 + 1;
            puVar3 = local_28;
          }
        }
        puVar2 = puVar2 + 1;
      } while (puVar2 != *(undefined4 **)(in_ECX + 0x20));
    }
    puVar2 = (undefined4 *)0x0;
    (**(code **)(*(int *)(in_ECX + 0x28) + 0x10))();
    if (puVar3 != (undefined4 *)0x0) {
      do {
        (**(code **)(*(int *)*puVar2 + 0x3c))();
        puVar2 = puVar2 + 1;
      } while (puVar2 != puVar3);
    }
    (**(code **)(*(int *)(in_ECX + 0x10) + 0x10))();
  }
  ExceptionList = local_10;
  return;
}

