/* Static decompiler output; not original source. Address 0x00a59c90 */

int * FUN_00a59c90(int *param_1,uint *param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *in_ECX;
  undefined4 *puVar7;
  
  iVar6 = *in_ECX;
  puVar7 = *(undefined4 **)(iVar6 + 4);
  *param_1 = (int)puVar7;
  param_1[1] = 0;
  cVar1 = *(char *)((int)puVar7 + 0xd);
  param_1[2] = iVar6;
  if (cVar1 == '\0') {
    uVar3 = *param_2;
    uVar5 = param_2[1];
    do {
      bVar2 = *(byte *)(puVar7 + 5);
      uVar4 = puVar7[4];
      *param_1 = (int)puVar7;
      if ((uVar3 < uVar4) || ((uVar3 <= uVar4 && ((byte)uVar5 <= bVar2)))) {
        param_1[2] = (int)puVar7;
        iVar6 = 1;
        puVar7 = (undefined4 *)*puVar7;
      }
      else {
        puVar7 = (undefined4 *)puVar7[2];
        iVar6 = 0;
      }
      param_1[1] = iVar6;
    } while (*(char *)((int)puVar7 + 0xd) == '\0');
  }
  return param_1;
}

