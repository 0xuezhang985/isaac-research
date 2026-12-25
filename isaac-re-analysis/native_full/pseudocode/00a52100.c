/* Static decompiler output; not original source. Address 0x00a52100 */

undefined4 FUN_00a52100(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b123bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  (**(code **)(DAT_00c5ab34 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  iVar2 = DAT_00c5ab2c;
  if (DAT_00c5ab30 == 0x15555555) {
                    /* WARNING: Subroutine does not return */
    std::_Xlength_error("list too long");
  }
  local_8 = 0;
  piVar4 = (int *)FUN_00a0f4c0(0xc);
  local_8 = 0xffffffff;
  piVar4[2] = param_1;
  DAT_00c5ab30 = DAT_00c5ab30 + 1;
  puVar1 = *(undefined4 **)(iVar2 + 4);
  *piVar4 = iVar2;
  piVar4[1] = (int)puVar1;
  *(int **)(iVar2 + 4) = piVar4;
  *puVar1 = piVar4;
  (**(code **)(DAT_00c5ab34 + 0x10))();
  cVar3 = (**(code **)(PTR_vftable_00c5ab10 + 0x18))(param_1);
  if (cVar3 == '\0') {
    FUN_00a521f0(param_1);
    ExceptionList = local_10;
    return 0;
  }
  ExceptionList = local_10;
  return 1;
}

