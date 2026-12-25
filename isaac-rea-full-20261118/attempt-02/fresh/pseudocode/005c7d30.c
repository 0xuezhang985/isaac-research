/* Static decompiler output; not original source. Address 0x005c7d30 */

void FUN_005c7d30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [12];
  
  iVar1 = *(int *)(param_1 + 0x3bc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 1)) {
    if ((int)(*(int *)(iVar1 + 0x1774) - *(int *)(iVar1 + 6000) & 0xfffffff0U) < 0x28a1) {
      FUN_00a112c0(0x10,"Collectible ID out of bounds!\n");
    }
    uVar2 = FUN_007e90f0();
    local_18 = *(undefined4 *)(param_1 + 0x33c);
    local_14 = *(undefined4 *)(param_1 + 0x340);
    uVar3 = FUN_00813520(local_10,&local_18,0x42200000,1,0,0);
    piVar4 = (int *)FUN_006fe410(3,0xe0,uVar3,&DAT_00c7b640,iVar1,0,uVar2,0);
    piVar4[0x5a] = piVar4[0x5a] & 0xfffffffb;
    piVar4[0x5b] = piVar4[0x5b];
    (**(code **)(*piVar4 + 0xc))();
  }
  return;
}

