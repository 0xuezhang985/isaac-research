/* Static decompiler output; not original source. Address 0x0057e430 */

int FUN_0057e430(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_006ccdd0(1,&DAT_00c7b640,0,param_3);
  *(undefined4 *)(iVar1 + 0x414) = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(iVar1 + 0x418) = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(iVar1 + 0x420) = *(undefined4 *)(param_3 + 0x14);
  *(undefined4 *)(iVar1 + 0x33c) = *param_1;
  *(undefined4 *)(iVar1 + 0x340) = param_1[1];
  *(undefined4 *)(iVar1 + 0x360) = *param_2;
  *(undefined4 *)(iVar1 + 0x364) = param_2[1];
  return iVar1;
}

