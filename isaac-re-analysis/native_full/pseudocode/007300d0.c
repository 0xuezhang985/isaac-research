/* Static decompiler output; not original source. Address 0x007300d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_007300d0(uint param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  char cVar4;
  int iVar5;
  int *in_ECX;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int iVar6;
  uint uVar7;
  int *piVar8;
  
  if (*(char *)((int)in_ECX + 0xb3) != '\0') {
    return 0;
  }
  if ((DAT_00c71678 != (int *)0x0) && (1 < DAT_00c71678[0x9985])) {
    iVar5 = *in_ECX;
    if (((iVar5 == 1) || ((iVar5 == 3 || (iVar5 == 4)))) &&
       (cVar4 = (**(code **)(*(int *)DAT_00c71678[0x9988] + 0x30))(in_ECX[1]), cVar4 != '\0')) {
      return 0;
    }
    if ((*in_ECX == 2) &&
       (cVar4 = (**(code **)(*(int *)DAT_00c71678[0x9988] + 0x2c))(in_ECX[1]), cVar4 != '\0')) {
      return 0;
    }
  }
  iVar5 = DAT_00c7169c;
  if (((param_1 & 8) != 0) &&
     (iVar6 = *(int *)(DAT_00c7169c + 0x2a50c), *(int *)(DAT_00c7169c + 0x2a508) != iVar6)) {
    do {
      puVar1 = (undefined4 *)(iVar6 + -4);
      iVar6 = iVar6 + -4;
      cVar4 = (*(code *)*puVar1)();
      if (cVar4 == '\0') {
        return 0;
      }
    } while (iVar6 != *(int *)(iVar5 + 0x2a508));
  }
  if (DAT_00c71678 == (int *)0x0) goto LAB_00730653;
  piVar8 = DAT_00c71678;
  if ((param_1 & 1) != 0) {
    iVar5 = *in_ECX;
    if (((iVar5 == 1) || (iVar5 == 3)) || (iVar5 == 4)) {
      if (DAT_00c71678[0x9961] == 0x1d) {
        iVar5 = *(int *)ThreadLocalStoragePointer;
        if ((*(int *)(iVar5 + 0xc) < DAT_00c80fe0) &&
           (FUN_00aef29d(&DAT_00c80fe0), iVar5 = extraout_ECX, DAT_00c80fe0 == -1)) {
          DAT_00c80fe4 = 0;
          _DAT_00c80fe8 = 0;
          _DAT_00c80fec = 0;
          DAT_00c80ff0 = 0;
          _atexit((_func_4879 *)&LAB_00b15ab0);
          FUN_00aef253(&DAT_00c80fe0);
          iVar5 = extraout_ECX_00;
        }
        if (DAT_00c80ff0 == 0) {
          FUN_00423090(0x2dd,iVar5);
          uVar7 = 0;
          do {
            puVar2 = (uint *)((int)&DAT_00b69580 + uVar7);
            uVar7 = uVar7 + 4;
            puVar3 = (uint *)(DAT_00c80fe4 + (*puVar2 >> 5) * 4);
            *puVar3 = *puVar3 | 1 << ((byte)*puVar2 & 0x1f);
          } while (uVar7 < 0x3c);
        }
        uVar7 = in_ECX[1];
        if (((-1 < (int)uVar7) && ((int)uVar7 < DAT_00c80ff0)) &&
           ((*(uint *)(DAT_00c80fe4 + (uVar7 >> 5) * 4) & 1 << ((byte)uVar7 & 0x1f)) != 0)) {
          return 0;
        }
      }
      piVar8 = DAT_00c71678;
      cVar4 = FUN_00456750(0x4f);
      if (cVar4 != '\0') {
        iVar5 = *(int *)ThreadLocalStoragePointer;
        if ((*(int *)(iVar5 + 0xc) < DAT_00c80ff4) &&
           (FUN_00aef29d(&DAT_00c80ff4), iVar5 = extraout_ECX_01, piVar8 = DAT_00c71678,
           DAT_00c80ff4 == -1)) {
          DAT_00c80ff8 = 0;
          _DAT_00c80ffc = 0;
          _DAT_00c81000 = 0;
          DAT_00c81004 = 0;
          _atexit((_func_4879 *)&LAB_00b15aa0);
          FUN_00aef253(&DAT_00c80ff4);
          iVar5 = extraout_ECX_02;
          piVar8 = DAT_00c71678;
        }
        if (DAT_00c81004 == 0) {
          FUN_00423090(0x2dd,iVar5);
          uVar7 = 0;
          do {
            puVar2 = (uint *)((int)&DAT_00b69580 + uVar7);
            uVar7 = uVar7 + 4;
            puVar3 = (uint *)(DAT_00c80ff8 + (*puVar2 >> 5) * 4);
            *puVar3 = *puVar3 | 1 << ((byte)*puVar2 & 0x1f);
            piVar8 = DAT_00c71678;
          } while (uVar7 < 0x3c);
        }
        uVar7 = in_ECX[1];
        if (((-1 < (int)uVar7) && ((int)uVar7 < DAT_00c81004)) &&
           ((*(uint *)(DAT_00c80ff8 + (uVar7 >> 5) * 4) & 1 << ((byte)uVar7 & 0x1f)) != 0)) {
          return 0;
        }
      }
      if (piVar8[0x998f] == 0x34) {
        iVar5 = *(int *)ThreadLocalStoragePointer;
        if ((*(int *)(iVar5 + 0xc) < DAT_00c81008) &&
           (FUN_00aef29d(&DAT_00c81008), iVar5 = extraout_ECX_03, piVar8 = DAT_00c71678,
           DAT_00c81008 == -1)) {
          DAT_00c8100c = 0;
          _DAT_00c81010 = 0;
          _DAT_00c81014 = 0;
          DAT_00c81018 = 0;
          _atexit((_func_4879 *)&LAB_00b15a90);
          FUN_00aef253(&DAT_00c81008);
          iVar5 = extraout_ECX_04;
          piVar8 = DAT_00c71678;
        }
        if (DAT_00c81018 == 0) {
          FUN_00423090(0x2dd,iVar5);
          uVar7 = 0;
          do {
            puVar2 = (uint *)((int)&DAT_00b695c0 + uVar7);
            uVar7 = uVar7 + 4;
            puVar3 = (uint *)(DAT_00c8100c + (*puVar2 >> 5) * 4);
            *puVar3 = *puVar3 | 1 << (*puVar2 & 0x1f);
            piVar8 = DAT_00c71678;
          } while (uVar7 < 0x40);
        }
        uVar7 = in_ECX[1];
        if (((-1 < (int)uVar7) && ((int)uVar7 < DAT_00c81018)) &&
           ((*(uint *)(DAT_00c8100c + (uVar7 >> 5) * 4) & 1 << ((byte)uVar7 & 0x1f)) != 0)) {
          return 0;
        }
      }
LAB_007303fd:
      if (piVar8[0x9961] != 0) goto LAB_00730406;
    }
    else {
      if ((iVar5 != 2) || (DAT_00c71678[0x9961] != 0x29)) goto LAB_007303fd;
      if (in_ECX[1] == 0x7a) {
        return 0;
      }
LAB_00730406:
      if ((in_ECX[0x2e] & 0x10000000U) != 0) {
        return 0;
      }
    }
    if ((piVar8[0x998c] != 0) && ((in_ECX[0x2e] & 0x20000000U) != 0)) {
      return 0;
    }
    if (((piVar8[0x9a72] == 2) || (piVar8[0x9a72] == 3)) && ((in_ECX[0x2e] & 0x20000U) != 0)) {
      return 0;
    }
  }
  if ((param_1 & 4) != 0) {
    iVar5 = *in_ECX;
    if (((((iVar5 == 1) || (iVar5 == 3)) || (iVar5 == 4)) &&
        ((piVar8[0x9a72] != 2 && (piVar8[0x9a72] != 3)))) && ((6 < *piVar8 && (in_ECX[1] == 0x2b9)))
       ) {
      return 0;
    }
    iVar5 = FUN_009be630(0xe);
    if (((iVar5 != 0) || (iVar5 = FUN_009be630(0x21), iVar5 != 0)) &&
       ((in_ECX[0x2e] & 0x200000U) != 0)) {
      return 0;
    }
    iVar5 = FUN_009bf930(10);
    piVar8 = DAT_00c71678;
    if ((iVar5 != 0) && ((in_ECX[0x2e] & 0x400000U) != 0)) {
      return 0;
    }
    iVar5 = *in_ECX;
    if (((iVar5 == 1) || (iVar5 == 3)) || (iVar5 == 4)) {
      iVar5 = FUN_009be630(0x1f);
      if (iVar5 != 0) {
        if ((in_ECX[0x2e] & 0x100000U) == 0) {
          return 0;
        }
        if (in_ECX[0x30] < 2) {
          FUN_00436140();
          FUN_005b14e0();
          iVar5 = FUN_007e9020(5);
          piVar8 = DAT_00c71678;
          if (iVar5 == 0) {
            return 0;
          }
        }
      }
      iVar5 = FUN_009be080(0x2b3,piVar8 + 0x6eaa,1);
      if (iVar5 != 0) {
        if (in_ECX[0x30] < 2) {
          return 0;
        }
        if (in_ECX[0x30] == 2) {
          FUN_00436140();
          FUN_005b14e0();
          iVar5 = FUN_007e9020(3);
          if (iVar5 == 0) {
            return 0;
          }
        }
      }
      iVar5 = FUN_009bea80(0x58);
      if ((1 < iVar5) && (in_ECX[0x30] == 0)) {
        return 0;
      }
    }
  }
LAB_00730653:
  if ((((param_1 & 2) != 0) && (-1 < in_ECX[0x14])) &&
     (cVar4 = FUN_00929aa0(in_ECX[0x14]), cVar4 == '\0')) {
    return 0;
  }
  return 1;
}

