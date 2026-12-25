/* Static decompiler output; not original source. Address 0x00a18300 */

void FUN_00a18300(int param_1,char param_2)

{
  int iVar1;
  int *in_ECX;
  
  in_ECX[0x1a] = param_1;
  if ((param_1 == 0) || (param_2 != '\0')) {
    in_ECX[1] = in_ECX[1] | 0x20;
    if (param_1 == 0) {
      (*(code *)epoxy_glBindFramebuffer)(0x8d40,0);
      FUN_00a18750(0);
      (*(code *)epoxy_glCullFace)(0x405);
      (**(code **)(*in_ECX + 0x7c))();
      FUN_00a18530();
      return;
    }
  }
  else {
    in_ECX[1] = in_ECX[1] & 0xffffffdf;
  }
  FUN_00a18750(0);
  (*(code *)epoxy_glBindFramebuffer)(0x8d40,in_ECX[0x2b]);
  (*(code *)epoxy_glFramebufferTexture2D)(0x8d40,0x8ce0,0xde1,*(undefined4 *)(param_1 + 0x58),0);
  (*(code *)epoxy_glCullFace)(0x404);
  (*(code *)epoxy_glViewport)(0,0,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  FUN_00a18530();
  iVar1 = (*(code *)epoxy_glCheckFramebufferStatus)(0x8d40);
  if (iVar1 != 0x8cd5) {
    if (iVar1 != 0x8cd9) {
      if (iVar1 == 0x8cdd) {
        FUN_00a112c0(8,"GL_FRAMEBUFFER_UNSUPPORTED\n");
        return;
      }
      FUN_00a112c0(8,"Framebuffer nok Status %x\n",iVar1);
      return;
    }
    (*(code *)epoxy_glFramebufferRenderbuffer)(0x8d40,0x8d00,0x8d41,0);
    iVar1 = (*(code *)epoxy_glCheckFramebufferStatus)(0x8d40);
    if (iVar1 != 0x8cd5) {
      FUN_00a112c0(8,"framebuffer still nok after detaching depth buffer, Status %x\n",iVar1);
      return;
    }
  }
  return;
}

