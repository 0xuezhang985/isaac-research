/* Static decompiler output; not original source. Address 0x00a62910 */

undefined4 FUN_00a62910(char *param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  undefined4 extraout_ECX;
  longlong lVar6;
  undefined4 in_stack_ffffffb4;
  char *pcVar7;
  undefined4 uVar8;
  undefined1 auStack_30 [20];
  undefined1 auStack_1c [4];
  int *local_18;
  char *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1313f;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a8b190(in_ECX[1]);
  in_ECX[1] = 0;
  *in_ECX = 0;
  *(undefined1 *)(in_ECX + 4) = 0;
  FUN_00709150(extraout_ECX);
  pcVar7 = (char *)0xa62965;
  piVar3 = (int *)FUN_00a0f4c0(0x20,uVar2);
  local_18 = piVar3;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    *piVar3 = (int)KAGE::System::TheoraDataSourceKAGE::vftable;
    piVar3[1] = 0;
    local_14 = param_1 + 1;
    piVar3[5] = 0;
    piVar3[6] = 0xf;
    *(undefined1 *)(piVar3 + 1) = 0;
    pcVar7 = param_1;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_0040ccd0(param_1,(int)pcVar7 - (int)local_14);
    local_8 = CONCAT31(local_8._1_3_,2);
    in_stack_ffffffb4 = 0xa629cb;
    iVar4 = FUN_00a178d0(param_1,0);
    piVar3[7] = iVar4;
    pcVar7 = param_1;
  }
  local_8 = 0xffffffff;
  *in_ECX = (int)piVar3;
  uVar8 = 0xa629e4;
  lVar6 = (**(code **)(*piVar3 + 8))();
  if (lVar6 == 0) {
    if ((undefined4 *)*in_ECX != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*in_ECX)(1);
      *in_ECX = 0;
      ExceptionList = local_10;
      return 0;
    }
  }
  else {
    iVar4 = FUN_00a8ab60(*in_ECX,in_stack_ffffffb4,pcVar7,uVar8);
    in_ECX[1] = iVar4;
    if (iVar4 != 0) {
      FUN_00a0f550(0);
      iVar5 = *(int *)(iVar4 + 0x60);
      if (*(char *)(iVar4 + 0x40) != '\0') {
        iVar5 = iVar5 / 2;
      }
      uVar8 = FUN_00a11f30(auStack_1c,iVar5,*(undefined4 *)(iVar4 + 100),"VideoPlayerImage",
                           auStack_30);
      local_8 = 3;
      FUN_007090c0(uVar8);
      local_8 = 4;
      if (local_18 != (int *)0x0) {
        cVar1 = (**(code **)(*local_18 + 0xc))();
        if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
          (*DAT_00c71644)(auStack_1c);
        }
      }
      local_8 = 0xffffffff;
      piVar3 = (int *)in_ECX[2];
      if ((piVar3[0xc] != 1) || (piVar3[0xd] != 1)) {
        (**(code **)(*piVar3 + 0x44))(1,1);
        piVar3[0xc] = 1;
        piVar3[0xd] = 1;
        piVar3 = (int *)in_ECX[2];
      }
      (**(code **)(DAT_00c798e0 + 0x20))(piVar3,0,1);
      FUN_00a18230();
      FUN_00a13460(1);
      ExceptionList = local_10;
      return 1;
    }
  }
  ExceptionList = local_10;
  return 0;
}

