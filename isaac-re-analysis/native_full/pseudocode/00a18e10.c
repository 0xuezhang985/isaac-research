/* Static decompiler output; not original source. Address 0x00a18e10 */

void FUN_00a18e10(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::Graphics::Manager::vftable;
  FUN_00a1a500();
  FUN_00aef15c(in_ECX[0x3c],0x10);
  FUN_00a1a500();
  FUN_00aef15c(in_ECX[0x3a],0x10);
  FUN_00a1a500();
  FUN_00aef15c(in_ECX[0x38],0x10);
  FUN_00a1a500();
  FUN_00aef15c(in_ECX[0x36],0x10);
  *in_ECX = KAGE::Graphics::ManagerOpenGL::vftable;
  FUN_00a12f20();
  return;
}

