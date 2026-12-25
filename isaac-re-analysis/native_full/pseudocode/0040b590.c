/* Static decompiler output; not original source. Address 0x0040b590 */

undefined4 *
FUN_0040b590(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,float param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [24];
  
  FUN_0040b600(param_1,param_7,param_2,param_3,param_4,param_5);
  if ((float)param_1[3] <= param_6 && param_6 != (float)param_1[3]) {
    puVar4 = (undefined4 *)FUN_0040b600(local_1c,param_7,param_2,param_3,param_4,param_5);
    uVar1 = puVar4[1];
    uVar2 = puVar4[2];
    uVar3 = puVar4[3];
    *param_1 = *puVar4;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    param_1[4] = puVar4[4];
  }
  return param_1;
}

