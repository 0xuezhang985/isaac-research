/* Static decompiler output; not original source. Address 0x009c85d0 */

void FUN_009c85d0(void)

{
  undefined4 *in_ECX;
  int in_EDX;
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 uStack_34;
  ushort uStack_24;
  undefined4 *puStack_20;
  uint uStack_1c;
  int *local_18 [5];
  
  puStack_20 = (undefined4 *)(uint)(uint3)puStack_20;
  sVar2 = 0;
  local_18[0] = (int *)(uint)*(ushort *)(in_EDX + 0xc);
  uStack_34 = 1;
  uVar3 = 0;
  (**(code **)(*(int *)*in_ECX + 0x1c))(local_18,2);
  uStack_1c = (uint)uStack_24;
  FUN_00683410(&uStack_1c,2);
  uVar1 = 0;
  if (uStack_24 != 0) {
    do {
      sVar2 = sVar2 + 1;
      if (sVar2 == 8) {
        sVar2 = 0;
        (**(code **)(*(int *)*puStack_20 + 0x1c))(&stack0xffffffd7,1,1);
        FUN_00683410(&stack0xffffffd8,1);
      }
      uVar4 = (undefined1)((uint)uVar3 >> 0x18);
      uVar1 = uVar1 + 1;
    } while (uVar1 < uStack_24);
    if (sVar2 != 0) {
      (**(code **)(*(int *)*puStack_20 + 0x1c))(&stack0xffffffd7,1,1);
      uStack_34 = CONCAT31(uStack_34._1_3_,uVar4);
      FUN_00683410(&uStack_34,1);
    }
  }
  return;
}

