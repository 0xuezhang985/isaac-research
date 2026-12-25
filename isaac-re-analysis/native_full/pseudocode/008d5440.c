/* Static decompiler output; not original source. Address 0x008d5440 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008d5440(float *param_1)

{
  code *pcVar1;
  undefined *puVar2;
  int in_ECX;
  float *pfVar3;
  int *piVar4;
  undefined4 in_stack_ffffff90;
  int iVar5;
  char *in_stack_ffffff94;
  undefined4 uVar6;
  undefined1 local_5c [20];
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_44 = *(int *)(in_ECX + 0x38);
  if (local_44 != 0) {
    if (*(int *)(in_ECX + 0x338) == 0) {
      pfVar3 = (float *)0x0;
    }
    else {
      in_stack_ffffff94 = "CollectibleTitle";
      in_stack_ffffff90 = 0x8d5482;
      pfVar3 = (float *)FUN_0040ace0("CollectibleTitle");
      local_44 = *(int *)(in_ECX + 0x38);
    }
    local_40 = *pfVar3 + *param_1;
    local_3c = pfVar3[1] + param_1[1];
    FUN_0040c550(in_ECX + 0x3c);
    FUN_008d5990(local_44,&local_40,0x69,in_stack_ffffff90,in_stack_ffffff94);
    local_44 = *(undefined4 *)(in_ECX + 0x48);
    local_48 = *(int *)(in_ECX + 0x44);
    if (*(int *)(in_ECX + 0x338) == 0) {
      pfVar3 = (float *)0x0;
    }
    else {
      pfVar3 = (float *)FUN_0040ace0("CollectibleDesc");
    }
    local_40 = *pfVar3 + *param_1;
    local_3c = pfVar3[1] + param_1[1];
    iVar5 = local_48;
    FUN_008d5f70(*(undefined4 *)(in_ECX + 0x38),&local_40,0x82,local_48,local_44);
    piVar4 = *(int **)(in_ECX + 0x38);
    if (*piVar4 == 0) {
      if (*(int *)(in_ECX + 0x338) == 0) {
        pfVar3 = (float *)0x0;
      }
      else {
        pfVar3 = (float *)FUN_0040ace0("CollectibleItemPools");
        piVar4 = *(int **)(in_ECX + 0x38);
      }
      local_40 = *param_1 + *pfVar3;
      local_3c = pfVar3[1] + param_1[1];
      iVar5 = piVar4[1];
      FUN_008d6b30(iVar5,&local_40);
    }
    if (*(int *)(in_ECX + 0x14) == 1) {
      puVar2 = &DAT_00c79118;
      if ((DAT_00c7911c & 1) == 0) {
        puVar2 = DAT_00c379b8;
      }
      uVar6 = 0x8d5599;
      DAT_00c379b8 = puVar2;
      FUN_00407170();
      FUN_0040c550((undefined4 *)(in_ECX + 0x640));
      FUN_00683060(1,iVar5,uVar6);
      pcVar1 = *(code **)(**(int **)(in_ECX + 0x640) + 0x20);
      FUN_00a0f550(0xffffffff);
      if (*(int *)(in_ECX + 0x338) == 0) {
        pfVar3 = (float *)0x0;
      }
      else {
        pfVar3 = (float *)FUN_0040ace0("CollectibleTitle");
      }
      local_40 = *pfVar3 + *param_1 + 1.0;
      local_3c = pfVar3[1] + param_1[1] + 1.0;
      (*pcVar1)(&local_40,local_5c);
    }
  }
  return;
}

