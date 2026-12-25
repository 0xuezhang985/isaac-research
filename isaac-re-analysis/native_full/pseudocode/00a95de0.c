/* Static decompiler output; not original source. Address 0x00a95de0 */

char FUN_00a95de0(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = 0xffff;
  if (param_1[3] - 5U < 0xffff) {
    uVar7 = param_1[3] - 5U;
  }
  do {
    uVar6 = param_1[0x1b];
    if (uVar6 < 2) {
      FUN_00a95c50();
      uVar6 = param_1[0x1b];
      if (uVar6 == 0) {
        if (param_2 == 0) {
          return '\0';
        }
        FUN_00aaeeb0(param_1[0x19] - param_1[0x15],param_2 == 4);
        iVar3 = *param_1;
        param_1[0x15] = param_1[0x19];
        iVar4 = *(int *)(iVar3 + 0x1c);
        uVar7 = *(uint *)(iVar3 + 0x10);
        if (*(uint *)(iVar4 + 0x14) <= *(uint *)(iVar3 + 0x10)) {
          uVar7 = *(size_t *)(iVar4 + 0x14);
        }
        if (uVar7 != 0) {
          memcpy(*(void **)(iVar3 + 0xc),*(void **)(iVar4 + 0x10),uVar7);
          *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + uVar7;
          piVar1 = (int *)(*(int *)(iVar3 + 0x1c) + 0x10);
          *piVar1 = *piVar1 + uVar7;
          *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar7;
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) - uVar7;
          piVar1 = (int *)(*(int *)(iVar3 + 0x1c) + 0x14);
          *piVar1 = *piVar1 - uVar7;
          iVar3 = *(int *)(iVar3 + 0x1c);
          if (*(int *)(iVar3 + 0x14) == 0) {
            *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 8);
          }
        }
        if (*(int *)(*param_1 + 0x10) == 0) {
          cVar5 = '\0';
          if (param_2 == 4) {
            cVar5 = '\x02';
          }
          return cVar5;
        }
        return (param_2 == 4) * '\x02' + '\x01';
      }
    }
    piVar1 = param_1 + 0x19;
    *piVar1 = *piVar1 + uVar6;
    uVar2 = param_1[0x19];
    param_1[0x1b] = 0;
    uVar6 = param_1[0x15] + uVar7;
    if ((*piVar1 == 0) || (uVar6 <= uVar2)) {
      param_1[0x19] = uVar6;
      param_1[0x1b] = uVar2 - uVar6;
      FUN_00aaeeb0(uVar7,0);
      iVar3 = *param_1;
      param_1[0x15] = param_1[0x19];
      iVar4 = *(int *)(iVar3 + 0x1c);
      uVar6 = *(uint *)(iVar3 + 0x10);
      if (*(uint *)(iVar4 + 0x14) <= *(uint *)(iVar3 + 0x10)) {
        uVar6 = *(size_t *)(iVar4 + 0x14);
      }
      if (uVar6 != 0) {
        memcpy(*(void **)(iVar3 + 0xc),*(void **)(iVar4 + 0x10),uVar6);
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + uVar6;
        piVar1 = (int *)(*(int *)(iVar3 + 0x1c) + 0x10);
        *piVar1 = *piVar1 + uVar6;
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar6;
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) - uVar6;
        piVar1 = (int *)(*(int *)(iVar3 + 0x1c) + 0x14);
        *piVar1 = *piVar1 - uVar6;
        iVar3 = *(int *)(iVar3 + 0x1c);
        if (*(int *)(iVar3 + 0x14) == 0) {
          *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 8);
        }
      }
      if (*(int *)(*param_1 + 0x10) == 0) {
        return '\0';
      }
    }
    if (param_1[9] - 0x106U <= (uint)(param_1[0x19] - param_1[0x15])) {
      FUN_00aaeeb0(param_1[0x19] - param_1[0x15],0);
      iVar3 = *param_1;
      param_1[0x15] = param_1[0x19];
      iVar4 = *(int *)(iVar3 + 0x1c);
      uVar6 = *(uint *)(iVar3 + 0x10);
      if (*(uint *)(iVar4 + 0x14) <= *(uint *)(iVar3 + 0x10)) {
        uVar6 = *(size_t *)(iVar4 + 0x14);
      }
      if (uVar6 != 0) {
        memcpy(*(void **)(iVar3 + 0xc),*(void **)(iVar4 + 0x10),uVar6);
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + uVar6;
        piVar1 = (int *)(*(int *)(iVar3 + 0x1c) + 0x10);
        *piVar1 = *piVar1 + uVar6;
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar6;
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) - uVar6;
        piVar1 = (int *)(*(int *)(iVar3 + 0x1c) + 0x14);
        *piVar1 = *piVar1 - uVar6;
        iVar3 = *(int *)(iVar3 + 0x1c);
        if (*(int *)(iVar3 + 0x14) == 0) {
          *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 8);
        }
      }
      if (*(int *)(*param_1 + 0x10) == 0) {
        return '\0';
      }
    }
  } while( true );
}

