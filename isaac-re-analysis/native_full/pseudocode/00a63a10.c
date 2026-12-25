/* Static decompiler output; not original source. Address 0x00a63a10 */

/* WARNING: Removing unreachable block (ram,0x00a63b83) */

void * FUN_00a63a10(void)

{
  code *pcVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 in_EDX;
  
  pvVar2 = malloc(0x20c);
  if (pvVar2 != (void *)0x0) {
    memset(pvVar2,0,0x20c);
    iVar3 = setjmp3(pvVar2,0);
    if (iVar3 == 0) {
      *(undefined4 *)((int)pvVar2 + 0x48) = in_EDX;
      *(code **)((int)pvVar2 + 0x40) = FUN_009e6e90;
      *(undefined4 *)((int)pvVar2 + 0x44) = 0;
      *(undefined4 *)((int)pvVar2 + 0xa8) = 0x2000;
      pvVar4 = malloc(0x2000);
      if (pvVar4 == (void *)0x0) {
        FUN_00a64610();
        pcVar1 = (code *)swi(3);
        pvVar2 = (void *)(*pcVar1)();
        return pvVar2;
      }
      *(void **)((int)pvVar2 + 0xa4) = pvVar4;
      *(undefined4 *)((int)pvVar2 + 0x5c) = 0;
      *(code **)((int)pvVar2 + 0x4c) = FUN_00a64770;
      *(code **)((int)pvVar2 + 0x144) = FUN_00a647a0;
      if (*(int *)((int)pvVar2 + 0x50) != 0) {
        *(undefined4 *)((int)pvVar2 + 0x50) = 0;
        if (*(code **)((int)pvVar2 + 0x44) == (code *)0x0) {
          uVar5 = __acrt_iob_func(2,"libpng warning: %s\n",
                                  "Attempted to set both read_data_fn and write_data_fn in");
          FUN_008c5d50(uVar5);
        }
        else {
          (**(code **)((int)pvVar2 + 0x44))(pvVar2);
        }
        if (*(code **)((int)pvVar2 + 0x44) != (code *)0x0) {
          (**(code **)((int)pvVar2 + 0x44))(pvVar2);
          FUN_00a64160();
          return pvVar2;
        }
        uVar5 = __acrt_iob_func(2,"libpng warning: %s\n",
                                "the same structure.  Resetting read_data_fn to NULL.");
        FUN_008c5d50(uVar5);
      }
      FUN_00a64160();
      return pvVar2;
    }
    if (*(void **)((int)pvVar2 + 0xa4) != (void *)0x0) {
      free(*(void **)((int)pvVar2 + 0xa4));
    }
    free(pvVar2);
  }
  return (void *)0x0;
}

