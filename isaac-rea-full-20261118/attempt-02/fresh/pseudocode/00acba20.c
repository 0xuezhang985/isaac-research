/* Static decompiler output; not original source. Address 0x00acba20 */

void FUN_00acba20(int param_1,char *param_2,char *param_3,int param_4)

{
  char cVar1;
  
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 4;
    *param_3 = cVar1 << ((byte)*(undefined4 *)(param_1 + 0x17c) & 0x1f);
    param_4 = param_4 + -1;
    param_3 = param_3 + 1;
  } while (param_4 != 0);
  return;
}

