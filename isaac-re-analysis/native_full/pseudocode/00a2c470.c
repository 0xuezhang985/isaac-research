/* Static decompiler output; not original source. Address 0x00a2c470 */

void FUN_00a2c470(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  
  iVar5 = param_2 + param_1;
  param_2 = 0;
  FUN_00a2bfe0(iVar5);
  iVar3 = param_3;
  iVar2 = param_2;
  while (iVar2 != 0) {
    puVar1 = *(undefined1 **)(iVar3 + 4);
    param_1 = CONCAT13((char)iVar2,(undefined3)param_1);
    param_2 = iVar2;
    if (puVar1 == *(undefined1 **)(iVar3 + 8)) {
      FUN_00a2c8b0(puVar1,(int)&param_1 + 3);
    }
    else {
      *puVar1 = (char)iVar2;
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    puVar1 = *(undefined1 **)(iVar3 + 4);
    uVar4 = (undefined1)((uint)iVar2 >> 8);
    param_1 = CONCAT13(uVar4,(undefined3)param_1);
    if (puVar1 == *(undefined1 **)(iVar3 + 8)) {
      FUN_00a2c8b0(puVar1,(int)&param_1 + 3);
    }
    else {
      *puVar1 = uVar4;
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    if ((short)((uint)iVar2 >> 0x10) != 0) {
      puVar1 = *(undefined1 **)(iVar3 + 4);
      uVar4 = (undefined1)((uint)iVar2 >> 0x10);
      param_1 = CONCAT13(uVar4,(undefined3)param_1);
      if (puVar1 == *(undefined1 **)(iVar3 + 8)) {
        FUN_00a2c8b0(puVar1,(int)&param_1 + 3);
      }
      else {
        *puVar1 = uVar4;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      puVar1 = *(undefined1 **)(iVar3 + 4);
      uVar4 = (undefined1)((uint)iVar2 >> 0x18);
      param_1 = CONCAT13(uVar4,(undefined3)param_1);
      if (puVar1 == *(undefined1 **)(iVar3 + 8)) {
        FUN_00a2c8b0(puVar1,(int)&param_1 + 3);
      }
      else {
        *puVar1 = uVar4;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
    }
    FUN_00a2bfe0(iVar5);
    iVar2 = param_2;
  }
  return;
}

