/* Static decompiler output; not original source. Address 0x006ae630 */

void FUN_006ae630(void)

{
  int *in_ECX;
  
  in_ECX[0x6c] = in_ECX[0x6b];
  in_ECX[0x5a] = in_ECX[0x5a] & 0xdeffe01f;
  in_ECX[0x5b] = in_ECX[0x5b];
  in_ECX[0x86] = 0;
  in_ECX[0x87] = 0;
  in_ECX[0x88] = 0;
  in_ECX[0x89] = 0;
  in_ECX[0x8a] = 0;
  in_ECX[0x8b] = 0;
  in_ECX[0x8c] = 0;
  in_ECX[0x8d] = 0;
  in_ECX[0x8f] = 0;
  FUN_006ac2a0(*(undefined4 *)(in_ECX[0xcc] + 0x38),DAT_00c3793c ^ 0x80000000,
               DAT_00c37940 ^ 0x80000000,0xffffffff);
  in_ECX[0x5b] = in_ECX[0x5b] & 0xfea27ffb;
  in_ECX[0x5a] = in_ECX[0x5a];
  in_ECX[0xee] = 0x3f800000;
  in_ECX[0xba] = 0;
  in_ECX[0xbb] = 0;
  in_ECX[0xbc] = 0;
  in_ECX[0xbd] = 0;
  in_ECX[0xbe] = 0;
  in_ECX[0xc0] = 0;
  in_ECX[0xbf] = 0;
  in_ECX[0xc1] = 0;
  in_ECX[200] = 0x40000000;
  in_ECX[0xc9] = 0x40000000;
  (**(code **)(*in_ECX + 0x60))();
  FUN_006a8a20();
  return;
}

