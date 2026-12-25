/* Static decompiler output; not original source. Address 0x00924000 */

void FUN_00924000(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  undefined1 local_c [8];
  
  in_ECX[6] = 0x3e99999a;
  in_ECX[7] = 0x3e99999a;
  in_ECX[8] = 0x3e99999a;
  *(undefined2 *)(in_ECX + 9) = 0;
  in_ECX[0xb] = 0x3f800000;
  in_ECX[0xc] = 0;
  in_ECX[10] = 0x3f800000;
  in_ECX[0xd] = 0x3f800000;
  *(undefined1 *)(in_ECX + 0xe) = 1;
  in_ECX[0xf] = 1;
  in_ECX[0x11] = 1;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0x3f800000;
  in_ECX[0x14] = 0x10100;
  *(undefined1 *)(in_ECX + 0x24) = 1;
  *(undefined1 *)(in_ECX + 0x10) = 0;
  *(undefined2 *)(in_ECX + 0x15) = 0x100;
  in_ECX[0x16] = 1;
  *(undefined1 *)(in_ECX + 0x27) = 1;
  in_ECX[0x28] = 0;
  *(undefined1 *)(in_ECX + 0x29) = 0;
  in_ECX[0x2a] = 6;
  in_ECX[0x2b] = 10;
  *(undefined2 *)(in_ECX + 0x2c) = 0x101;
  in_ECX[0x2d] = 0;
  in_ECX[0x2e] = 3;
  *(undefined1 *)(in_ECX + 0x2f) = 0;
  in_ECX[0x25] = 0;
  *(undefined1 *)(in_ECX + 0x17) = 0;
  in_ECX[0x1b] = 99;
  in_ECX[0x1c] = 2;
  *(undefined4 *)((int)in_ECX + 0x67) = 0x10101;
  puVar1 = (undefined4 *)FUN_00a19530(local_c,in_ECX);
  in_ECX[0x1d] = *puVar1;
  iVar2 = FUN_00a19530(local_c,extraout_ECX);
  in_ECX[0x1e] = *(undefined4 *)(iVar2 + 4);
  in_ECX[0x1f] = 8;
  in_ECX[0x20] = 0x20;
  in_ECX[0x18] = 0;
  *(undefined2 *)(in_ECX + 0x19) = 0x100;
  *(undefined1 *)((int)in_ECX + 0x66) = 0;
  *(undefined1 *)((int)in_ECX + 0x85) = 1;
  in_ECX[0x30] = 0;
  *(undefined2 *)(in_ECX + 0x31) = 0;
  if (0xf < (uint)in_ECX[5]) {
    in_ECX[4] = 0;
    *(undefined1 *)*in_ECX = 0;
    return;
  }
  in_ECX[4] = 0;
  *(undefined1 *)in_ECX = 0;
  return;
}

