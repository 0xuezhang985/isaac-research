/* Static decompiler output; not original source. Address 0x00aead90 */

void FUN_00aead90(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int local_8;
  
  uVar1 = 0;
  do {
    if (param_1[uVar1] != 0) {
      uVar1 = 0;
      goto LAB_00aeadb0;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  goto LAB_00aeae21;
  while (uVar1 = uVar1 + 1, uVar1 < 4) {
LAB_00aeadb0:
    if (param_1[uVar1] != -1) {
      local_8 = 0;
      iVar2 = FUN_00aeb1a0(param_1,&local_8);
      while (iVar2 != 0) {
        FUN_00ae8400(local_8 * (param_3 >> 7) + param_2,iVar2 * (param_3 >> 7),param_4);
        local_8 = local_8 + iVar2;
        iVar2 = FUN_00aeb1a0(param_1,&local_8);
      }
      goto LAB_00aeae21;
    }
  }
  FUN_00ae8400(param_2,param_3,param_4);
LAB_00aeae21:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

