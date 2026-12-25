/* Static decompiler output; not original source. Address 0x00ad41d0 */

int FUN_00ad41d0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  void *pvVar4;
  int in_ECX;
  uint uVar5;
  int in_EDX;
  void *pvVar6;
  
  pvVar6 = *(void **)(in_ECX + 0x30);
  pvVar4 = *(void **)(in_ECX + 0x34);
  pvVar3 = *(void **)(in_EDX + 0xc);
  if (pvVar4 < pvVar6) {
    pvVar4 = *(void **)(in_ECX + 0x2c);
  }
  uVar1 = *(uint *)(in_EDX + 0x10);
  uVar5 = uVar1;
  if ((uint)((int)pvVar4 - (int)pvVar6) <= uVar1) {
    uVar5 = (int)pvVar4 - (int)pvVar6;
  }
  if ((uVar5 != 0) && (param_1 == -5)) {
    param_1 = 0;
  }
  *(int *)(in_EDX + 0x14) = *(int *)(in_EDX + 0x14) + uVar5;
  *(uint *)(in_EDX + 0x10) = uVar1 - uVar5;
  if (*(code **)(in_ECX + 0x38) != (code *)0x0) {
    uVar2 = (**(code **)(in_ECX + 0x38))(*(undefined4 *)(in_ECX + 0x3c),pvVar6,uVar5);
    *(undefined4 *)(in_ECX + 0x3c) = uVar2;
    *(undefined4 *)(in_EDX + 0x30) = uVar2;
  }
  memcpy(pvVar3,pvVar6,uVar5);
  pvVar3 = (void *)((int)pvVar3 + uVar5);
  pvVar6 = (void *)((int)pvVar6 + uVar5);
  if (pvVar6 == *(void **)(in_ECX + 0x2c)) {
    pvVar6 = *(void **)(in_ECX + 0x28);
    pvVar4 = *(void **)(in_ECX + 0x34);
    if (*(void **)(in_ECX + 0x34) == *(void **)(in_ECX + 0x2c)) {
      *(void **)(in_ECX + 0x34) = pvVar6;
      pvVar4 = pvVar6;
    }
    uVar1 = *(uint *)(in_EDX + 0x10);
    uVar5 = uVar1;
    if ((uint)((int)pvVar4 - (int)pvVar6) <= uVar1) {
      uVar5 = (int)pvVar4 - (int)pvVar6;
    }
    if ((uVar5 != 0) && (param_1 == -5)) {
      param_1 = 0;
    }
    *(int *)(in_EDX + 0x14) = *(int *)(in_EDX + 0x14) + uVar5;
    *(uint *)(in_EDX + 0x10) = uVar1 - uVar5;
    if (*(code **)(in_ECX + 0x38) != (code *)0x0) {
      uVar2 = (**(code **)(in_ECX + 0x38))(*(undefined4 *)(in_ECX + 0x3c),pvVar6,uVar5);
      *(undefined4 *)(in_ECX + 0x3c) = uVar2;
      *(undefined4 *)(in_EDX + 0x30) = uVar2;
    }
    memcpy(pvVar3,pvVar6,uVar5);
    pvVar3 = (void *)((int)pvVar3 + uVar5);
    pvVar6 = (void *)((int)pvVar6 + uVar5);
  }
  *(void **)(in_EDX + 0xc) = pvVar3;
  *(void **)(in_ECX + 0x30) = pvVar6;
  return param_1;
}

