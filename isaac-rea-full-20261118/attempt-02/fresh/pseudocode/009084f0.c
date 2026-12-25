/* Static decompiler output; not original source. Address 0x009084f0 */

void FUN_009084f0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_stack_ffffffac;
  undefined4 in_stack_ffffffb0;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b08c67;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  if (*param_1 == -0x21524111) {
    if (*(int *)(param_2 + 0x54) == 0) {
      FUN_00907690(in_stack_ffffffac,in_stack_ffffffb0);
      ExceptionList = local_1c;
      return;
    }
  }
  else {
    if (*(int *)(param_2 + 0x54) != 0) {
      uVar1 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#Online/LOBBY_JOIN_FAILED");
      FUN_0090ea90(*(undefined4 *)(param_2 + 0x54),uVar1);
      ExceptionList = local_1c;
      return;
    }
    if ((DAT_00c71678 == (int *)0x0) || (*DAT_00c71678 == 0)) {
      if (DAT_00c72a20 == 0) {
        iVar2 = FUN_00a0f4c0(0xf930,DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
        local_14 = 0;
        if (iVar2 == 0) {
          DAT_00c72a20 = 0;
        }
        else {
          DAT_00c72a20 = FUN_00986450();
        }
        local_14 = 0xffffffff;
        FUN_00987450();
      }
      if (*(int *)(DAT_00c72a20 + 0x40) == 0) {
        FUN_00a0f550(0xffffffff);
        iVar2 = DAT_00c7169c;
        *(undefined4 *)(DAT_00c7169c + 0x4b290) = local_40;
        *(undefined4 *)(iVar2 + 0x4b294) = uStack_3c;
        *(undefined4 *)(iVar2 + 0x4b298) = uStack_38;
        *(undefined4 *)(iVar2 + 0x4b29c) = uStack_34;
        *(undefined4 *)(iVar2 + 0x4b28c) = 0x11;
        *(undefined4 *)(iVar2 + 0x4b2a0) = local_30;
        *(undefined1 *)(iVar2 + 0x4b288) = 1;
        ExceptionList = local_1c;
        return;
      }
      FUN_0098aa30(0x11,1);
    }
  }
  ExceptionList = local_1c;
  return;
}

