/* Static decompiler output; not original source. Address 0x00ab1ef0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00ab1ef0(int param_1)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int in_EDX;
  char *pcVar5;
  undefined4 local_18;
  undefined4 local_14;
  byte local_10;
  byte local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  
  uVar1 = *(uint *)(in_ECX + 0x60);
  if ((uVar1 & 1) == 0) {
    FUN_00a64610();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if ((in_EDX == 0) || ((*(uint *)(in_EDX + 8) & 0x200) == 0)) {
    if ((uVar1 & 4) != 0) {
      *(uint *)(in_ECX + 0x60) = uVar1 | 8;
    }
    if (param_1 == 7) {
      FUN_00aafe60(7);
      iVar4 = FUN_00aafed0();
      if (iVar4 == 0) {
        local_14 = CONCAT31(CONCAT21(CONCAT11(local_14._3_1_,local_a),local_b),local_c);
        local_18 = CONCAT22(CONCAT11(local_d,local_e),(ushort)local_10 * 0x100 + (ushort)local_f);
        if (in_EDX != 0) {
          *(uint *)(in_EDX + 8) = *(uint *)(in_EDX + 8) | 0x200;
          *(undefined4 *)(in_EDX + 0x3c) = local_18;
          *(undefined4 *)(in_EDX + 0x40) = local_14;
        }
      }
      return;
    }
    pcVar5 = "Incorrect tIME chunk length";
    if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
      (**(code **)(in_ECX + 0x44))();
      FUN_00aafed0();
      return;
    }
  }
  else {
    pcVar5 = "Duplicate tIME chunk";
    if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
      (**(code **)(in_ECX + 0x44))();
      FUN_00aafed0();
      return;
    }
  }
  uVar3 = __acrt_iob_func(2,"libpng warning: %s\n",pcVar5);
  FUN_008c5d50(uVar3);
  FUN_00aafed0();
  return;
}

