/* Static decompiler output; not original source. Address 0x009b52a0 */

void FUN_009b52a0(void)

{
  int *in_ECX;
  
  in_ECX[0x93] = 1;
  in_ECX[0x94] = 1;
  in_ECX[0x95] = 1;
  if (*in_ECX == 1) {
    if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) goto LAB_009b530a;
    *in_ECX = 2;
  }
  else {
    if ((*in_ECX != 2) || (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)))
    goto LAB_009b530a;
    *in_ECX = 1;
  }
  FUN_009b4810();
LAB_009b530a:
  in_ECX[0x9e] = *(int *)(DAT_00c7169c + 0x4a920);
  return;
}

