/* Static decompiler output; not original source. Address 0x009e75c0 */

void FUN_009e75c0(int *param_1,uint param_2,int param_3,uint param_4,int param_5,undefined4 param_6,
                 undefined4 param_7)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int local_10;
  int local_c;
  
  local_10 = param_2 + param_4;
  local_c = param_3 + param_5 + (uint)CARRY4(param_2,param_4);
  if (*(int *)(in_ECX + 0x4c) != 0) {
    cVar2 = FUN_009e82b0();
    if (cVar2 != '\0') {
      iVar3 = fsetpos(*(FILE **)(in_ECX + 0x4c),(fpos_t *)&local_10);
      if (iVar3 == 0) {
        *(undefined4 *)(in_ECX + 0x40) = param_6;
        *(undefined4 *)(in_ECX + 0x44) = param_7;
        if (**(int **)(in_ECX + 0xc) == in_ECX + 0x3c) {
          iVar3 = *(int *)(in_ECX + 0x54);
          iVar1 = *(int *)(in_ECX + 0x50);
          **(int **)(in_ECX + 0xc) = iVar1;
          **(int **)(in_ECX + 0x1c) = iVar1;
          **(int **)(in_ECX + 0x2c) = iVar3 - iVar1;
        }
        iVar3 = *(int *)(in_ECX + 0x40);
        iVar1 = *(int *)(in_ECX + 0x44);
        *param_1 = local_10;
        param_1[1] = local_c;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = iVar3;
        param_1[5] = iVar1;
        return;
      }
    }
  }
  *param_1 = -1;
  param_1[1] = -1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}

