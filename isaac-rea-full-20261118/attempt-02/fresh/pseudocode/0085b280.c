/* Static decompiler output; not original source. Address 0x0085b280 */

void FUN_0085b280(void)

{
  int iVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  
  *in_ECX = 0;
  puVar2 = in_ECX + 6;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 4;
  *(undefined1 *)(in_ECX + 4) = 1;
  in_ECX[5] = 0;
  if (0xf < (uint)in_ECX[0xb]) {
    puVar2 = (undefined4 *)in_ECX[6];
  }
  in_ECX[10] = 0;
  *(undefined1 *)puVar2 = 0;
  puVar2 = in_ECX + 0xc;
  if (0xf < (uint)in_ECX[0x11]) {
    puVar2 = (undefined4 *)in_ECX[0xc];
  }
  in_ECX[0x10] = 0;
  *(undefined1 *)puVar2 = 0;
  iVar1 = DAT_00c72a20;
  in_ECX[0x13] = in_ECX[0x12];
  if ((iVar1 != 0) && (in_ECX == (undefined4 *)(DAT_00c7169c + 0x4b0d8))) {
    FUN_008e9ac0();
  }
  return;
}

