/* Static decompiler output; not original source. Address 0x00a15f10 */

void FUN_00a15f10(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  undefined4 extraout_ECX;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10e2c;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*param_1 != 0) {
    iVar3 = FUN_00a16e00();
    if (iVar3 == 0) {
      local_14 = (int *)FUN_00a16e00(extraout_ECX,uVar2);
      piVar4 = local_14;
      if (local_14 == (int *)0x0) {
        piVar4 = (int *)FUN_00a0f4c0(0x14);
        local_8 = 0;
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          *piVar4 = (int)KAGE::Filesys::FileMap::vftable;
          piVar4[1] = 0;
          piVar4[2] = 0;
          local_14 = piVar4;
          iVar3 = FUN_00a0f4c0(0x18);
          *(int *)iVar3 = iVar3;
          *(int *)(iVar3 + 4) = iVar3;
          *(int *)(iVar3 + 8) = iVar3;
          *(undefined2 *)(iVar3 + 0xc) = 0x101;
          piVar4[1] = iVar3;
          local_8 = CONCAT31(local_8._1_3_,1);
          *piVar4 = (int)KAGE::Filesys::ContentManagerBase::ContentMountPoint::vftable;
          FUN_00a15b90(param_1);
        }
        local_8 = 0xffffffff;
        local_14 = piVar4;
        (**(code **)(*piVar4 + 8))(&DAT_00b1a4ec);
        puVar1 = *(undefined4 **)(in_ECX + 0x18);
        if (puVar1 == *(undefined4 **)(in_ECX + 0x1c)) {
          FUN_00428590(puVar1,&local_14);
          piVar4 = local_14;
        }
        else {
          *puVar1 = piVar4;
          *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) + 4;
        }
      }
      puVar1 = *(undefined4 **)(in_ECX + 0xc);
      if (puVar1 != *(undefined4 **)(in_ECX + 0x10)) {
        *puVar1 = piVar4;
        *(int *)(in_ECX + 0xc) = *(int *)(in_ECX + 0xc) + 4;
        ExceptionList = local_10;
        return;
      }
      FUN_00428590(puVar1,&local_14);
    }
  }
  ExceptionList = local_10;
  return;
}

