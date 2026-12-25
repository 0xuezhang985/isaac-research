/* Static decompiler output; not original source. Address 0x007197d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_007197d0(char param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int in_ECX;
  float local_3c;
  float local_38;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
  local_3c = (float)(*(int *)(in_ECX + 0x24) % iVar1) * 40.0 + 40.0;
  local_38 = (float)(*(int *)(in_ECX + 0x24) / iVar1) * 40.0 + 120.0;
  if (*(int *)(in_ECX + 0xc) == 1) {
    FUN_0071af10();
    FUN_0071af60();
  }
  iVar2 = DAT_00c71678;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 5) {
    if (param_1 == '\0') {
      iVar1 = *(int *)(in_ECX + 0xc);
      if (iVar1 == 2) {
        return 0;
      }
      if ((iVar1 != 1) && (*(int *)(in_ECX + 400) < 1)) {
        if (iVar1 != 3) {
          return 1;
        }
        *(undefined4 *)(in_ECX + 0xc) = 2;
        *(undefined4 *)(in_ECX + 0x3c) = 0;
        if (*(uint *)(in_ECX + 0x24) < 0x1c0) {
          *(undefined4 *)(*(int *)(iVar2 + 0x18300) + 0x76c + *(uint *)(in_ECX + 0x24) * 4) = 900;
        }
        FUN_006ff2a0(&local_3c,0x42200000,0x42780000,1,0,DAT_00c79100,DAT_00c79104,DAT_00c79108,
                     DAT_00c7910c,4,0,0);
        FUN_00703190(&local_3c,0);
        uVar3 = FUN_006eef60();
        FUN_00428b20(1000,1,&local_3c,&DAT_00c7b640,0,0,uVar3);
        return 1;
      }
      *(undefined4 *)(in_ECX + 0xc) = 3;
      return 1;
    }
  }
  else if (iVar1 == 0x16) {
    if (*(int *)(in_ECX + 0xc) == 1) {
      *(undefined4 *)(in_ECX + 0xc) = 4;
      FUN_0040ccd0("ss_broken",9);
      FUN_0071aa90();
      return 0;
    }
  }
  else {
    if (iVar1 == 3) {
      return 0;
    }
    if (iVar1 == 0x18) {
      return 0;
    }
  }
  if ((*(int *)(in_ECX + 0xc) != 1) && (*(int *)(in_ECX + 0xc) != 4)) {
    return 0;
  }
  FUN_0071b100();
  *(undefined4 *)(in_ECX + 0xc) = 2;
  *(undefined4 *)(in_ECX + 0x3c) = 0;
  if (*(uint *)(in_ECX + 0x24) < 0x1c0) {
    *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + *(uint *)(in_ECX + 0x24) * 4) = 900;
  }
  uVar3 = FUN_00407170();
  uVar4 = FUN_006eef60();
  FUN_00703330(&local_3c,4,(uVar4 & 1) + 2,0x40a00000,uVar3,0x47c35000,0);
  FUN_0071aaf0();
  FUN_0071b410(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0x14),0,0,
               *(undefined4 *)(param_2 + 0x24));
  FUN_0071b1c0();
  FUN_0071dee0();
  return 1;
}

