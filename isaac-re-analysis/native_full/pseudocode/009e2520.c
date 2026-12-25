/* Static decompiler output; not original source. Address 0x009e2520 */

void FUN_009e2520(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  
  puVar4 = in_EDX + 4;
  if (0xf < (uint)in_EDX[5]) {
    in_EDX = (undefined4 *)*in_EDX;
  }
  puVar4 = (undefined4 *)FUN_00651b10(0,in_EDX,*puVar4);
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

