/* Static decompiler output; not original source. Address 0x00686730 */

void FUN_00686730(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_00c71678;
  if ((((DAT_00c71678 != 0) && (*(int *)(DAT_00c71678 + 0x68d78) == 2)) && (0x1f < param_2)) &&
     (param_2 < 0x80)) {
    puVar4 = (undefined4 *)(DAT_00c71678 + 0x68d94);
    puVar2 = puVar4;
    if (0xf < *(uint *)(DAT_00c71678 + 0x68da8)) {
      puVar2 = (undefined4 *)*puVar4;
    }
    iVar3 = *(int *)(DAT_00c71678 + 0x68e80) - (int)puVar2;
    FUN_00693d20(iVar3,puVar2,param_2);
    if (0xf < *(uint *)(iVar1 + 0x68da8)) {
      puVar4 = (undefined4 *)*puVar4;
    }
    *(undefined4 *)(iVar1 + 0x68e84) = 0;
    *(int *)(iVar1 + 0x68e80) = iVar3 + 1 + (int)puVar4;
    FUN_006924d0();
  }
  return;
}

