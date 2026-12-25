/* Static decompiler output; not original source. Address 0x0060c530 */

undefined4 FUN_0060c530(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)
          (*(int *)(in_ECX + 4) + (*(int *)(in_ECX + 8) - 1U & param_1 + *(int *)(in_ECX + 0xc)) * 4
          );
}

