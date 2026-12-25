/* Static decompiler output; not original source. Address 0x00651890 */

void FUN_00651890(void)

{
  int *in_ECX;
  
  if ((in_ECX[0xb] == 0xd3) && (in_ECX[0x362] == 2)) {
    in_ECX[0x362] = 0;
    (**(code **)(*in_ECX + 0xc))();
  }
  *(undefined1 *)(in_ECX + 0x35e) = 1;
  return;
}

