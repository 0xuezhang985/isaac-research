/* Static decompiler output; not original source. Address 0x00a123f0 */

void FUN_00a123f0(int param_1,int param_2)

{
  int *in_ECX;
  
  if ((param_1 != in_ECX[0xe]) || (param_2 != in_ECX[0xf])) {
    (**(code **)(*in_ECX + 0x48))(param_1,param_2);
    in_ECX[0xe] = param_1;
    in_ECX[0xf] = param_2;
  }
  return;
}

