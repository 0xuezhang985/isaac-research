/* Static decompiler output; not original source. Address 0x00ae76c0 */

void FUN_00ae76c0(code *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  uint *puVar2;
  code *pcVar3;
  undefined4 extraout_EDX;
  undefined1 local_204 [512];
  
  if ((param_3 != 0) && (cVar1 = FUN_00ae7fb0(), cVar1 != '\0')) {
    puVar2 = (uint *)FUN_0041d4c0(local_204,0x1ff,extraout_EDX,0,&stack0x00000010);
    __stdio_common_vsprintf(*puVar2 | 2,puVar2[1]);
    FUN_00ae7fe0();
    if ((param_1 != (code *)0x0) &&
       ((pcVar3 = (code *)__acrt_iob_func(1), param_1 != pcVar3 &&
        (pcVar3 = (code *)__acrt_iob_func(2), param_1 != pcVar3)))) {
      (*param_1)(local_204,param_2);
      return;
    }
    cVar1 = FUN_00ae7fb0();
    if (cVar1 != '\0') {
      pcVar3 = DAT_00c69d90;
      if (DAT_00c69d90 == (code *)0x0) {
        pcVar3 = FUN_00ae7e50;
      }
      (*pcVar3)(local_204,DAT_00c69d94);
      FUN_00ae7fe0();
    }
  }
  return;
}

