/* Static decompiler output; not original source. Address 0x006ac920 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006ac920(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined1 local_38 [44];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)local_38;
  if (*(char *)((int)in_ECX + 0x173) == '\0') {
    *(undefined1 *)((int)in_ECX + 0x173) = 1;
    if (*(int *)(param_1 + 0x24) != 0) {
      iVar3 = FUN_006a9140();
      if ((((((iVar3 != 0) && (iVar1 = in_ECX[10], iVar1 != 0)) && (iVar1 != 1)) &&
           (((iVar1 != 2 && (iVar1 != 3)) && ((iVar1 != 4 && ((iVar1 != 5 && (iVar1 != 6)))))))) &&
          (iVar1 != 7)) && ((iVar1 != 8 && (iVar1 != 9)))) {
        if (iVar1 == 0x21) {
          cVar2 = FUN_007706e0(0x1a4,0);
          if ((cVar2 != '\0') &&
             (((iVar1 = in_ECX[0xb], iVar1 == 0 || (iVar1 == 1)) || (iVar1 == 10)))) {
            uVar4 = FUN_00407170();
            FUN_00700060(in_ECX + 0xcf,0x41a00000,0,0,0,0,uVar4,iVar3,0x3f800000,1,4,0,0);
          }
        }
        else if (iVar1 != 1000) {
          FUN_00425ac0(0x11,iVar3);
          cVar2 = (**(code **)(*in_ECX + 0x4c))();
          if (cVar2 != '\0') {
            FUN_00425ac0(0x14,iVar3);
            if (*(char *)(iVar3 + 0x20a9) != '\0') {
              FUN_00425ac0(0x15,iVar3);
            }
          }
        }
      }
    }
    cVar2 = (**(code **)(*in_ECX + 0x4c))();
    if ((cVar2 == '\0') && (in_ECX[10] != 3)) {
      FUN_006b45c0();
    }
    FUN_00866140(in_ECX);
  }
  return;
}

