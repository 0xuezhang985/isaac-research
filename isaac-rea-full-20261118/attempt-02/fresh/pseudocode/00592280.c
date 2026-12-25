/* Static decompiler output; not original source. Address 0x00592280 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00592280(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  int local_38;
  undefined4 *local_30;
  int *local_2c;
  float local_28 [8];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar2 = *(int *)(DAT_00c71678 + 0x18300);
  local_2c = *(int **)(iVar2 + 0x14);
  local_44 = *(float *)(iVar2 + 0x1c);
  local_30 = *(undefined4 **)(iVar2 + 0x20);
  local_38 = in_ECX;
  FUN_006d81c0();
  local_3c = 0.0;
  FUN_0044bcc0(5,&local_3c);
  uVar3 = FUN_006eef60();
  local_40 = (local_44 + (float)local_2c) * 0.5;
  local_3c = (float)local_30 - 58.0;
  piVar4 = (int *)FUN_00428b20(0x3b7,100,&local_40,&DAT_00c7b640,in_ECX,0,uVar3);
  local_2c = piVar4;
  (**(code **)(*piVar4 + 0xc))();
  uVar5 = *(uint *)(in_ECX + 0xbfc) & 3;
  iVar2 = *(int *)(*(int *)(in_ECX + 0xbf4) +
                  (*(int *)(in_ECX + 0xbf8) - 1U & *(uint *)(in_ECX + 0xbfc) >> 2) * 4);
  puVar1 = (undefined4 *)(iVar2 + uVar5 * 4);
  if (*(int *)(iVar2 + uVar5 * 4) != 0) {
    local_30 = puVar1;
    FUN_004cf210(&local_30);
  }
  *puVar1 = piVar4;
  FUN_004cdcf0(puVar1);
  uVar5 = 0;
  local_28[0] = -150.0;
  local_28[1] = -140.0;
  local_28[2] = -50.0;
  local_28[3] = -200.0;
  local_28[4] = 50.0;
  local_28[5] = -200.0;
  local_28[6] = 150.0;
  local_28[7] = -140.0;
  do {
    uVar3 = FUN_006eef60();
    local_48 = (float)piVar4[0xcf] + local_28[uVar5 * 2];
    local_44 = (float)piVar4[0xd0] + local_28[uVar5 * 2 + 1];
    piVar4 = (int *)FUN_00428b20(0x3b7,uVar5 + 0x65,&local_48,&DAT_00c7b640,local_38,0,uVar3);
    (**(code **)(*piVar4 + 0xc))();
    local_30 = *(undefined4 **)(local_38 + 0xbfc);
    uVar6 = (int)local_30 + uVar5 + 1;
    uVar7 = uVar6 & 3;
    iVar2 = *(int *)(*(int *)(in_ECX + 0xbf4) + (uVar6 >> 2 & *(int *)(in_ECX + 0xbf8) - 1U) * 4);
    puVar1 = (undefined4 *)(iVar2 + uVar7 * 4);
    if (*(int *)(iVar2 + uVar7 * 4) != 0) {
      local_30 = puVar1;
      FUN_004cf210(&local_30);
    }
    *puVar1 = piVar4;
    FUN_004cdcf0(puVar1);
    uVar5 = uVar5 + 1;
    piVar4 = local_2c;
  } while (uVar5 < 4);
  return;
}

