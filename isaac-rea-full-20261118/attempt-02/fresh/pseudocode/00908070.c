/* Static decompiler output; not original source. Address 0x00908070 */

void FUN_00908070(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 ****ppppuVar3;
  uint uVar4;
  int *piVar5;
  int *in_stack_ffffff98;
  int *piVar6;
  undefined4 ****in_stack_ffffff9c;
  undefined4 ***local_58;
  int *local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int local_24;
  int local_20;
  int local_1c;
  
  piVar5 = DAT_00c72a20;
  piVar6 = DAT_00c71678;
  if ((DAT_00c71678 != (int *)0x0) && (*DAT_00c71678 != 0)) {
    FUN_00a0f550(0xff000000);
    local_50 = local_24;
    iStack_4c = local_20;
    iStack_48 = local_1c;
    iStack_44 = piVar6[0x996c];
    piVar6[0x996e] = 0x3da3d70a;
    piVar6[0x996f] = 2;
    piVar6[0x9969] = local_24;
    piVar6[0x996a] = local_20;
    piVar6[0x996b] = local_1c;
    piVar6[0x996c] = iStack_44;
    piVar6[0x996d] = 0;
    piVar6[0x996c] = (int)((float)piVar6[0x996c] + 0.08);
    if (piVar6[0x9961] == 0) {
      local_58 = (undefined4 ***)CONCAT31(local_58._1_3_,1);
      if (piVar6[0x998c] != 0) goto LAB_0090812b;
    }
    else {
LAB_0090812b:
      local_58 = (undefined4 ***)((uint)local_58 & 0xffffff00);
    }
    piVar6 = (int *)0x0;
    in_stack_ffffff9c = (undefined4 ****)local_58;
    FUN_0090cd10(0,local_58);
    piVar5 = DAT_00c71678;
    uVar4 = 0;
    piVar2 = DAT_00c71678 + 0x6eaa;
    *(undefined1 *)(DAT_00c7169c + 0x4b284) = 0;
    if (piVar5[0x6eab] - *piVar2 >> 2 != 0) {
      do {
        if (piVar2[1] - *piVar2 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        }
        in_stack_ffffff9c = (undefined4 ****)0x0;
        piVar6 = (int *)0xffffffff;
        FUN_007a6450(0xffffffff,0);
        uVar4 = uVar4 + 1;
        piVar2 = DAT_00c71678 + 0x6eaa;
      } while (uVar4 < (uint)(DAT_00c71678[0x6eab] - *piVar2 >> 2));
    }
    goto LAB_00908387;
  }
  local_54 = DAT_00c72a20;
  iVar1 = *DAT_00c72a20;
  if ((DAT_00c72a20[1] - iVar1 >> 2 != 0) && (*(int *)(DAT_00c72a20[1] + -4) == 4)) {
    in_stack_ffffff9c = (undefined4 ****)0x9081ea;
    FUN_008d0730();
    iVar1 = *piVar5;
  }
  piVar5[1] = iVar1;
  ppppuVar3 = (undefined4 ****)0x1;
  do {
    piVar6 = (int *)piVar5[1];
    local_58 = ppppuVar3;
    if (piVar6 == (int *)piVar5[2]) {
      in_stack_ffffff9c = &local_58;
      FUN_0042c920(piVar6,in_stack_ffffff9c);
    }
    else {
      *piVar6 = (int)ppppuVar3;
      piVar5[1] = piVar5[1] + 4;
      piVar6 = in_stack_ffffff98;
    }
    ppppuVar3 = (undefined4 ****)((int)ppppuVar3 + 1);
    in_stack_ffffff98 = piVar6;
  } while ((int)ppppuVar3 < 4);
  iVar1 = 0;
  if (piVar5[0x10] != 0) {
    local_58 = (undefined4 ***)&DAT_00000008;
    FUN_00956780();
    in_stack_ffffff9c = (undefined4 ****)0x0;
    piVar6 = (int *)0x3f800000;
    FUN_0092dc30(local_58,0x3f800000,0,0,0x3f800000,0);
    iVar1 = piVar5[0x10];
    *(undefined1 *)(piVar5 + 3) = 1;
  }
  if (iVar1 == 0x10) {
    if ((char)piVar5[0x36a4] != '\0') {
      FUN_008f8c00();
      in_stack_ffffff9c = *(undefined4 *****)(DAT_00c7169c + 0x10);
      piVar6 = (int *)0x90829e;
      FUN_00959fa0(in_stack_ffffff9c);
      iVar1 = piVar5[0x10];
      goto LAB_009082a1;
    }
  }
  else {
LAB_009082a1:
    piVar2 = DAT_00c72a20;
    if (iVar1 == 2) {
      FUN_00948fc0();
      FUN_00982060();
      iVar1 = piVar5[0x73];
      piVar6 = piVar5 + 0x73;
      in_stack_ffffff9c = *(undefined4 *****)(iVar1 + 4);
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (piVar6,in_stack_ffffff9c);
      *(int *)(iVar1 + 4) = iVar1;
      *(int *)iVar1 = iVar1;
      *(int *)(iVar1 + 8) = iVar1;
      piVar5[0x74] = 0;
      piVar5 = local_54;
    }
    else if (iVar1 == 5) {
      piVar5[0x8ac] = 0;
      piVar5[0x8ad] = 0;
      FUN_0040ccd0(&DAT_00b1a4ec,0);
      in_stack_ffffff9c = (undefined4 ****)0x0;
      piVar6 = (int *)&DAT_00b1a4ec;
      FUN_0040ccd0(&DAT_00b1a4ec,0);
    }
    else if (iVar1 == 7) {
      in_stack_ffffff9c = (undefined4 ****)0x90833a;
      FUN_00946b80();
    }
    else if (iVar1 == 0xc) {
      piVar5[0x34a2] = 0;
      piVar5[0x34a3] = 0;
      *(undefined1 *)(piVar5 + 0x34a1) = 0;
      piVar2[0x3dda] = -0x3b13c000;
      *(undefined1 *)(piVar2 + 3) = 1;
    }
  }
  if (piVar5[0x10] == 6) {
    in_stack_ffffff9c = (undefined4 ****)0x908380;
    FUN_008f19f0();
  }
  piVar5[0x10] = 3;
LAB_00908387:
  FUN_00907690(piVar6,in_stack_ffffff9c);
  FUN_0090a8a0(1);
  *(undefined4 *)(param_2 + 0x58) = 0xffffffff;
  return;
}

