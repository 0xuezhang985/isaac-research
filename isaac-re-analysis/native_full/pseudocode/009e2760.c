/* Static decompiler output; not original source. Address 0x009e2760 */

int * FUN_009e2760(int *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *in_ECX;
  int iVar3;
  
  iVar3 = *in_ECX;
  puVar2 = *(undefined4 **)(iVar3 + 4);
  *param_1 = (int)puVar2;
  param_1[1] = 0;
  param_1[2] = iVar3;
  if (*(char *)((int)puVar2 + 0xd) == '\0') {
    uVar1 = *param_2;
    do {
      *param_1 = (int)puVar2;
      if (((uint)puVar2[4] < uVar1) || ((puVar2[4] == uVar1 && ((uint)puVar2[5] < param_2[1])))) {
        puVar2 = (undefined4 *)puVar2[2];
        iVar3 = 0;
      }
      else {
        param_1[2] = (int)puVar2;
        iVar3 = 1;
        puVar2 = (undefined4 *)*puVar2;
      }
      param_1[1] = iVar3;
    } while (*(char *)((int)puVar2 + 0xd) == '\0');
  }
  return param_1;
}

