/* Static decompiler output; not original source. Address 0x007df0b0 */

undefined4 * FUN_007df0b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar2;
  
  if (in_ECX != in_EDX) {
    puVar2 = in_ECX + 1;
    do {
      *param_1 = puVar2[-1];
      param_1[1] = *puVar2;
      param_1[2] = puVar2[1];
      param_1[3] = puVar2[2];
      param_1[4] = puVar2[3];
      param_1[5] = puVar2[4];
      param_1[6] = puVar2[5];
      param_1[7] = puVar2[6];
      param_1[8] = puVar2[7];
      param_1[9] = puVar2[8];
      param_1[10] = puVar2[9];
      param_1[0xb] = puVar2[10];
      *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(puVar2 + 0xb);
      *(undefined1 *)((int)param_1 + 0x31) = *(undefined1 *)((int)puVar2 + 0x2d);
      puVar1 = puVar2 + 0xc;
      param_1 = param_1 + 0xd;
      puVar2 = puVar2 + 0xd;
    } while (puVar1 != in_EDX);
    return param_1;
  }
  return param_1;
}

