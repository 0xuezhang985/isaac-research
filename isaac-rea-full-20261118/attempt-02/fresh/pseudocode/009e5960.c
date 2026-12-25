/* Static decompiler output; not original source. Address 0x009e5960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009e5960(int param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  float in_XMM0_Da;
  int local_14;
  undefined4 uStack_10;
  float local_c;
  uint local_8;
  
  puVar5 = DAT_00c71678;
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (param_3 == 1) {
    if ((DAT_00c71678[0x9953] & 0x10000) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = CONCAT31((int3)((DAT_00c71678[0x9953] & 0x10000) >> 8),1);
    }
    FUN_009e6940(*DAT_00c71678,DAT_00c71678[1],uVar2);
    if (0.0 < in_XMM0_Da) {
      local_14 = param_1;
      uStack_10 = CONCAT31(uStack_10._1_3_,param_4);
      local_c = in_XMM0_Da;
      iVar3 = FUN_009e6740(param_2);
      iVar4 = iVar3;
      if (0 < iVar3) {
        do {
          puVar1 = *(undefined8 **)(in_ECX + 0x60);
          if (puVar1 == *(undefined8 **)(in_ECX + 100)) {
            FUN_0069ee50(puVar1,&local_14);
          }
          else {
            *puVar1 = CONCAT44(uStack_10,local_14);
            *(float *)(puVar1 + 1) = local_c;
            *(int *)(in_ECX + 0x60) = *(int *)(in_ECX + 0x60) + 0xc;
          }
          iVar4 = iVar4 + -1;
          puVar5 = DAT_00c71678;
        } while (iVar4 != 0);
      }
      if ((param_1 == 0xb) && (*(char *)(puVar5 + 2) != '\0')) {
        *(int *)(in_ECX + 0x74) = *(int *)(in_ECX + 0x74) + iVar3;
      }
    }
  }
  return;
}

