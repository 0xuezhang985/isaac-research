/* Static decompiler output; not original source. Address 0x00813b60 */

uint FUN_00813b60(uint param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  uint in_ECX;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = DAT_00c7b640;
  local_18 = DAT_00c7b644;
  local_14 = DAT_00c7b640;
  local_10 = DAT_00c7b644;
  local_c = 0;
  local_8 = 0;
  if ((param_1 < 0x1c0) && (piVar1 = *(int **)(in_ECX + 0x24 + param_1 * 4), piVar1 != (int *)0x0))
  {
    uVar2 = (**(code **)(*piVar1 + 0x10))(param_2,&local_2c);
    return uVar2;
  }
  return in_ECX & 0xffffff00;
}

