/* Static decompiler output; not original source. Address 0x009adaf0 */

void FUN_009adaf0(undefined4 param_1)

{
  undefined4 *in_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  in_ECX[0xd9] = 0;
  in_ECX[0xda] = 0;
  in_ECX[0xdb] = 0;
  in_ECX[0xdc] = 0;
  in_ECX[0xdd] = 0;
  in_ECX[0xde] = 0;
  in_ECX[0xdf] = 0;
  in_ECX[0xe0] = 0;
  in_ECX[0xe1] = 0;
  puVar2 = in_ECX + 5;
  for (iVar1 = 0xa9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  *in_ECX = param_1;
  *(undefined8 *)(in_ECX + 1) = 0x900000005;
  in_ECX[3] = 7;
  in_ECX[4] = 0xffffffff;
  in_ECX[4] = in_ECX[4] & 0x1fff;
  memset(in_ECX + 0xae,0,0xa9);
  return;
}

