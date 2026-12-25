/* Static decompiler output; not original source. Address 0x00710f70 */

uint FUN_00710f70(int param_1)

{
  uint in_EAX;
  int in_EDX;
  
  if ((in_EDX == 0x17) &&
     (in_EAX = DAT_00c71678, param_1 < (int)((*(int *)(DAT_00c71678 + 0x269c8) == 3) + 10))) {
    return CONCAT31((int3)(DAT_00c71678 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

