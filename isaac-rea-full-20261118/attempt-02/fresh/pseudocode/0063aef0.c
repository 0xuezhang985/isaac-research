/* Static decompiler output; not original source. Address 0x0063aef0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_0063aef0(void)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  float fVar5;
  float in_XMM1_Da;
  float in_XMM2_Da;
  undefined1 auStack_90 [4];
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined1 local_78 [12];
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_90;
  fVar5 = in_XMM1_Da * 0.017453292;
  local_8c = in_XMM2_Da;
  local_88 = fVar5;
  local_84 = in_XMM1_Da;
  FUN_0041d540();
  local_80 = fVar5 * local_8c + 0.0;
  fVar5 = local_88;
  FUN_0041d520();
  local_7c = fVar5 * local_8c - 32.0;
  piVar2 = (int *)FUN_0096f310(2,in_ECX + 0x33c,local_84,3,&local_80);
  *(undefined1 *)((int)piVar2 + 0x515) = 1;
  uVar3 = FUN_006eef60();
  FUN_007bf6c0(local_78,3,0x3f800000,(uVar3 & 1) * 2 + -1,0);
  piVar2[0x10a] = iStack_54;
  piVar2[0x10b] = iStack_50;
  piVar2[0x10c] = iStack_4c;
  piVar2[0x10d] = iStack_48;
  (**(code **)(*piVar2 + 0x3c))(&local_84,0xffffffff,0xff,0,1);
  (**(code **)(*piVar2 + 0x40))(uStack_58);
  if (((uStack_6c & DAT_00c34bb0) == 0 && (uStack_68 & DAT_00c34bb4) == 0) &&
     ((uStack_64 & DAT_00c34bb8) == 0 && (uStack_60 & DAT_00c34bbc) == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  piVar2[0xd6] = 0x453b8000;
  iVar4 = 3;
  if (bVar1) {
    iVar4 = 6;
  }
  piVar2[0x61] = iVar4;
  return piVar2;
}

