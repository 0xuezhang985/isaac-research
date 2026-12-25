/* Static decompiler output; not original source. Address 0x0041d390 */

int * FUN_0041d390(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_ECX;
  int iVar3;
  
  iVar1 = *in_ECX;
  puVar2 = *(undefined4 **)(iVar1 + 4);
  *param_1 = (int)puVar2;
  param_1[1] = 0;
  param_1[2] = iVar1;
  if (*(char *)((int)puVar2 + 0xd) == '\0') {
    iVar1 = *param_2;
    do {
      *param_1 = (int)puVar2;
      if ((int)puVar2[4] < iVar1) {
LAB_0041d3dc:
        puVar2 = (undefined4 *)puVar2[2];
        iVar3 = 0;
      }
      else {
        if ((int)puVar2[4] <= iVar1) {
          if (((int)puVar2[5] < param_2[1]) ||
             (((int)puVar2[5] <= param_2[1] && ((int)puVar2[6] < param_2[2])))) goto LAB_0041d3dc;
        }
        param_1[2] = (int)puVar2;
        iVar3 = 1;
        puVar2 = (undefined4 *)*puVar2;
      }
      param_1[1] = iVar3;
    } while (*(char *)((int)puVar2 + 0xd) == '\0');
  }
  return param_1;
}

