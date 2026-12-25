/* Static decompiler output; not original source. Address 0x00711fd0 */

undefined4 FUN_00711fd0(void)

{
  char cVar1;
  undefined4 uVar2;
  int *in_ECX;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (in_ECX[3] == 0) {
    cVar1 = FUN_0044bfb0(0x88);
    if (cVar1 != '\0') {
      FUN_00711bb0(0);
      if (in_ECX[0x1d] != 0) {
        FUN_00408e00();
      }
      return 1;
    }
  }
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = DAT_00c7b640;
  local_1c = DAT_00c7b644;
  local_18 = DAT_00c7b640;
  local_14 = DAT_00c7b644;
  local_10 = 0;
  local_c = 0;
  uVar2 = (**(code **)(*in_ECX + 0x10))(4,&local_30);
  return uVar2;
}

