/* Static decompiler output; not original source. Address 0x00782630 */

void FUN_00782630(undefined4 *param_1)

{
  undefined4 uVar1;
  int in_ECX;
  
  uVar1 = DAT_00c7b640;
  if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0x10) {
    param_1[1] = DAT_00c7b644;
    *param_1 = uVar1;
    return;
  }
  if (*(char *)(in_ECX + 0x1570) != '\0') {
    param_1[1] = 0xc0800000;
    *param_1 = 0;
    return;
  }
  param_1[1] = DAT_00c7b644;
  *param_1 = uVar1;
  return;
}

