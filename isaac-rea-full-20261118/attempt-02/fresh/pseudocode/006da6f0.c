/* Static decompiler output; not original source. Address 0x006da6f0 */

undefined4 FUN_006da6f0(void)

{
  int *in_ECX;
  
  return CONCAT31((int3)((uint)*in_ECX >> 8),
                  (*(uint *)(*in_ECX + ((uint)in_ECX[1] >> 5) * 4) & 1 << ((byte)in_ECX[1] & 0x1f))
                  != 0);
}

