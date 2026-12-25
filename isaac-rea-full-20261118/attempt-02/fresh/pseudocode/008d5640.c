/* Static decompiler output; not original source. Address 0x008d5640 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008d5640(float *param_1)

{
  code *pcVar1;
  undefined *puVar2;
  int in_ECX;
  float *pfVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 local_58 [20];
  undefined4 local_44;
  float local_40;
  float local_3c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(in_ECX + 0x4c) != 0) {
    pcVar6 = *(char **)(DAT_00c71678 + 0x24a20);
    uVar4 = 0x8d5670;
    FUN_00417870(pcVar6);
    if (*(int *)(in_ECX + 0x338) == 0) {
      pfVar3 = (float *)0x0;
    }
    else {
      pcVar6 = "TrinketTitle";
      uVar4 = 0x8d568f;
      pfVar3 = (float *)FUN_0040ace0("TrinketTitle");
    }
    uVar5 = *(undefined4 *)(in_ECX + 0x4c);
    local_40 = *param_1 + *pfVar3;
    local_3c = pfVar3[1] + param_1[1];
    FUN_0040c550(in_ECX + 0x50);
    FUN_008d5990(uVar5,&local_40,0x69,uVar4,pcVar6);
    local_44 = *(undefined4 *)(in_ECX + 0x58);
    uVar4 = *(undefined4 *)(in_ECX + 0x5c);
    if (*(int *)(in_ECX + 0x338) == 0) {
      pfVar3 = (float *)0x0;
    }
    else {
      pfVar3 = (float *)FUN_0040ace0("TrinketDesc");
    }
    local_40 = *param_1 + *pfVar3;
    local_3c = pfVar3[1] + param_1[1];
    uVar5 = local_44;
    FUN_008d5f70(*(undefined4 *)(in_ECX + 0x4c),&local_40,0x78,local_44,uVar4);
    if (*(int *)(in_ECX + 0x14) == 2) {
      puVar2 = &DAT_00c79118;
      if ((DAT_00c7911c & 1) == 0) {
        puVar2 = DAT_00c379b8;
      }
      uVar4 = 0x8d574e;
      DAT_00c379b8 = puVar2;
      FUN_00407170();
      FUN_0040c550((undefined4 *)(in_ECX + 0x640));
      FUN_00683060(1,uVar5,uVar4);
      pcVar1 = *(code **)(**(int **)(in_ECX + 0x640) + 0x20);
      FUN_00a0f550(0xffffffff);
      if (*(int *)(in_ECX + 0x338) == 0) {
        pfVar3 = (float *)0x0;
      }
      else {
        pfVar3 = (float *)FUN_0040ace0("TrinketTitle");
      }
      local_40 = *pfVar3 + *param_1 + 0.0;
      local_3c = pfVar3[1] + param_1[1] + 3.0;
      (*pcVar1)(&local_40,local_58);
    }
  }
  return;
}

