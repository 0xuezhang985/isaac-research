/* Static decompiler output; not original source. Address 0x00686060 */

void FUN_00686060(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = &DAT_bf800000;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0x41] = 0;
  FUN_00686110();
  puVar1 = in_ECX + 7;
  if (0xf < (uint)in_ECX[0xc]) {
    puVar1 = (undefined4 *)in_ECX[7];
  }
  in_ECX[0xb] = 0;
  puVar2 = in_ECX + 7;
  *(undefined1 *)puVar1 = 0;
  in_ECX[0xe] = in_ECX[0xd];
  if (0xf < (uint)in_ECX[0xc]) {
    puVar2 = (undefined4 *)in_ECX[7];
  }
  in_ECX[0x43] = 0;
  in_ECX[0x42] = in_ECX[0xb] + (int)puVar2;
  FUN_006936f0();
  FUN_00686220();
  in_ECX[0x1a] = in_ECX[0x15];
  in_ECX[0x1c] = in_ECX[0x18];
  return;
}

