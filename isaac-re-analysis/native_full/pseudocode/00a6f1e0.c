/* Static decompiler output; not original source. Address 0x00a6f1e0 */

int FUN_00a6f1e0(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  int *unaff_EBX;
  int *piVar4;
  int *piVar5;
  undefined8 local_14;
  
  local_14 = CONCAT44(local_14._4_4_,(int *)(in_ECX + 0x10));
  (**(code **)(*(int *)(in_ECX + 0x10) + 0xc))(0xffffffff);
  local_14 = 0;
  piVar5 = (int *)**(int **)(in_ECX + 0x1c);
  piVar4 = (int *)(in_ECX + 0x10);
  if (piVar5 != *(int **)(in_ECX + 0x1c)) {
    do {
      iVar3 = FUN_00a9dea0(param_1,param_2,&local_14);
      if (iVar3 != 0) {
        (**(code **)(*(int *)(in_ECX + 0x10) + 0x10))();
        puVar1 = (uint *)(in_ECX + 0x30);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + (uint)local_14;
        *(int *)(in_ECX + 0x34) =
             *(int *)(in_ECX + 0x34) + local_14._4_4_ + (uint)CARRY4(uVar2,(uint)local_14);
        return iVar3;
      }
      piVar5 = (int *)*piVar5;
      piVar4 = unaff_EBX;
    } while (piVar5 != (int *)*(int *)(in_ECX + 0x1c));
  }
  (**(code **)(*piVar4 + 0x10))();
  return 0;
}

