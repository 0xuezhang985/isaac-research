/* Static decompiler output; not original source. Address 0x00651d50 */

void FUN_00651d50(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  
  puVar4 = param_1 + 4;
  if (0xf < (uint)param_1[5]) {
    param_1 = (undefined4 *)*param_1;
  }
  puVar4 = (undefined4 *)FUN_004997f0(param_1,*puVar4);
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *in_ECX = *puVar4;
  in_ECX[1] = uVar1;
  in_ECX[2] = uVar2;
  in_ECX[3] = uVar3;
  *(undefined8 *)(in_ECX + 4) = *(undefined8 *)(puVar4 + 4);
  puVar4[4] = 0;
  puVar4[5] = 0xf;
  *(undefined1 *)puVar4 = 0;
  return;
}

