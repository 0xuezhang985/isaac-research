/* Static decompiler output; not original source. Address 0x009b0330 */

int FUN_009b0330(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(in_ECX + 0x368);
  iVar1 = (iVar6 - *(int *)(in_ECX + 0x364)) / 0x48;
  if (iVar6 == *(int *)(in_ECX + 0x36c)) {
    FUN_009b1c40(iVar6,param_1);
  }
  else {
    FUN_007507d0(param_1);
    *(int *)(in_ECX + 0x368) = *(int *)(in_ECX + 0x368) + 0x48;
  }
  *(int *)(*(int *)(in_ECX + 0x368) + -0x44) = iVar1;
  piVar2 = (int *)FUN_009afdb0();
  if (*(int *)(param_1 + 0x18) != 1) {
    FUN_00a112c0(1,"place_room: shape %d\n",*(int *)(param_1 + 0x18));
  }
  iVar6 = 0;
  do {
    iVar5 = *piVar2;
    if ((*(int *)(iVar5 + iVar6) == DAT_00c35d20) && (*(int *)(iVar5 + 4 + iVar6) == DAT_00c35d24))
    {
      return *(int *)(in_ECX + 0x368) + -0x48;
    }
    uVar4 = *(int *)(iVar5 + iVar6) + *(int *)(param_1 + 8);
    uVar3 = *(int *)(param_1 + 0xc) + *(int *)(iVar5 + 4 + iVar6);
    if ((uVar4 < 0xd) && (uVar3 < 0xd)) {
      iVar5 = uVar3 * 0xd + uVar4;
      if (iVar5 < 0) goto LAB_009b03fb;
    }
    else {
      iVar5 = -1;
LAB_009b03fb:
      FUN_00a112c0(0x10,"[LevelGenerator] place_room: invalid room\n");
    }
    iVar6 = iVar6 + 8;
    *(int *)(in_ECX + 0x14 + iVar5 * 4) = iVar1;
  } while( true );
}

