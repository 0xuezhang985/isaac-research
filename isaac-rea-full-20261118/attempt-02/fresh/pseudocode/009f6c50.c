/* Static decompiler output; not original source. Address 0x009f6c50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_009f6c50(int param_1,int *param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int in_ECX;
  float in_XMM3_Da;
  int local_98;
  int *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_84;
  int local_80;
  float local_7c;
  undefined1 local_78 [16];
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_98;
  local_84 = param_1;
  local_94 = param_2;
  iVar2 = *(int *)(in_ECX + 4);
  local_98 = 0;
  iVar3 = local_98;
  if (((iVar2 != 0) && (iVar3 = iVar2, *(int *)(iVar2 + 0x28) != 1)) &&
     (iVar3 = local_98, *(int *)(iVar2 + 0x28) == 3)) {
    iVar3 = *(int *)(iVar2 + 0x410);
  }
  local_98 = iVar3;
  local_80 = iVar2;
  local_7c = in_XMM3_Da;
  local_88 = FUN_006eef60();
  iVar3 = *(int *)(in_ECX + 4);
  if (iVar3 == 0) {
    local_90 = DAT_00c7b640;
    local_8c = DAT_00c7b644;
  }
  else {
    local_90 = *(undefined4 *)(iVar3 + 0x33c);
    local_8c = *(undefined4 *)(iVar3 + 0x340);
  }
  piVar4 = (int *)FUN_006fe410(8,local_94,&local_90,&DAT_00c7b640,iVar2,0,local_88,0);
  if ((piVar4 == (int *)0x0) || (piVar4[10] != 8)) {
    piVar4 = (int *)0x0;
  }
  piVar1 = piVar4 + 0xef;
  if (piVar4[0xef] != 0) {
    local_94 = piVar1;
    FUN_004cf210(&local_94);
  }
  *piVar1 = local_84;
  if (local_84 != 0) {
    FUN_004cdcf0(piVar1);
  }
  piVar4[0xd3] = 0;
  piVar4[0xd4] = -0x3ee00000;
  if (local_98 != 0) {
    uVar5 = FUN_006eef60(local_80);
    FUN_007bf6c0(local_78,0xd,0x3f800000,(uVar5 & 1) * 2 + -1);
    (**(code **)(*piVar4 + 0x3c))(&local_84,0xffffffff,0xff,0,1);
    piVar4[0x104] = iStack_68;
    piVar4[0x105] = iStack_64;
    piVar4[0x106] = iStack_60;
    piVar4[0x107] = iStack_5c;
    (**(code **)(*piVar4 + 0x40))(uStack_58);
  }
  if (360.0 < ABS(local_7c)) {
    FUN_00499d20();
  }
  if (local_7c <= 180.0) {
    if (local_7c < -180.0) {
      local_7c = local_7c + 360.0;
    }
  }
  else {
    local_7c = local_7c - 360.0;
  }
  piVar4[0x10f] = (int)local_7c;
  if (param_3 != '\0') {
    piVar4[0x5a] = piVar4[0x5a] | 0x200000;
    piVar4[0x5b] = piVar4[0x5b];
  }
  return piVar4;
}

