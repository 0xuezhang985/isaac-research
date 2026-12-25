/* Static decompiler output; not original source. Address 0x0085bed0 */

void FUN_0085bed0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 *in_ECX;
  
  puVar1 = (uint *)in_ECX[4];
  if (puVar1 == (uint *)0x0) {
    uVar3 = in_ECX[3];
  }
  else {
    uVar3 = *puVar1;
    if (uVar3 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar3 = *puVar1;
      if (uVar3 == 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    uVar3 = uVar3 >> ((byte)puVar1[1] & 0x1f) ^ uVar3;
    uVar3 = uVar3 << ((byte)puVar1[2] & 0x1f) ^ uVar3;
    uVar3 = uVar3 >> ((byte)puVar1[3] & 0x1f) ^ uVar3;
    *puVar1 = uVar3;
  }
  FUN_00428b20(*in_ECX,in_ECX[1],param_1,param_2,param_3,in_ECX[2],uVar3);
  return;
}

