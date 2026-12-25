/* Static decompiler output; not original source. Address 0x009146a0 */

undefined4 FUN_009146a0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  short sVar3;
  undefined4 uVar4;
  int *in_ECX;
  
  (**(code **)(in_ECX[2] + 0xc))(0xffffffff);
  if (((short)in_ECX[1] != 0) &&
     (sVar3 = (short)in_ECX[1] + -1, *(short *)(in_ECX + 1) = sVar3, sVar3 == 0)) {
    (**(code **)(in_ECX[2] + 0x10))();
    puVar2 = (undefined4 *)in_ECX[5];
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      FUN_00a5a210();
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (puVar2 + 6,*(undefined4 *)(puVar2[6] + 4));
      FUN_00aef15c(puVar2[6],0x20);
      piVar1 = puVar2 + 2;
      puVar2[4] = 0;
      puVar2[5] = 0;
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (piVar1,*(undefined4 *)(*piVar1 + 4));
      FUN_00aef15c(*piVar1,0x1c);
      FUN_00aef15c(puVar2,0x20);
      in_ECX[5] = 0;
    }
                    /* WARNING: Could not recover jumptable at 0x0091474f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (**(code **)(*in_ECX + 0x14))();
    return uVar4;
  }
  (**(code **)(in_ECX[2] + 0x10))();
  return 1;
}

