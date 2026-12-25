/* Static decompiler output; not original source. Address 0x00a69a50 */

void FUN_00a69a50(int param_1,int param_2)

{
  int in_ECX;
  
  (*(code *)epoxy_glBindTexture)(0xde1,*(undefined4 *)(in_ECX + 0x58));
  (*(code *)epoxy_glTexParameteri)(0xde1,0x2801,(param_1 != 0) + 0x2600);
  (*(code *)epoxy_glTexParameteri)(0xde1,0x2800,(param_2 != 0) + 0x2600);
  return;
}

