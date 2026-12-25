/* Static decompiler output; not original source. Address 0x00634000 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_00634000(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  bool bVar3;
  bool bVar4;
  float fVar5;
  undefined1 auStack_68 [11];
  bool local_5d;
  float local_5c;
  int local_58;
  int local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined8 local_20;
  int local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)auStack_68;
  iVar2 = *(int *)(*(int *)(in_ECX + 0x410) + 0x2ef8);
  if ((iVar2 == 0) || (iVar2 != 0x7f)) {
    iVar2 = FUN_007cb6e0(0x7f);
    bVar4 = false;
    bVar3 = iVar2 == 0;
  }
  else {
    if (*(char *)(*(int *)(in_ECX + 0x410) + 0x2ef0) != '\0') {
      local_5d = true;
      goto LAB_00634064;
    }
    iVar1 = FUN_007cb6e0(0x7f);
    bVar4 = SBORROW4(iVar1,1);
    iVar2 = iVar1 + -1;
    bVar3 = iVar1 == 1;
  }
  bVar4 = bVar4 == iVar2 < 0;
  local_5d = !bVar3 && bVar4;
  if (bVar3 || !bVar4) {
    return local_5d;
  }
LAB_00634064:
  local_50 = param_1[0x10a];
  iStack_4c = param_1[0x10b];
  iStack_48 = param_1[0x10c];
  iStack_44 = param_1[0x10d];
  local_18 = param_1[0x46];
  local_40 = param_1[0x3c];
  iStack_3c = param_1[0x3d];
  iStack_38 = param_1[0x3e];
  iStack_34 = param_1[0x3f];
  local_30 = param_1[0x40];
  iStack_2c = param_1[0x41];
  iStack_28 = param_1[0x42];
  iStack_24 = param_1[0x43];
  local_20 = *(undefined8 *)(param_1 + 0x44);
  local_5c = (float)param_1[0x104];
  local_58 = param_1[0x105];
  local_54 = param_1[0x208];
  FUN_00633ea0(&local_50,&local_40,&local_5c,&local_58,&local_54,0);
  FUN_00676150(local_50,iStack_4c,iStack_48,iStack_44);
  (**(code **)(*param_1 + 0x3c))(&local_40,0xffffffff,0xff,0,1);
  param_1[0x104] = (int)local_5c;
  fVar5 = local_5c;
  FUN_00676020();
  iVar2 = DAT_00c71678;
  param_1[0xd4] = (int)fVar5;
  if ((*(int *)(*(int *)(iVar2 + 0x18300) + 8) == 0x10) &&
     (param_1[0xd4] = -0x3e700000, -5.1 < local_5c)) {
    param_1[0x104] = -0x3f5ccccd;
  }
  param_1[0x105] = local_58;
  param_1[0x208] = local_54;
  return local_5d;
}

