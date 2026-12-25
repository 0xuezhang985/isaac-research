/* Static decompiler output; not original source. Address 0x007d2170 */

undefined4 FUN_007d2170(int *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int *in_ECX;
  int *local_c [2];
  
  if (in_ECX[0x504] != 0) {
    return 0;
  }
  if (param_1 == (int *)0x0) {
    return 0;
  }
  *(undefined1 *)(in_ECX + 0x505) = *(undefined1 *)((int)param_1 + 0x171);
  in_ECX[0x506] = param_1[0x61];
  in_ECX[0x507] = param_1[0x62];
  iVar2 = param_1[10];
  local_c[0] = in_ECX;
  if (iVar2 == 4) {
    if (param_1[0x62] == 0) {
      return 0;
    }
    if (*(char *)((int)param_1 + 0x173) != '\0') {
      return 0;
    }
    iVar2 = in_ECX[10];
    param_1[0x5b] = param_1[0x5b] | 0x2000020;
    param_1[0xd] = iVar2;
    param_1[0x5a] = param_1[0x5a];
    param_1[0xd3] = DAT_00c7b640;
    param_1[0xd4] = DAT_00c7b644;
    cVar3 = FUN_006a2030();
    if (cVar3 != '\0') {
      FUN_0040a380(&DAT_00b1bc54,0);
      param_1[0x3b] = 0;
    }
    goto LAB_007d23e6;
  }
  if (iVar2 == 1000) {
    if (param_1[0xb] == 0x88) {
      iVar2 = in_ECX[10];
      param_1[0x5b] = param_1[0x5b] | 0x20;
      param_1[0xd] = iVar2;
      param_1[0x5a] = param_1[0x5a];
      param_1[0xd3] = 0;
      param_1[0xd4] = -0x3ee00000;
      goto LAB_007d23e6;
    }
LAB_007d23a4:
    cVar3 = FUN_006ac530();
    if ((cVar3 == '\0') || (in_ECX[0x7cb] != 1)) {
      if (iVar2 != 0xf5) {
        return 0;
      }
      param_1[0x5b] = param_1[0x5b] | 0x2000020;
    }
    else {
      param_1[0x5b] = param_1[0x5b] | 0x2000000;
    }
  }
  else {
    if (iVar2 != 3) {
      if ((((iVar2 == 1) && (param_1 != in_ECX)) && (param_1[0x4f0] == 0x23)) &&
         ((cVar3 = FUN_00417430(0,0x2000000), cVar3 == '\0' &&
          (cVar3 = FUN_00417430(0,0x4000000), cVar3 == '\0')))) {
        param_1[0xd8] = DAT_00c7b640;
        param_1[0xd9] = DAT_00c7b644;
        param_1[0x5b] = param_1[0x5b] | 0x2000000;
        param_1[0x5a] = param_1[0x5a];
        cVar3 = FUN_009305f0(0x2ca);
        if (cVar3 != '\0') {
          local_c[0] = (int *)0x248;
          FUN_00956780();
          FUN_0092dc30(local_c[0],0x3f800000,2,0,0x3f800000,0);
        }
        FUN_009304a0(0x2ca,0xffffffff);
        goto LAB_007d23e6;
      }
      goto LAB_007d23a4;
    }
    if ((param_1[0xb] != 0xc9) && (param_1[0xb] != 0xef)) goto LAB_007d23a4;
    param_1[0x5b] = param_1[0x5b] | 0x2000000;
  }
  param_1[0x5a] = param_1[0x5a];
LAB_007d23e6:
  piVar1 = in_ECX + 0x504;
  *(undefined1 *)((int)param_1 + 0x171) = 0;
  param_1[0x62] = 0;
  if (*piVar1 != 0) {
    local_c[0] = piVar1;
    FUN_004cf210(local_c);
  }
  *piVar1 = (int)param_1;
  FUN_004cdcf0(piVar1);
  FUN_007abe90("LiftItem");
  FUN_00407f10();
  FUN_0075e1d0();
  in_ECX[0x580] = 0x25c;
  in_ECX[0x581] = 0;
  return 1;
}

