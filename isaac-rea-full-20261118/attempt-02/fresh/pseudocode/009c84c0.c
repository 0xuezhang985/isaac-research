/* Static decompiler output; not original source. Address 0x009c84c0 */

void FUN_009c84c0(uint param_1)

{
  uint *puVar1;
  undefined4 *in_ECX;
  uint uVar2;
  uint uVar3;
  int *in_EDX;
  byte bVar4;
  ushort unaff_BX;
  ushort uVar5;
  undefined4 unaff_EDI;
  uint *puStack_24;
  undefined4 *puStack_20;
  undefined4 *local_1c;
  int *piStack_18;
  
  (**(code **)(*(int *)*in_ECX + 0x14))(&local_1c,2,1);
  puStack_24 = (uint *)(uint)unaff_BX;
  local_1c = in_ECX + 3;
  FUN_00683410(&puStack_24,2);
  uVar2 = (uint)unaff_BX;
  if (param_1 < uVar2) {
    param_1 = uVar2;
  }
  FUN_00423090(param_1,uVar2);
  uVar2 = 0;
  if (in_EDX[3] != 0) {
    do {
      puVar1 = (uint *)(*in_EDX + (uVar2 >> 5) * 4);
      uVar3 = uVar2 & 0x1f;
      uVar2 = uVar2 + 1;
      *puVar1 = *puVar1 & ~(1 << uVar3);
    } while (uVar2 < (uint)in_EDX[3]);
  }
  bVar4 = 0;
  uVar5 = 0;
  if (unaff_BX != 0) {
    do {
      if (bVar4 == 0) {
        (**(code **)(*(int *)*puStack_20 + 0x14))(&stack0xffffffd3,1,1);
        FUN_00683410(&stack0xffffffd4,1);
      }
      if ((uint)uVar5 < (uint)piStack_18[3]) {
        puStack_24 = (uint *)(*piStack_18 + (uint)(uVar5 >> 5) * 4);
        if ((byte)((byte)((uint)unaff_EDI >> 0x18) & (byte)(1 << bVar4)) == 0) {
          uVar2 = *puStack_24 & ~(1 << (uVar5 & 0x1f));
        }
        else {
          uVar2 = *puStack_24 | 1 << (uVar5 & 0x1f);
        }
        *puStack_24 = uVar2;
      }
      uVar5 = uVar5 + 1;
      bVar4 = bVar4 + 1 & 7;
    } while (uVar5 < unaff_BX);
  }
  return;
}

