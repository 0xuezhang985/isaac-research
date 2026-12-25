/* Static decompiler output; not original source. Address 0x00694fb0 */

int FUN_00694fb0(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 local_14 [8];
  int local_c;
  int *local_8;
  
  uVar2 = param_3;
  while( true ) {
    uVar1 = (param_1 << 0xc | param_2) << 8 | uVar2;
    param_3 = uVar1;
    _Find_lower_bound<>(local_14,&param_3);
    if (((*(char *)(local_c + 0xd) == '\0') && (*(uint *)(local_c + 0x10) <= uVar1)) &&
       (local_c != *local_8)) break;
    if (uVar2 == 0) {
      if (param_2 == 0) {
        return 0;
      }
      uVar2 = 0;
      param_2 = 0;
    }
    else {
      uVar2 = 0;
    }
  }
  return local_c + 0x18;
}

