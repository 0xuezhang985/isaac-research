/* Static decompiler output; not original source. Address 0x0082ce40 */

undefined4 *
FUN_0082ce40(undefined4 *param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
            int param_7,int param_8,uint *param_9,int param_10,uint param_11)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  undefined1 local_28 [8];
  int local_20;
  int local_1c [3];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b01e2e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  local_1c[1] = 0;
  if (param_11 == -1) {
    if ((DAT_00c71678 == 0) ||
       ((*(int *)(DAT_00c71678 + 0x269c8) != 2 && (*(int *)(DAT_00c71678 + 0x269c8) != 3)))) {
      param_11 = 0;
    }
    else {
      param_11 = 1;
    }
  }
  local_1c[2] = param_11 * 0x2c + param_2 * 0xc4 + in_ECX + 100;
  if (*(char *)(local_1c[2] + 0x28) == '\0') {
    FUN_0082aa40(param_2,param_11);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_8 = 0;
  local_1c[1] = 1;
  param_11 = 0;
  if (*(int *)(local_1c[2] + 0x1c) != 0) {
    param_2 = 0;
    do {
      iVar2 = DAT_00c71678;
      iVar3 = *(int *)(local_1c[2] + 0x18) + param_2;
      if ((((*(int *)(iVar3 + 8) == param_3) &&
           (((param_4 == 0xd || (param_4 == *(int *)(iVar3 + 0x48))) &&
            (param_5 <= *(uint *)(iVar3 + 0xc))))) &&
          (((*(uint *)(iVar3 + 0xc) <= param_6 && (param_7 <= *(int *)(iVar3 + 0x2c))) &&
           (*(int *)(iVar3 + 0x2c) <= param_8)))) &&
         (((*param_9 & *(uint *)(iVar3 + 0x38)) == *param_9 &&
          ((param_10 == -1 || (*(int *)(iVar3 + 0x10) == param_10)))))) {
        local_1c[0] = 0x4f;
        FUN_004288a0(local_28,local_1c);
        if ((*(char *)(local_20 + 0xd) != '\0') ||
           (((0x4f < *(int *)(local_20 + 0x10) || (local_20 == *(int *)(iVar2 + 0x1bbd8))) ||
            ((*(byte *)(iVar3 + 0x4c) & 0x80) == 0)))) {
          piVar1 = (int *)param_1[1];
          if (piVar1 == (int *)param_1[2]) {
            local_1c[0] = iVar3;
            FUN_0042c920(piVar1,local_1c);
          }
          else {
            *piVar1 = iVar3;
            param_1[1] = param_1[1] + 4;
          }
        }
      }
      param_11 = param_11 + 1;
      param_2 = param_2 + 0x5c;
    } while (param_11 < *(uint *)(local_1c[2] + 0x1c));
  }
  ExceptionList = local_10;
  return param_1;
}

