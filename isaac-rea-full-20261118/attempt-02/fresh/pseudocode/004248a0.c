/* Static decompiler output; not original source. Address 0x004248a0 */

void FUN_004248a0(float param_1,float param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  undefined2 *_Dst;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  float fVar6;
  size_t local_40;
  undefined4 local_3c;
  float local_34;
  undefined1 local_30 [4];
  int *local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af195d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_3c = 0;
  local_34 = (float)((int)param_1 + 1U & 0xffff);
  local_40 = (int)local_34 * ((int)param_2 + 1U & 0xffff) * 4 + 4;
  local_24 = (float)local_40;
  _Dst = (undefined2 *)FUN_00a230b0(2,&local_40);
  memset(_Dst,0,(size_t)local_24);
  *_Dst = (short)((int)param_1 + 1U);
  uVar5 = (undefined2)((int)param_2 + 1U);
  _Dst[1] = uVar5;
  puVar3 = (undefined4 *)FUN_00a0f4c0(0xc,uVar2);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = local_24;
    *puVar3 = _Dst;
    *(short *)(puVar3 + 2) = SUB42(local_34,0);
    *(undefined2 *)((int)puVar3 + 10) = uVar5;
  }
  uVar2 = (uint)param_2 >> 1 & 0x7fff;
  local_20 = (float)((uint)param_1 >> 1 & 0x7fff);
  param_2 = (float)uVar2;
  param_1 = 0.0;
  local_20 = local_20 * local_20;
  local_28 = param_2 * param_2;
  local_2c = (int *)(local_20 + local_20);
  local_34 = local_28 + local_28;
  local_18 = param_2 * (float)local_2c;
  local_1c = local_34 * 0.0;
  local_24 = (local_28 - (float)uVar2 * local_20) + local_20 * 0.25;
  if (local_1c < local_18) {
    do {
      FUN_00424580((float)uVar2,param_3,param_4,param_5);
      local_1c = local_1c + local_34;
      param_1 = param_1 + 1.0;
      fVar6 = local_1c + local_24;
      if (0.0 <= local_24) {
        local_18 = local_18 - (float)local_2c;
        param_2 = param_2 - 1.0;
        fVar6 = fVar6 - local_18;
      }
      local_24 = fVar6 + local_28;
    } while (local_1c < local_18);
  }
  local_24 = ((param_1 + 0.5) * (param_1 + 0.5) * local_28 +
             (param_2 - 1.0) * (param_2 - 1.0) * local_20) - local_28 * local_20;
  while (0.0 <= param_2) {
    FUN_00424580((float)uVar2,param_3,param_4,param_5);
    local_18 = local_18 - (float)local_2c;
    param_2 = param_2 - 1.0;
    if (local_24 <= 0.0) {
      local_1c = local_1c + local_34;
      local_24 = ((local_24 + local_1c) - local_18) + local_20;
    }
    else {
      local_24 = (local_24 + local_20) - local_18;
    }
  }
  FUN_0040c7f0(0);
  uVar4 = FUN_00a11c70(local_30,*puVar3,puVar3[1],4,"Ellipse");
  local_8 = 0;
  FUN_0040c3b0(uVar4);
  local_8 = 1;
  if (((local_2c != (int *)0x0) && (cVar1 = (**(code **)(*local_2c + 0xc))(), cVar1 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)(local_30);
  }
  FUN_00aef15c(puVar3,0xc);
  ExceptionList = local_10;
  return;
}

