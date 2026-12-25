/* Static decompiler output; not original source. Address 0x008ea6e0 */

void FUN_008ea6e0(uint *param_1,int *param_2)

{
  int iVar1;
  uint *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined8 uVar7;
  undefined1 local_30 [8];
  int local_28;
  uint local_24;
  uint local_20;
  undefined **local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar2 = param_1;
  puStack_c = &LAB_00b06f2d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  local_24 = *param_1;
  local_20 = param_1[1];
  local_18 = local_24;
  local_14 = local_20;
  FUN_00731ee0(local_30,&local_24);
  if ((((*(char *)(local_28 + 0xd) == '\0') && (*(uint *)(local_28 + 0x14) <= local_14)) &&
      ((local_14 != *(uint *)(local_28 + 0x14) || (*(uint *)(local_28 + 0x10) <= local_18)))) &&
     (local_28 != *(int *)(in_ECX + 0x694))) {
    if (puVar2[3] != 1) {
      FUN_00a112c0(0x10,"This function should only be called on consolidated messages",uVar4);
    }
    iVar1 = *(int *)(*(int *)puVar2[2] + 0x14);
    iVar5 = FUN_008eeed0(&local_24);
    switch(*(undefined1 *)(iVar1 + 8)) {
    case 0:
      *(undefined1 *)(iVar5 + 8) = *(undefined1 *)(iVar1 + 10);
      *(byte *)(iVar5 + 9) = *(byte *)(iVar1 + 9) & 1;
      *(byte *)(iVar5 + 10) = *(byte *)(iVar1 + 9) >> 1 & 1;
      *(byte *)(iVar5 + 0xc) = *(byte *)(iVar1 + 9) >> 2 & 1;
      uVar6 = FUN_008e7560();
      FUN_008ed350(uVar6);
      FUN_008ed910();
      break;
    case 2:
      uVar6 = FUN_008e7560();
      FUN_008ed350(uVar6);
      break;
    case 6:
      *(undefined4 *)(in_ECX + 0x6cc) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(in_ECX + 0x6d0) = *(undefined4 *)(iVar1 + 0x10);
      *(undefined4 *)(in_ECX + 0x6d4) = *(undefined4 *)(iVar1 + 0x14);
      *(uint *)(in_ECX + 0x6d8) = (uint)*(byte *)(iVar1 + 0x18);
      *(uint *)(in_ECX + 0x6dc) = (uint)(*(byte *)(iVar1 + 0x19) >> 4);
      *(uint *)(in_ECX + 0x6e0) = *(byte *)(iVar1 + 0x19) & 0xf;
      break;
    case 8:
      local_18 = DAT_00c73674;
      local_1c = KAGE::System::UserProfile::vftable;
      uVar7 = FUN_00a23920();
      if (((int)uVar7 == *(int *)(iVar1 + 0x10)) &&
         ((int)((ulonglong)uVar7 >> 0x20) == *(int *)(iVar1 + 0x14))) {
        FUN_008ea3a0();
      }
      break;
    case 9:
      FUN_00a112c0(1,"Recieved upload complete message for User %llu \n ",local_24,local_20);
      *(undefined1 *)(iVar5 + 0xb) = 1;
    }
  }
  local_8 = 1;
  if (((param_2 != (int *)0x0) && (cVar3 = (**(code **)(*param_2 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7f070 != (code *)0x0)) {
    (*DAT_00c7f070)(&param_1);
  }
  ExceptionList = local_10;
  return;
}

