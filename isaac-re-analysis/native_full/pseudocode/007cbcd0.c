/* Static decompiler output; not original source. Address 0x007cbcd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007cbcd0(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  undefined8 uVar5;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int *local_8;
  
  local_8 = (int *)0xffffffff;
  puStack_c = &LAB_00b00117;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (-1 < *(int *)(in_ECX + 0x161c)) {
    if ((*(int *)(in_ECX + 0x13c0) == 0x10) || (*(int *)(in_ECX + 0x13c0) == 0x11)) {
      piVar4 = *(int **)(in_ECX + 0x1d98);
      cVar2 = FUN_00930680(0x78);
      if (cVar2 == '\0') {
        if (piVar4 == (int *)0x0) {
          local_44 = FUN_00a0f4c0(0x2f00);
          if (local_44 == 0) {
            piVar4 = (int *)0x0;
          }
          else {
            local_8 = piVar4;
            piVar4 = (int *)FUN_00753da0();
          }
          local_8 = (int *)0xffffffff;
          *(int **)(in_ECX + 0x1d98) = piVar4;
          (**(code **)(*piVar4 + 4))
                    (*(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c),
                     (*(int *)(in_ECX + 0x13c0) == 0x10) + '\x10',*(undefined4 *)(in_ECX + 0x3ec));
        }
      }
      else if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x44))();
        if (*(undefined4 **)(in_ECX + 0x1d98) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(in_ECX + 0x1d98))(1);
        }
        *(undefined4 *)(in_ECX + 0x1d98) = 0;
      }
    }
    else {
      piVar4 = *(int **)(in_ECX + 0x1d98);
      if ((piVar4 != (int *)0x0) && ((char)piVar4[0x5c] == '\0')) {
        (**(code **)(*piVar4 + 0x44))(local_14);
        if (*(undefined4 **)(in_ECX + 0x1d98) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(in_ECX + 0x1d98))(1);
        }
        *(undefined4 *)(in_ECX + 0x1d98) = 0;
      }
      if (*(int *)(in_ECX + 0x1d9c) != 0) {
        uVar3 = FUN_006eef60();
        iVar1 = *(int *)(in_ECX + 0x1d9c);
        local_48 = *(undefined4 *)(iVar1 + 0x33c);
        local_44 = *(undefined4 *)(iVar1 + 0x340);
        FUN_00428b20(1000,0xf,&local_48,&DAT_00c7b640,iVar1,0,uVar3);
        (**(code **)(**(int **)(in_ECX + 0x1d9c) + 0x28))();
      }
      if (((*(int *)(in_ECX + 0x1fc0) != 0) && (*(int *)(in_ECX + 0x13c0) != 0x25)) &&
         (*(int *)(in_ECX + 0x13c0) != 0x27)) {
        uVar3 = FUN_006eef60();
        iVar1 = *(int *)(in_ECX + 0x1fc0);
        local_50 = *(undefined4 *)(iVar1 + 0x33c);
        local_4c = *(undefined4 *)(iVar1 + 0x340);
        FUN_00428b20(1000,0xf,&local_50,&DAT_00c7b640,iVar1,0,uVar3);
        uVar5 = FUN_00435a80();
        (*(code *)((ulonglong)uVar5 >> 0x20))((int)uVar5,0xffffffff,0xff,0,1);
        (**(code **)(**(int **)(in_ECX + 0x1fc0) + 0x28))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}

