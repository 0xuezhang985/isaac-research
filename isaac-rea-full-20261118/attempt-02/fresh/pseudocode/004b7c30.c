/* Static decompiler output; not original source. Address 0x004b7c30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004b7c30(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  
  if (*(char *)(in_ECX + 0x171) != '\0') {
    if (*(int *)(param_1 + 0x34) == 0) {
      FUN_00a112c0(0x10,"AnimationData is NULL\n");
    }
    if (*(int *)(*(int *)(param_1 + 0x30) + 0x80) < 2) {
      FUN_00a112c0(0x10,"LayerId out of bounds\n");
    }
    iVar3 = *(int *)(param_1 + 0x34);
    if ((((iVar3 != 0) && (0 < *(int *)(*(int *)(param_1 + 0x30) + 0x80))) &&
        (iVar4 = *(int *)(iVar3 + 0x3c), -1 < iVar4)) &&
       (((iVar4 < *(int *)(iVar3 + 0x1c) &&
         (iVar1 = *(int *)(*(int *)(param_1 + 0x38) + iVar4 * 4), -1 < iVar1)) &&
        ((iVar3 = iVar4 * 0x10 + *(int *)(iVar3 + 0x18), iVar1 < *(int *)(iVar3 + 8) &&
         (iVar3 = iVar1 * 0x6c + *(int *)(iVar3 + 4), iVar3 != 0)))))) {
      if (*(int *)(in_ECX + 0x7c) == 0) {
        FUN_00a112c0(0x10,"AnimationData is NULL\n");
      }
      if (*(int *)(*(int *)(in_ECX + 0x78) + 0x80) < 5) {
        FUN_00a112c0(0x10,"LayerId out of bounds\n");
      }
      iVar4 = *(int *)(in_ECX + 0x7c);
      if ((((iVar4 != 0) && (3 < *(int *)(*(int *)(in_ECX + 0x78) + 0x80))) &&
          ((iVar1 = *(int *)(iVar4 + 0x48), -1 < iVar1 &&
           (((iVar1 < *(int *)(iVar4 + 0x1c) &&
             (iVar2 = *(int *)(*(int *)(in_ECX + 0x80) + iVar1 * 4), -1 < iVar2)) &&
            (iVar4 = iVar1 * 0x10 + *(int *)(iVar4 + 0x18), iVar2 < *(int *)(iVar4 + 8))))))) &&
         (iVar2 * 0x6c + *(int *)(iVar4 + 4) != 0)) {
        FUN_0040bbf0(iVar3);
        iVar3 = FUN_0040b220(4);
        *(undefined1 *)(iVar3 + 0x74) = 1;
        iVar3 = FUN_0040b220(4);
        *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(param_1 + 0xb4);
        FUN_00409120(param_2,0,&DAT_00c7b640,&DAT_00c7b640,in_ECX + 0x48);
        iVar3 = FUN_0040b220(4);
        *(undefined1 *)(iVar3 + 0x74) = 0;
      }
    }
  }
  return;
}

