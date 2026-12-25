/* Static decompiler output; not original source. Address 0x00a59d00 */

int * FUN_00a59d00(int *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  int *in_ECX;
  
  iVar3 = *in_ECX;
  puVar4 = *(undefined4 **)(iVar3 + 4);
  *param_1 = (int)puVar4;
  param_1[1] = 0;
  param_1[2] = iVar3;
  if (*(char *)((int)puVar4 + 0xd) == '\0') {
    bVar1 = *param_2;
    do {
      *param_1 = (int)puVar4;
      bVar2 = *(byte *)(puVar4 + 4);
      if (bVar1 <= bVar2) {
        param_1[2] = (int)puVar4;
        puVar4 = (undefined4 *)*puVar4;
      }
      else {
        puVar4 = (undefined4 *)puVar4[2];
      }
      param_1[1] = (uint)(bVar1 <= bVar2);
    } while (*(char *)((int)puVar4 + 0xd) == '\0');
  }
  return param_1;
}

