/* Static decompiler output; not original source. Address 0x00915ff0 */

void FUN_00915ff0(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  piVar1 = (int *)in_ECX[1];
  if (piVar1 != (int *)0x0) {
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (*in_ECX,*(undefined4 *)(*piVar1 + 4));
    FUN_00aef15c(*piVar1,0x20);
  }
  return;
}

