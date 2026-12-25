/* Static decompiler output; not original source. Address 0x00acc840 */

void FUN_00acc840(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*DAT_00c73684)(0x18,DAT_00c73690);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00a69f60(0x10005,0);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined8 *)(puVar1 + 4) = 0;
  }
  *puVar1 = 0x780;
  puVar1[1] = 0x438;
  puVar1[2] = 8;
  puVar1[3] = 8;
  puVar1[4] = 8;
  puVar1[5] = 0x3c;
  *param_2 = 1;
  return;
}

