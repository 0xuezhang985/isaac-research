/* Static decompiler output; not original source. Address 0x009c8d20 */

undefined4 FUN_009c8d20(uint param_1,ushort *param_2,int *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  ushort *puVar4;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar2 = param_3;
  FUN_009c87e0(param_3);
  puVar4 = param_2;
  local_8 = (uint)*param_2;
  (**(code **)(*(int *)*puVar2 + 0x1c))(&local_8,2,1);
  param_1 = local_8 & 0xffff;
  FUN_00683410(&param_1,2);
  local_8 = (uint)puVar4[2];
  (**(code **)(*(int *)*puVar2 + 0x1c))(&local_8,2,1);
  param_1 = local_8 & 0xffff;
  FUN_00683410(&param_1,2);
  local_8 = (uint)puVar4[4];
  (**(code **)(*(int *)*puVar2 + 0x1c))(&local_8,2,1);
  param_1 = local_8 & 0xffff;
  FUN_00683410(&param_1,2);
  param_3._3_1_ = (char)puVar4[6];
  (**(code **)(*(int *)*puVar2 + 0x1c))((int)&param_3 + 3,1,1);
  param_1 = CONCAT31(param_1._1_3_,param_3._3_1_);
  FUN_00683410(&param_1,1);
  local_14 = *(undefined4 *)(puVar4 + 0xc);
  (**(code **)(*(int *)*puVar2 + 0x1c))(&local_14,4,1);
  param_3 = (int *)local_14;
  FUN_00683410(&param_3,4);
  (**(code **)(*(int *)*puVar2 + 0x1c))(puVar4 + 0xe,4,8);
  FUN_00683410(puVar4 + 0xe,0x20);
  puVar4 = param_2 + 0x1e;
  (**(code **)(*(int *)*puVar2 + 0x1c))(puVar4,4,1);
  param_3 = *(int **)puVar4;
  FUN_00683410(&param_3,4);
  puVar4 = param_2 + 0x20;
  (**(code **)(*(int *)*puVar2 + 0x1c))(puVar4,4,1);
  param_3 = *(int **)puVar4;
  FUN_00683410(&param_3,4);
  puVar4 = param_2 + 0x22;
  (**(code **)(*(int *)*puVar2 + 0x1c))(puVar4,4,1);
  param_3 = *(int **)puVar4;
  FUN_00683410(&param_3,4);
  puVar4 = param_2 + 0x25;
  (**(code **)(*(int *)*puVar2 + 0x1c))(puVar4,2,1);
  param_3 = (int *)(uint)*puVar4;
  FUN_00683410(&param_3,2);
  puVar4 = param_2 + 0x24;
  (**(code **)(*(int *)*puVar2 + 0x1c))(puVar4,2,1);
  param_3 = (int *)(uint)*puVar4;
  FUN_00683410(&param_3,2);
  puVar4 = param_2 + 0x26;
  (**(code **)(*(int *)*puVar2 + 0x1c))(puVar4,4,1);
  param_3 = *(int **)puVar4;
  FUN_00683410(&param_3,4);
  puVar4 = param_2 + 0x2a;
  (**(code **)(*(int *)*puVar2 + 0x1c))(puVar4,4,1);
  param_3 = *(int **)puVar4;
  FUN_00683410(&param_3,4);
  puVar4 = param_2 + 0x2c;
  (**(code **)(*(int *)*puVar2 + 0x1c))(puVar4,4,1);
  param_3 = *(int **)puVar4;
  FUN_00683410(&param_3,4);
  puVar4 = param_2 + 0x2e;
  (**(code **)(*(int *)*puVar2 + 0x1c))(puVar4,4,1);
  param_3 = *(int **)puVar4;
  FUN_00683410(&param_3,4);
  puVar4 = param_2 + 0x30;
  (**(code **)(*(int *)*puVar2 + 0x1c))(puVar4,4,1);
  param_3 = *(int **)puVar4;
  FUN_00683410(&param_3,4);
  puVar4 = param_2 + 0x32;
  (**(code **)(*(int *)*puVar2 + 0x1c))(puVar4,4,1);
  param_3 = *(int **)puVar4;
  FUN_00683410(&param_3,4);
  local_8 = 0;
  do {
    puVar3 = (uint *)(*(int *)(param_2 + 0x34) + local_8);
    uVar1 = *puVar3;
    param_3 = (int *)(uVar1 & 0xffff);
    (**(code **)(*(int *)*puVar2 + 0x1c))(&param_3,2,1);
    local_1c = (uint)param_3 & 0xffff;
    FUN_00683410(&local_1c,2);
    if (uVar1 != 0) {
      (**(code **)(*(int *)*puVar2 + 0x1c))(puVar3 + 1,4,1);
      param_3 = (int *)puVar3[1];
      FUN_00683410(&param_3,4);
      (**(code **)(*(int *)*puVar2 + 0x1c))(puVar3 + 2,4,1);
      param_3 = (int *)puVar3[2];
      FUN_00683410(&param_3,4);
      param_1 = (uint)(ushort)puVar3[3];
      (**(code **)(*(int *)*puVar2 + 0x1c))(&param_1,2,1);
      param_3 = (int *)(param_1 & 0xffff);
      FUN_00683410(&param_3,2);
      (**(code **)(*(int *)*puVar2 + 0x1c))(puVar3 + 4,4,1);
      param_3 = (int *)puVar3[4];
      FUN_00683410(&param_3,4);
      (**(code **)(*(int *)*puVar2 + 0x1c))(puVar3 + 7,4,1);
      param_3 = (int *)puVar3[7];
      FUN_00683410(&param_3,4);
      (**(code **)(*(int *)*puVar2 + 0x1c))(puVar3 + 5,4,1);
      param_3 = (int *)puVar3[5];
      FUN_00683410(&param_3,4);
    }
    puVar4 = param_2;
    local_8 = local_8 + 0x20;
  } while (local_8 < 0x3800);
  local_c = (*(int *)(param_2 + 0x3c) - *(int *)(param_2 + 0x3a)) / 0x78;
  (**(code **)(*(int *)*puVar2 + 0x1c))(&local_c,4,1);
  param_3 = (int *)local_c;
  FUN_00683410(&param_3,4);
  param_3 = (int *)0x0;
  if (local_c != 0) {
    do {
      FUN_009c88e0();
      param_3 = (int *)((int)param_3 + 1);
    } while (param_3 < local_c);
  }
  local_18 = *(undefined4 *)(puVar4 + 0x42);
  (**(code **)(*(int *)*puVar2 + 0x1c))(&local_18,4,1);
  param_3 = (int *)local_18;
  FUN_00683410(&param_3,4);
  param_3 = (int *)**(int **)(puVar4 + 0x40);
  if (param_3 != *(int **)(puVar4 + 0x40)) {
    do {
      puVar3 = (uint *)((int)param_3 + 0x10);
      (**(code **)(*(int *)*puVar2 + 0x1c))(puVar3,4,1);
      param_1 = *puVar3;
      FUN_00683410(&param_1,4);
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&param_3);
      puVar4 = param_2;
    } while (param_3 != (int *)*(int *)(param_2 + 0x40));
  }
  local_10 = (*(int *)(puVar4 + 0x46) - *(int *)(puVar4 + 0x44)) / 0x78;
  (**(code **)(*(int *)*puVar2 + 0x1c))(&local_10,4,1);
  param_3 = (int *)local_10;
  FUN_00683410(&param_3,4);
  param_3 = (int *)0x0;
  if (local_10 != 0) {
    do {
      FUN_009c88e0();
      param_3 = (int *)((int)param_3 + 1);
    } while (param_3 < local_10);
  }
  (**(code **)(*(int *)*puVar2 + 0x1c))(puVar4 + 0x57,2,1);
  param_3 = (int *)(uint)puVar4[0x57];
  FUN_00683410(&param_3,2);
  puVar4 = param_2 + 0x56;
  (**(code **)(*(int *)*puVar2 + 0x1c))(puVar4,2,1);
  param_3 = (int *)(uint)*puVar4;
  FUN_00683410(&param_3,2);
  puVar4 = param_2 + 0x4a;
  (**(code **)(*(int *)*puVar2 + 0x1c))(puVar4,2,8);
  FUN_00683410(puVar4,0x10);
  puVar4 = param_2 + 0x52;
  (**(code **)(*(int *)*puVar2 + 0x1c))(puVar4,1,8);
  FUN_00683410(puVar4,8);
  puVar4 = param_2 + 0x5a;
  (**(code **)(*(int *)*puVar2 + 0x1c))(puVar4,4,1);
  param_3 = *(int **)puVar4;
  FUN_00683410(&param_3,4);
  puVar4 = param_2 + 0x29;
  (**(code **)(*(int *)*puVar2 + 0x1c))(puVar4,2,1);
  param_2 = (ushort *)(uint)*puVar4;
  FUN_00683410(&param_2,2);
  return 1;
}

