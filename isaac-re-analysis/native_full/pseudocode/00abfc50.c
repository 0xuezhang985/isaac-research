/* Static decompiler output; not original source. Address 0x00abfc50 */

void FUN_00abfc50(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
                 int *param_6,int param_7)

{
  undefined4 *puVar1;
  int iVar2;
  size_t _Size;
  uint uVar3;
  uint uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar2 = *(int *)(param_1 + 0x1b0);
  if (*(char *)(iVar2 + 0x2c) == '\0') {
    uVar3 = 2;
    if (*(uint *)(iVar2 + 0x34) < 2) {
      uVar3 = *(uint *)(iVar2 + 0x34);
    }
    uVar4 = param_7 - *param_6;
    if (uVar3 <= uVar4) {
      uVar4 = uVar3;
    }
    puVar1 = (undefined4 *)(param_5 + *param_6 * 4);
    local_c = *puVar1;
    if (uVar4 < 2) {
      local_8 = *(undefined4 *)(iVar2 + 0x28);
      *(undefined1 *)(iVar2 + 0x2c) = 1;
    }
    else {
      local_8 = puVar1[1];
    }
    (**(code **)(iVar2 + 0x14))(param_1,param_2,*param_3,&local_c);
  }
  else {
    _Size = *(size_t *)(iVar2 + 0x30);
    if (*(int *)(param_1 + 0x2c) == 0x10) {
      _Size = *(int *)(param_1 + 0x5c) * 2;
    }
    memcpy(*(void **)(param_5 + *param_6 * 4),*(void **)(iVar2 + 0x28),_Size);
    *(undefined1 *)(iVar2 + 0x2c) = 0;
    uVar4 = 1;
  }
  *param_6 = *param_6 + uVar4;
  *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) - uVar4;
  if (*(char *)(iVar2 + 0x2c) == '\0') {
    *param_3 = *param_3 + 1;
  }
  return;
}

