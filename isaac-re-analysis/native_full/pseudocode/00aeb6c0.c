/* Static decompiler output; not original source. Address 0x00aeb6c0 */

int FUN_00aeb6c0(uint param_1,int param_2)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  bool bVar7;
  
  iVar4 = *(int *)(param_1 + 0x68);
  for (piVar6 = (int *)(param_1 + 0x6c); piVar6 < (int *)(iVar4 * 0x30 + 0x6c + param_1);
      piVar6 = piVar6 + *piVar6 * 0xc) {
    if (piVar6[6] == 0) {
      FUN_00aec930(piVar6,param_2);
      piVar6[6] = 0;
    }
  }
  uVar2 = FUN_00ae8090(0xc,*(undefined4 *)(param_2 + 0x1c0));
  FUN_00aebb90(param_1,uVar2);
  FUN_00aedf30(*(int *)(param_2 + 0x1c0) + 0xc0,1);
  FUN_00aecd30(*(int *)(param_1 + 0x58) * -0x8000,param_2);
  LOCK();
  *(undefined4 *)(param_1 + 100) = 0;
  UNLOCK();
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 1;
  uVar5 = DAT_00c711c0;
  do {
    *(uint *)(param_1 + 0x40) = uVar5 & 0xffc00000;
    LOCK();
    uVar3 = uVar5;
    uVar1 = uVar5 + 1 & 0x3fffff | param_1;
    if (uVar5 != DAT_00c711c0) {
      uVar3 = DAT_00c711c0;
      uVar1 = DAT_00c711c0;
    }
    DAT_00c711c0 = uVar1;
    UNLOCK();
    bVar7 = uVar3 != uVar5;
    uVar5 = uVar3;
  } while (bVar7);
  LOCK();
  iVar4 = DAT_00c71200;
  DAT_00c71200 = DAT_00c71200 + 1;
  UNLOCK();
  return iVar4;
}

