/* Static decompiler output; not original source. Address 0x00aedec0 */

void FUN_00aedec0(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  
  if (((uint *)0xc69dff < param_1) && (param_1 < &DAT_00c6a040)) {
    FUN_00aee500(param_1 + 2,1,0);
    FUN_00aee500(param_1,param_2,0);
    return;
  }
  puVar1 = param_1 + 2;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  param_1[3] = param_1[3] + (uint)(0xfffffffe < uVar2);
  uVar2 = *param_1;
  *param_1 = *param_1 + param_2;
  param_1[1] = param_1[1] + (uint)CARRY4(uVar2,param_2);
  return;
}

