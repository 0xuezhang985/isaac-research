/* Static decompiler output; not original source. Address 0x00ae5260 */

void FUN_00ae5260(int param_1,int param_2,int param_3,short *param_4,int param_5,ushort param_6)

{
  short *psVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int local_c;
  int local_8;
  
  psVar1 = param_4 + 0x40;
  if (param_5 < 2) {
    param_5._0_2_ = (undefined2)((int)((int)*param_4 * (uint)param_6 + 0xf) >> 5);
    uVar7 = CONCAT44(CONCAT22((undefined2)param_5,(undefined2)param_5),
                     CONCAT22((undefined2)param_5,(undefined2)param_5));
    *(undefined8 *)(param_4 + 0x40) = uVar7;
    *(undefined8 *)(param_4 + 0x44) = uVar7;
    *(undefined8 *)(param_4 + 0x48) = uVar7;
    *(undefined8 *)(param_4 + 0x4c) = uVar7;
    *(undefined8 *)(param_4 + 0x50) = uVar7;
    *(undefined8 *)(param_4 + 0x54) = uVar7;
    *(undefined8 *)(param_4 + 0x58) = uVar7;
    *(undefined8 *)(param_4 + 0x5c) = uVar7;
    *(undefined8 *)(param_4 + 0x60) = uVar7;
    *(undefined8 *)(param_4 + 100) = uVar7;
    *(undefined8 *)(param_4 + 0x68) = uVar7;
    *(undefined8 *)(param_4 + 0x6c) = uVar7;
    *(undefined8 *)(param_4 + 0x70) = uVar7;
    *(undefined8 *)(param_4 + 0x74) = uVar7;
    *(undefined8 *)(param_4 + 0x78) = uVar7;
    *(undefined8 *)(param_4 + 0x7c) = uVar7;
  }
  else {
    *param_4 = *param_4 * param_6;
    FUN_00ae4830(psVar1,param_4,param_5);
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0xd4) + param_2 * 4);
  iVar6 = *(int *)(param_1 + 0x254) + iVar5;
  uVar4 = *(uint *)(*(int *)(param_1 + 0xd0) + param_2 * 4) >> 6 & 3;
  uVar2 = *(undefined4 *)(param_1 + 0x268 + param_3 * 4);
  if (uVar4 == 2) {
    FUN_00ae4750(iVar6,uVar2,psVar1);
    return;
  }
  iVar5 = *(int *)(param_1 + 0x24c + uVar4 * 4) + iVar5;
  iVar3 = FUN_00ae1900(param_1,&local_c,param_3,
                       *(undefined2 *)(*(int *)(param_1 + 0xd8) + param_2 * 2));
  if (1 < iVar3) {
    FUN_00ae4630(iVar6,local_c + iVar5,local_8 + iVar5);
    return;
  }
  FUN_00ae46e0(iVar6,local_c + iVar5,uVar2,psVar1);
  return;
}

