/* Static decompiler output; not original source. Address 0x00737380 */

uint FUN_00737380(uint *param_1,uint param_2,uint param_3,uint param_4,char param_5,char param_6)

{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_c;
  int local_8;
  
  iVar2 = *(int *)ThreadLocalStoragePointer;
  local_8 = in_ECX;
  if ((*(int *)(iVar2 + 0xc) < DAT_00c8106c) && (FUN_00aef29d(&DAT_00c8106c), DAT_00c8106c == -1)) {
    _atexit((_func_4879 *)&LAB_00b15b20);
    FUN_00aef253(&DAT_00c8106c);
  }
  if ((*(int *)(iVar2 + 0xc) < DAT_00c8107c) && (FUN_00aef29d(&DAT_00c8107c), DAT_00c8107c == -1)) {
    _atexit((_func_4879 *)&LAB_00b15b10);
    FUN_00aef253(&DAT_00c8107c);
  }
  DAT_00c81074 = DAT_00c81070;
  uVar5 = DAT_00c81084 - DAT_00c81080 >> 2;
  local_c = 0;
  if (param_2 < uVar5) {
    DAT_00c81084 = DAT_00c81080 + param_2 * 4;
  }
  else if (uVar5 < param_2) {
    if ((uint)(DAT_00c81088 - DAT_00c81080 >> 2) < param_2) {
      FUN_00737e80(param_2,&local_c);
    }
    else {
      DAT_00c81084 = FUN_0041d1b0(DAT_00c81084,param_2 - uVar5,&local_c);
    }
  }
  uVar5 = 0;
  if (param_2 != 0) {
    do {
      uVar9 = *param_1;
      if (DAT_00c71678 == 0) {
        if (-1 < (int)uVar9) goto LAB_00737461;
LAB_00737519:
        *(undefined4 *)(DAT_00c81080 + uVar5 * 4) = 0;
      }
      else {
        if ((int)uVar9 < 0) {
          if (((int)uVar9 < 0) &&
             ((int)~uVar9 < *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2
             )) {
            piVar7 = (int *)**(undefined4 **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar9 * 4);
          }
          else {
            piVar7 = (int *)0x0;
          }
        }
        else {
LAB_00737461:
          if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <= (int)uVar9
             ) goto LAB_00737519;
          piVar7 = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + uVar9 * 4);
        }
        if (piVar7 == (int *)0x0) goto LAB_00737519;
        uVar8 = 1 << ((byte)uVar9 & 0x1f);
        if (((((*(uint *)(*(int *)(local_8 + 0x67c) + (uVar9 >> 5) * 4) & uVar8) != 0) ||
             ((*(uint *)(*(int *)(local_8 + 0x68c) + (uVar9 >> 5) * 4) & uVar8) != 0)) ||
            (cVar4 = FUN_007300d0(0xffffffff), cVar4 == '\0')) ||
           ((param_6 != '\0' && (*piVar7 == 3)))) goto LAB_00737519;
        if (DAT_00c81074 == DAT_00c81078) {
          FUN_0042c920(DAT_00c81074,param_1);
          *(uint *)(DAT_00c81080 + uVar5 * 4) = *param_1;
        }
        else {
          *DAT_00c81074 = *param_1;
          DAT_00c81074 = DAT_00c81074 + 1;
          *(uint *)(DAT_00c81080 + uVar5 * 4) = *param_1;
        }
      }
      uVar5 = uVar5 + 1;
      param_1 = param_1 + 1;
    } while (uVar5 < param_2);
  }
  if (DAT_00c81070 != DAT_00c81074) {
    if (param_3 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar3 = (code *)swi(3);
      uVar5 = (*pcVar3)();
      return uVar5;
    }
    param_3 = param_3 >> 2 ^ param_3;
    uVar9 = 0;
    param_3 = param_3 << 0x15 ^ param_3;
    param_3 = param_3 >> 9 ^ param_3;
    uVar5 = uVar9;
    if ((param_2 != 0) && (uVar5 = param_3 % param_2, param_2 != 0)) {
      do {
        if (*(int *)(DAT_00c81080 + uVar9 * 4) == 0) {
          uVar8 = (int)DAT_00c81074 - (int)DAT_00c81070 >> 2;
          if (param_3 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar3 = (code *)swi(3);
            uVar5 = (*pcVar3)();
            return uVar5;
          }
          param_3 = param_3 >> 2 ^ param_3;
          param_3 = param_3 << 0x15 ^ param_3;
          param_3 = param_3 >> 9 ^ param_3;
          uVar6 = 0;
          if (uVar8 != 0) {
            uVar6 = param_3 % uVar8;
          }
          *(uint *)(DAT_00c81080 + uVar9 * 4) = DAT_00c81070[uVar6];
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < param_2);
    }
    param_4 = *(uint *)(DAT_00c81080 + uVar5 * 4);
  }
  if ((param_5 != '\0') && (param_4 != 0)) {
    puVar1 = (uint *)(*(int *)(local_8 + 0x68c) + (param_4 >> 5) * 4);
    *puVar1 = *puVar1 | 1 << (param_4 & 0x1f);
  }
  return param_4;
}

