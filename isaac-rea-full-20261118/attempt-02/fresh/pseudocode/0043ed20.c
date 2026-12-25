/* Static decompiler output; not original source. Address 0x0043ed20 */

void FUN_0043ed20(undefined4 *param_1,int *param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 *puVar7;
  int local_c;
  
  bVar6 = false;
  puVar5 = (undefined4 *)*in_ECX;
  puVar7 = (undefined4 *)puVar5[1];
  if (*(char *)((int)puVar7 + 0xd) == '\0') {
    puVar2 = puVar7;
    do {
      puVar7 = puVar2;
      if ((int)puVar7[4] < *param_2) {
        puVar2 = (undefined4 *)puVar7[2];
      }
      else {
        puVar2 = (undefined4 *)*puVar7;
        puVar5 = puVar7;
      }
      bVar6 = *param_2 <= (int)puVar7[4];
    } while (*(char *)((int)puVar2 + 0xd) == '\0');
  }
  if ((*(char *)((int)puVar5 + 0xd) == '\0') && ((int)puVar5[4] <= *param_2)) {
    *param_1 = puVar5;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
  if (in_ECX[1] == 0xaaaaaaa) {
    FUN_004170d0();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar3 = FUN_0043edf0(in_ECX,*in_ECX,param_2);
  uVar4 = *(undefined4 *)(iVar3 + 4);
  *(undefined4 *)(iVar3 + 4) = 0;
  if (local_c != 0) {
    FUN_00aef15c(local_c,0x18);
  }
  uVar4 = FUN_00415bd0(puVar7,bVar6,uVar4);
  *param_1 = uVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}

