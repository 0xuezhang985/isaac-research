/* Static decompiler output; not original source. Address 0x00a19130 */

void FUN_00a19130(void)

{
  int in_ECX;
  
  FUN_00a13060();
  (*(code *)epoxy_glBindFramebuffer)(0x8d40,0);
  (*(code *)epoxy_glDeleteFramebuffers)(1,in_ECX + 0xac);
  (*(code *)epoxy_glDeleteRenderbuffers)(1,in_ECX + 0xb0);
  FUN_00a6af90();
  *(undefined4 *)(in_ECX + 0xbc) = 0;
  return;
}

