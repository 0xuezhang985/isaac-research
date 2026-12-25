/* Static decompiler output; not original source. Address 0x00ae7780 */

void FUN_00ae7780(code *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char cVar2;
  code *pcVar3;
  
  if (((param_1 != (code *)0x0) && (pcVar3 = (code *)__acrt_iob_func(1), param_1 != pcVar3)) &&
     (pcVar3 = (code *)__acrt_iob_func(2), param_1 != pcVar3)) {
    if (param_3 != 0) {
      (*param_1)(param_3,param_2);
    }
    (*param_1)(param_4,param_2);
    return;
  }
  cVar2 = FUN_00ae7fb0();
  uVar1 = DAT_00c69d94;
  if (cVar2 == '\0') {
    return;
  }
  pcVar3 = DAT_00c69d90;
  if (DAT_00c69d90 == (code *)0x0) {
    pcVar3 = FUN_00ae7e50;
  }
  if (param_3 != 0) {
    (*pcVar3)(param_3,DAT_00c69d94);
  }
  (*pcVar3)(param_4,uVar1);
  FUN_00ae7fe0();
  return;
}

