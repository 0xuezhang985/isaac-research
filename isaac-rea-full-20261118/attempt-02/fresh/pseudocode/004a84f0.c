/* Static decompiler output; not original source. Address 0x004a84f0 */

void FUN_004a84f0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_ECX;
  int iVar7;
  undefined1 local_14 [8];
  int *local_c;
  int *local_8;
  
  iVar1 = *(int *)(in_ECX + 0x28);
  iVar2 = *(int *)(in_ECX + 0x2c);
  local_8 = (int *)in_ECX;
  uVar3 = FUN_006eef60();
  if ((uVar3 & 1) == 0) {
    piVar4 = &DAT_00b1e980;
    local_c = (int *)0x0;
    while ((iVar7 = piVar4[-2], iVar1 != iVar7 || (iVar2 != piVar4[-1]))) {
      if ((iVar1 == *piVar4) && (iVar2 == piVar4[1])) goto LAB_004a857c;
      local_c = (int *)((int)local_c + 1);
      piVar4 = piVar4 + 5;
      if (0xb1ebff < (int)piVar4) {
        return;
      }
    }
  }
  else {
    piVar4 = &DAT_00b1ebec;
    local_c = (int *)&DAT_0000001f;
    while ((iVar7 = piVar4[-2], iVar1 != iVar7 || (iVar2 != piVar4[-1]))) {
      if ((iVar1 == *piVar4) && (iVar2 == piVar4[1])) goto LAB_004a857c;
      local_c = (int *)((int)local_c + -1);
      piVar4 = piVar4 + -5;
      if ((int)piVar4 < 0xb1e980) {
        return;
      }
    }
  }
  iVar7 = *piVar4;
LAB_004a857c:
  uVar3 = FUN_006eef60();
  if ((int)(uVar3 % 100) < *(int *)(&UNK_00b1e988 + (int)local_c * 0x14)) {
    uVar5 = FUN_006eef60();
    uVar6 = FUN_0081e9d0(local_14,0);
    piVar4 = (int *)FUN_00428b20(iVar7,iVar2,uVar6,&DAT_00c7b640,local_8,0,uVar5);
    piVar4[0xe0] = *(int *)((int)local_8 + 900);
    iVar1 = *(int *)((int)local_8 + 900);
    piVar4[0x5a] = piVar4[0x5a] | 0x80040000;
    piVar4[0xe1] = iVar1;
    piVar4[0x5b] = piVar4[0x5b];
    FUN_004a5d10(iVar2,1);
    FUN_004a8680();
    local_8 = (int *)((int)local_8 + 0xbe8);
    if (*local_8 != 0) {
      local_c = local_8;
      FUN_004cf210(&local_c);
    }
    *local_8 = (int)piVar4;
    FUN_004cdcf0(local_8);
    (**(code **)(*piVar4 + 0xc))();
    FUN_00a112c0(1,"Spawned Delirium companion %d:%u\n",iVar7,iVar2);
  }
  return;
}

