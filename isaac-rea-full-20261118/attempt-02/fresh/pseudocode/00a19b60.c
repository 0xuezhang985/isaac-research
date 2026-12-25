/* Static decompiler output; not original source. Address 0x00a19b60 */

void FUN_00a19b60(void)

{
  int in_ECX;
  
  FUN_00a1a470((byte)(*(uint *)(in_ECX + 4) >> 9) & 1);
  (*(code *)epoxy_glEnable)(0xbe2);
  (*(code *)epoxy_glEnable)(0xb71);
  (*(code *)epoxy_glEnable)(0xb44);
  (*(code *)epoxy_glClearDepth)(0xc08f400000000000);
  (*(code *)epoxy_glDepthFunc)(0x204);
  (*(code *)epoxy_glCullFace)(0x405);
  return;
}

