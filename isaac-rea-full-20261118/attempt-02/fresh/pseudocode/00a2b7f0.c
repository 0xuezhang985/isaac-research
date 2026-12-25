/* Static decompiler output; not original source. Address 0x00a2b7f0 */

undefined4 FUN_00a2b7f0(undefined4 param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  uint uVar4;
  uint uVar5;
  undefined1 local_28 [4];
  int *local_24;
  undefined4 local_20;
  int *local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1220f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  (**(code **)(*(int *)(in_ECX + 0x10) + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  param_2 = (int *)FUN_00a159d0();
  FUN_00a12280(&local_18,&param_2);
  (**(code **)(*(int *)(in_ECX + 0x10) + 0x10))();
  if (local_18 == *(int *)(in_ECX + 8)) {
    local_20 = 0;
    local_1c = (int *)0x0;
    piVar3 = (int *)FUN_00a0f4c0(0x18);
    local_8 = 2;
    param_2 = piVar3;
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      FUN_0040cc10();
      *piVar3 = (int)ReferenceCount<KAGE::Sound::SoundSourceBase>::vftable;
      piVar3[5] = 0;
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    if (local_1c != (int *)0x0) {
      cVar1 = (**(code **)(*local_1c + 0xc))();
      if ((cVar1 != '\0') && (DAT_00c7f484 != (code *)0x0)) {
        (*DAT_00c7f484)(&local_20);
      }
    }
    local_20 = 0;
    puVar2 = &local_20;
    local_8 = 3;
    uVar4 = 2;
    local_1c = piVar3;
  }
  else {
    puVar2 = (undefined4 *)FUN_008f2d20(local_18 + 0x14);
    local_8 = 1;
    uVar4 = 1;
  }
  local_14 = uVar4;
  FUN_008f2d20(puVar2);
  uVar5 = uVar4 | 4;
  if ((uVar4 & 2) != 0) {
    uVar5 = uVar4 & 0xfffffffd | 4;
    local_8 = 4;
    if (local_1c != (int *)0x0) {
      local_14 = uVar5;
      cVar1 = (**(code **)(*local_1c + 0xc))();
      if ((cVar1 != '\0') && (DAT_00c7f484 != (code *)0x0)) {
        (*DAT_00c7f484)(&local_20);
      }
    }
  }
  if ((uVar5 & 1) != 0) {
    local_14 = uVar5 & 0xfffffffe;
    local_8 = 5;
    if (local_24 != (int *)0x0) {
      cVar1 = (**(code **)(*local_24 + 0xc))();
      if ((cVar1 != '\0') && (DAT_00c7f484 != (code *)0x0)) {
        (*DAT_00c7f484)(local_28);
      }
    }
  }
  ExceptionList = local_10;
  return param_1;
}

