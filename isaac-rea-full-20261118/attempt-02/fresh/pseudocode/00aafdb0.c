/* Static decompiler output; not original source. Address 0x00aafdb0 */

void FUN_00aafdb0(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x5c) = 0;
  *(code **)(in_ECX + 0x50) = FUN_00aafd80;
  if (*(int *)(in_ECX + 0x4c) != 0) {
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
      uVar1 = __acrt_iob_func(2,"libpng warning: %s\n",
                              "It\'s an error to set both read_data_fn and write_data_fn in the ");
      FUN_008c5d50(uVar1);
    }
    else {
      (**(code **)(in_ECX + 0x44))();
    }
    if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
      (**(code **)(in_ECX + 0x44))();
      *(undefined4 *)(in_ECX + 0x144) = 0;
      return;
    }
    uVar1 = __acrt_iob_func(2,"libpng warning: %s\n",
                            "same structure.  Resetting write_data_fn to NULL.");
    FUN_008c5d50(uVar1);
  }
  *(undefined4 *)(in_ECX + 0x144) = 0;
  return;
}

