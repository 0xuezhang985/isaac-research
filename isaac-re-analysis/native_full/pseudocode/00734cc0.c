/* Static decompiler output; not original source. Address 0x00734cc0 */

void FUN_00734cc0(void)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *local_2c;
  uint local_24;
  int *local_1c;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00afd66d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    piVar10 = (int *)0x0;
    local_2c = (int *)0x0;
    local_8 = 0;
    piVar5 = (int *)(DAT_00c7169c + 0x2a434);
    local_24 = 0;
    local_18 = in_ECX;
    if (*(int *)(DAT_00c7169c + 0x2a438) - *piVar5 >> 2 != 0) {
      do {
        if (((int)local_24 < 0) || (piVar5[1] - *piVar5 >> 2 <= (int)local_24)) {
          local_1c = (int *)0x0;
        }
        else {
          local_1c = *(int **)(*piVar5 + local_24 * 4);
        }
        cVar3 = FUN_00730b20(uVar4);
        if (cVar3 != '\0') {
          local_11 = '\0';
          piVar8 = (int *)(local_18 + 0x7a4);
          iVar7 = 0xf;
          piVar5 = local_1c;
          do {
            if (*piVar8 == *piVar5) {
              local_11 = '\x01';
              cVar3 = (**(code **)(**(int **)(DAT_00c71678 + 0x26620) + 0x28))(*piVar8);
              piVar5 = local_1c;
              if (cVar3 != '\0') {
                *piVar8 = -1;
              }
            }
            piVar1 = local_1c;
            piVar8 = piVar8 + 1;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          if ((local_11 == '\0') &&
             (cVar3 = (**(code **)(**(int **)(DAT_00c71678 + 0x26620) + 0x28))(*local_1c),
             cVar3 == '\0')) {
            local_1c = (int *)*piVar1;
            if (piVar10 == (int *)0x0) {
              FUN_00428590(0,&local_1c);
              piVar10 = local_2c;
            }
            else {
              *piVar10 = (int)local_1c;
              local_2c = piVar10 + 1;
              piVar10 = local_2c;
            }
          }
        }
        piVar5 = (int *)(DAT_00c7169c + 0x2a434);
        local_24 = local_24 + 1;
      } while (local_24 < (uint)(*(int *)(DAT_00c7169c + 0x2a438) - *piVar5 >> 2));
    }
    local_1c = (int *)0x0;
    piVar8 = (int *)0x0;
    local_24 = 0xe;
    piVar5 = (int *)(local_18 + 0x7a8);
    iVar7 = local_18;
    do {
      if (*piVar5 == -1) {
        uVar4 = *(uint *)(iVar7 + 0x654);
        uVar9 = (int)piVar10 - (int)local_1c >> 2;
        if (uVar4 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar4 = *(uint *)(local_18 + 0x654);
          iVar7 = local_18;
          if (uVar4 == 0) {
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        piVar8 = local_1c;
        uVar4 = uVar4 >> ((byte)*(undefined4 *)(iVar7 + 0x658) & 0x1f) ^ uVar4;
        uVar4 = uVar4 << ((byte)*(undefined4 *)(local_18 + 0x65c) & 0x1f) ^ uVar4;
        uVar4 = uVar4 >> ((byte)*(undefined4 *)(local_18 + 0x660) & 0x1f) ^ uVar4;
        uVar6 = 0;
        *(uint *)(local_18 + 0x654) = uVar4;
        if (uVar9 != 0) {
          uVar6 = uVar4 % uVar9;
        }
        piVar1 = local_1c + uVar6;
        *piVar5 = local_1c[uVar6];
        memmove(piVar1,piVar1 + 1,(int)piVar10 - (int)(piVar1 + 1));
        piVar10 = piVar10 + -1;
        iVar7 = local_18;
      }
      piVar5 = piVar5 + 1;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
    if (piVar8 != (int *)0x0) {
      uVar4 = -(int)piVar8 & 0xfffffffc;
      piVar10 = piVar8;
      if (0xfff < uVar4) {
        piVar10 = (int *)piVar8[-1];
        uVar4 = uVar4 + 0x23;
        if (0x1f < (uint)((int)piVar8 + (-4 - (int)piVar10))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(piVar10,uVar4);
    }
  }
  ExceptionList = local_10;
  return;
}

