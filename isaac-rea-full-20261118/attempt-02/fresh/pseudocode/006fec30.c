/* Static decompiler output; not original source. Address 0x006fec30 */

int FUN_006fec30(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_006eef60();
  iVar2 = FUN_00428b20(1000,0xcb,param_3,&DAT_00c7b640,0,0,uVar1);
  *(undefined4 *)(iVar2 + 0x47c) = param_1;
  *(undefined4 *)(iVar2 + 0x480) = param_2;
  *(undefined4 *)(iVar2 + 0x484) = *param_3;
  *(undefined4 *)(iVar2 + 0x488) = param_3[1];
  *(undefined4 *)(iVar2 + 0x48c) = DAT_00c7b640;
  uVar1 = DAT_00c7b644;
  *(undefined4 *)(iVar2 + 0x494) = param_5;
  *(undefined4 *)(iVar2 + 0x498) = param_6;
  *(undefined4 *)(iVar2 + 0x49c) = param_7;
  *(undefined4 *)(iVar2 + 0x4a4) = param_9;
  *(undefined4 *)(iVar2 + 0x490) = uVar1;
  *(undefined4 *)(iVar2 + 0x4a0) = 0;
  return iVar2;
}

