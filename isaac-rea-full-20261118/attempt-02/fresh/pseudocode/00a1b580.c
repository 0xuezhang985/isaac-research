/* Static decompiler output; not original source. Address 0x00a1b580 */

void FUN_00a1b580(undefined4 param_1,undefined4 param_2,undefined4 *param_3,float param_4,
                 float param_5,float param_6,float param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar5;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  int in_stack_00000034;
  undefined1 local_1b8 [112];
  undefined4 *local_148;
  undefined1 *local_144;
  undefined4 *local_140;
  undefined2 local_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 local_114 [50];
  undefined1 local_4c [36];
  float local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_1c = (float)in_ECX;
  iVar2 = FUN_00a1b410(param_1,*(undefined4 *)(in_stack_00000034 + 0x10));
  if (iVar2 == -1) {
    return;
  }
  iVar5 = *(int *)(in_ECX + 0x28);
  local_14 = (float)(int)*(short *)(iVar5 + 0x10 + iVar2 * 0x14);
  local_24 = iVar5;
  iVar3 = FUN_00a1b4a0(*param_3,param_1);
  local_28 = (float)iVar3 * param_6;
  fVar8 = param_4 - local_28;
  param_4 = fVar8;
  if (*(int *)(in_stack_00000034 + 0x14) == 0) {
    local_10 = (float)*(ushort *)(iVar5 + 8 + iVar2 * 0x14);
    local_c = (float)*(ushort *)(iVar5 + 10 + iVar2 * 0x14);
    local_20 = (float)*(ushort *)(iVar5 + 4 + iVar2 * 0x14);
    local_1c = (float)*(ushort *)(iVar5 + 6 + iVar2 * 0x14);
    fVar7 = param_6;
    FUN_00a11160(&local_20,&local_10,extraout_ECX);
    local_10 = (float)*(ushort *)(iVar5 + 8 + iVar2 * 0x14) * fVar7;
    local_c = (float)*(ushort *)(iVar5 + 10 + iVar2 * 0x14) * param_7;
    local_20 = (float)(int)*(short *)(iVar5 + 0xc + iVar2 * 0x14) * fVar7 + fVar8;
    local_1c = (float)(int)*(short *)(iVar5 + 0xe + iVar2 * 0x14) * param_7 + param_5;
    FUN_00a10e70(&local_20,&local_10,&stack0x00000020);
    (**(code **)(**(int **)(*(int *)(in_ECX + 0x3c) +
                           (uint)*(byte *)(iVar5 + 0x12 + iVar2 * 0x14) * 8) + 0x14))
              (local_4c,local_1b8,&DAT_00c37944);
  }
  else {
    local_148 = &param_1;
    local_144 = (undefined1 *)&param_2;
    local_140 = param_3;
    FUN_00a11080();
    FUN_00a0f550(0xffffffff);
    FUN_00a10c00(extraout_ECX_00);
    FUN_00a0f550(0xffffffff);
    FUN_00a0f550(0xffffffff);
    FUN_00a0f550(0xffffffff);
    FUN_00a0f550(0xffffffff);
    local_13c = *(undefined2 *)(iVar5 + 0x10 + iVar2 * 0x14);
    local_18 = (float)*(ushort *)(iVar5 + 8 + iVar2 * 0x14);
    local_14 = (float)*(ushort *)(iVar5 + 10 + iVar2 * 0x14);
    local_10 = (float)*(ushort *)(iVar5 + 4 + iVar2 * 0x14);
    local_c = (float)*(ushort *)(iVar5 + 6 + iVar2 * 0x14);
    puVar4 = (undefined4 *)FUN_00a11160(&local_10,&local_18,extraout_ECX_01);
    local_138 = *puVar4;
    uStack_134 = puVar4[1];
    uStack_130 = puVar4[2];
    uStack_12c = puVar4[3];
    local_128 = puVar4[4];
    uStack_124 = puVar4[5];
    uStack_120 = puVar4[6];
    uStack_11c = puVar4[7];
    local_118 = puVar4[8];
    local_10 = (float)*(ushort *)(iVar5 + 8 + iVar2 * 0x14) * param_6;
    local_c = (float)*(ushort *)(iVar5 + 10 + iVar2 * 0x14) * param_7;
    local_18 = (float)(int)*(short *)(iVar5 + 0xc + iVar2 * 0x14) * param_6 + param_4;
    local_14 = (float)(int)*(short *)(iVar5 + 0xe + iVar2 * 0x14) * param_7 + param_5;
    puVar4 = (undefined4 *)FUN_00a10e70(&local_18,&local_10,&stack0x00000020);
    puVar6 = local_114;
    for (iVar5 = 0x1c; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    cVar1 = (**(code **)(in_stack_00000034 + 0x14))
                      (&local_148,*(undefined4 *)(in_stack_00000034 + 0x18));
    if (cVar1 == '\0') {
      return;
    }
    (**(code **)(**(int **)(*(int *)((int)local_1c + 0x3c) +
                           (uint)*(byte *)(local_24 + 0x12 + iVar2 * 0x14) * 8) + 0x14))
              (&local_138,local_114,&DAT_00c37944);
  }
  *param_3 = param_1;
  return;
}

