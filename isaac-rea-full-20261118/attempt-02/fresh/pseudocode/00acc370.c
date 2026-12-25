/* Static decompiler output; not original source. Address 0x00acc370 */

void FUN_00acc370(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_00c75aec;
  if ((DAT_00c75aec != param_1) && (*(int *)(param_1 + 0x304) != 0)) {
    DAT_00c75aec = param_1;
    if (iVar1 != 0) {
      FUN_00a6a710();
      if ((*(int *)(iVar1 + 0x40) != 0) && (*(int *)(iVar1 + 0xc) != 0)) {
        FUN_00acc100(iVar1);
      }
    }
    if (*(code **)(param_1 + 0x280) != (code *)0x0) {
      (**(code **)(param_1 + 0x280))(param_1,1);
    }
  }
  return;
}

