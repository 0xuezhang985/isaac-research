/* Static decompiler output; not original source. Address 0x00709832 */

void Catch_All_00709832(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(unaff_EBP + 0xc);
  uVar1 = FUN_00424530(uVar2);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (uVar1,uVar2);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

