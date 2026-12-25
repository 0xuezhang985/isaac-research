/* Static decompiler output; not original source. Address 0x004b3940 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_004b3610(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int in_ECX;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_4c [7];
  char cStack_45;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_c;
  
  uStack_c = DAT_00bf93b4 ^ (uint)auStack_4c;
  if (*(int *)(in_ECX + 0x7c) == 0) {
    iStack_38 = 0;
    uStack_24 = 0xf;
    uStack_28 = 0;
  }
  else {
    FUN_0040cf50(*(int *)(in_ECX + 0x7c));
  }
  uVar5 = uStack_24;
  iVar4 = iStack_38;
  cStack_45 = FUN_0040cae0("Death",5);
  if (0xf < uVar5) {
    uVar7 = uVar5 + 1;
    iVar8 = iVar4;
    if (0xfff < uVar7) {
      iVar8 = *(int *)(iVar4 + -4);
      uVar7 = uVar5 + 0x24;
      if (0x1f < (iVar4 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar8,uVar7);
  }
  if (cStack_45 != '\0') {
    uStack_3c = 0x3f800000;
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar2 = FUN_0040add0("Sound");
      if (cVar2 != '\0') {
        uStack_40 = 0x3f800000;
        if (*(int *)(in_ECX + 0xc64) == 0x12) {
          uStack_40 = 0x3fc00000;
        }
        else if (*(int *)(in_ECX + 0xc64) == 0x13) {
          uStack_40 = 0x3f000000;
        }
        uStack_44 = 0x89;
        FUN_00956780();
        FUN_0092dc30(uStack_44,0x3f800000,2,0,uStack_40,0);
        uVar3 = FUN_00407170();
        FUN_006eef60();
        FUN_00703330(in_ECX + 0x33c,4,4,0x40a00000,uVar3,0x47c35000,7);
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
        return;
      }
    }
    uVar3 = FUN_006eef60();
    iVar4 = FUN_006fe410(1000,1,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar3,0);
    *(undefined4 *)(iVar4 + 0xe4) = 0x40000000;
    *(undefined4 *)(iVar4 + 0xe8) = 0x40000000;
    FUN_00703670(0xe);
    if (*(int *)(in_ECX + 0xc64) == 0x12) {
      uStack_3c = 0x3fc00000;
    }
    else if (*(int *)(in_ECX + 0xc64) == 0x13) {
      uStack_3c = 0x3f000000;
    }
    uStack_44 = 0x89;
    FUN_00956780();
    FUN_0092dc30(uStack_44,0x3f800000,2,0,uStack_3c,0);
    uVar3 = FUN_00407170();
    uVar5 = FUN_006eef60();
    uVar10 = 7;
    uVar9 = 0x47c35000;
    FUN_00703330(in_ECX + 0x33c,4,uVar5 % 3 + 0xc,0x41100000,uVar3,0x47c35000,7);
    if (*(int *)(in_ECX + 0xbc8) == 0) {
      uVar5 = 0;
      iVar4 = *(int *)(DAT_00c71678 + 0x18300);
      iVar8 = *(int *)(iVar4 + 0x10) * *(int *)(iVar4 + 0xc);
      if (0 < iVar8) {
        piVar6 = (int *)(iVar4 + 0x24);
        do {
          if ((((uVar5 < 0x1c0) && (iVar1 = *piVar6, iVar1 != 0)) && (*(int *)(iVar1 + 4) == 0x12))
             && (*(int *)(iVar1 + 8) == 1)) {
            return;
          }
          uVar5 = uVar5 + 1;
          piVar6 = piVar6 + 1;
        } while ((int)uVar5 < iVar8);
      }
      uVar5 = *(uint *)(in_ECX + 0xba4);
      if ((-1 < (int)uVar5) && (uVar5 < 0x1c0)) {
        *(undefined4 *)(iVar4 + 0x76c + uVar5 * 4) = 900;
      }
      FUN_007e2580(0x55,uVar9,uVar10);
      FUN_004b0fe0();
    }
  }
  return;
}

