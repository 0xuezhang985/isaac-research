/* Static decompiler output; not original source. Address 0x00613c20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_00613c20(float *param_1)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  float fVar3;
  int iVar4;
  float fVar5;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(char *)(*(int *)(in_ECX + 0x410) + 0x173) != '\0') {
    return (int *)0x0;
  }
  fVar3 = param_1[1];
  fVar5 = *param_1 + *param_1;
  local_3c = -23.0;
  local_40 = fVar5 - fVar3 * 9.0;
  fVar5 = -8.0 - fVar5;
  if (*(int *)(in_ECX + 0x2c) == 0xce) {
    local_3c = -18.0;
    local_40 = DAT_00c7b640;
    fVar5 = DAT_00c7b644;
  }
  local_3c = local_3c + fVar5;
  local_40 = local_40 + 0.0;
  FUN_00499d60(3,&local_40);
  fVar3 = fVar3 * 57.295776;
  piVar2 = (int *)FUN_0096f310(2,in_ECX + 0x33c,fVar3);
  *(undefined1 *)((int)piVar2 + 0x515) = 1;
  *(undefined1 *)(piVar2 + 0x139) = 1;
  FUN_0060dc40();
  (**(code **)(*piVar2 + 0x40))(fVar3 * 3.5);
  if ((param_1[1] <= -0.5 && param_1[1] != -0.5) || (*param_1 <= -0.5 && *param_1 != -0.5)) {
    iVar4 = -0x3ee00000;
  }
  else {
    iVar4 = 0x453b8000;
  }
  piVar2[0xd6] = iVar4;
  FUN_00407170();
  if (*(char *)(in_ECX + 0xdc8) != '\0') {
    local_38 = 0x3e4ccccd;
    uStack_34 = 0x3f800000;
    uStack_30 = 0;
    uStack_2c = 0x3f800000;
    local_10 = 0;
    local_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    local_18 = 0x3f8000003f800000;
  }
  if (*(int *)(in_ECX + 0x410) != 0) {
    cVar1 = FUN_007db700();
    if (cVar1 != '\0') {
      uStack_2c = 0x3e800000;
    }
  }
  (**(code **)(*piVar2 + 0x3c))(&local_38,0xffffffff,0xff,0,1);
  (**(code **)(*piVar2 + 0xc))();
  FUN_006341a0(piVar2);
  FUN_0064bb70(piVar2);
  return piVar2;
}

