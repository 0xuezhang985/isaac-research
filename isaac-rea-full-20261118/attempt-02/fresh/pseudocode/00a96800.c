/* Static decompiler output; not original source. Address 0x00a96800 */

/* WARNING: Removing unreachable block (ram,0x00a96922) */

void * FUN_00a96800(void)

{
  code *pcVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  int extraout_EDX;
  
  pvVar2 = malloc(0x20c);
  if (pvVar2 != (void *)0x0) {
    memset(pvVar2,0,0x20c);
    iVar3 = setjmp3(pvVar2,0);
    if (iVar3 == 0) {
      *(undefined4 *)((int)pvVar2 + 0x48) = 0;
      *(undefined4 *)((int)pvVar2 + 0x40) = 0;
      *(undefined4 *)((int)pvVar2 + 0x44) = 0;
      *(undefined4 *)((int)pvVar2 + 0xa8) = 0x2000;
      pvVar4 = malloc(0x2000);
      if (pvVar4 == (void *)0x0) {
        FUN_00a64610();
switchD_00a968f6_caseD_fffffffc:
        FUN_00a64610();
        goto switchD_00a968f6_caseD_fffffffa;
      }
      *(void **)((int)pvVar2 + 0xa4) = pvVar4;
      *(code **)((int)pvVar2 + 0x8c) = FUN_00a62f10;
      *(code **)((int)pvVar2 + 0x90) = FUN_00a62f90;
      *(void **)((int)pvVar2 + 0x94) = pvVar2;
      uVar5 = FUN_00aaf7e0();
      switch(uVar5) {
      case 0:
        *(undefined4 *)((int)pvVar2 + 0x78) = *(undefined4 *)((int)pvVar2 + 0xa4);
        *(undefined4 *)((int)pvVar2 + 0x7c) = *(undefined4 *)((int)pvVar2 + 0xa8);
        FUN_00aafdb0(extraout_ECX);
        return pvVar2;
      case 0xfffffffa:
switchD_00a968f6_caseD_fffffffa:
        FUN_00a64610();
      default:
        FUN_00a64610();
        *(char *)(extraout_EDX + 0x69) = *(char *)(extraout_EDX + 0x69) + (char)extraout_EDX;
        *(char *)(extraout_EDX + 0x69) = *(char *)(extraout_EDX + 0x69) + (char)extraout_EDX;
        pcVar1 = (code *)swi(3);
        pvVar2 = (void *)(*pcVar1)();
        return pvVar2;
      case 0xfffffffc:
      case 0xfffffffe:
        goto switchD_00a968f6_caseD_fffffffc;
      }
    }
    if (*(void **)((int)pvVar2 + 0xa4) != (void *)0x0) {
      free(*(void **)((int)pvVar2 + 0xa4));
    }
    free(pvVar2);
  }
  return (void *)0x0;
}

