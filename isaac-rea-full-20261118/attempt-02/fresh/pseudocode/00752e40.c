/* Static decompiler output; not original source. Address 0x00752e40 */

void FUN_00752e40(void)

{
  int *piVar1;
  int *in_ECX;
  int *in_EDX;
  int *piVar2;
  
  if (in_ECX != in_EDX) {
    piVar2 = in_ECX + 0xc;
    do {
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (piVar2,*(undefined4 *)(*piVar2 + 4));
      FUN_00aef15c(*piVar2,0x14);
      piVar1 = piVar2 + 6;
      piVar2 = piVar2 + 0x12;
    } while (piVar1 != in_EDX);
  }
  return;
}

