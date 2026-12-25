/* Static decompiler output; not original source. Address 0x009a3410 */

void FUN_009a3410(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int in_ECX;
  
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
     (*(int *)(DAT_00c71678 + 0x26614) < 2)) {
    FUN_009a64f0(param_1);
    FUN_00840b00(param_2,param_3,1,0);
    return;
  }
  uVar1 = 0;
  do {
    if (*(char *)(in_ECX + 0x3ed8) == '\0') {
      FUN_00840b00(param_2,param_3,1,0);
      return;
    }
    uVar1 = uVar1 + 1;
    in_ECX = in_ECX + 500;
  } while (uVar1 < 6);
  return;
}

