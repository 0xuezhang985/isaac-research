/* Static decompiler output; not original source. Address 0x009c6c90 */

void FUN_009c6c90(int *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *in_ECX;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puStack_48;
  int *piStack_44;
  uint uStack_40;
  undefined4 local_2c;
  int *local_28;
  undefined1 local_24 [4];
  int *local_20;
  undefined4 *local_1c;
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0f05d;
  local_10 = ExceptionList;
  uStack_40 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piStack_44 = param_1;
  puStack_48 = &param_1;
  FUN_0069d690();
  iVar2 = (int)param_1;
  if ((param_1 != (int *)*in_ECX) && (*(char *)((int)param_1 + 0x28) == '\0')) {
    puVar6 = *(undefined4 **)((int)param_1 + 0x44);
    if (puVar6 != *(undefined4 **)((int)param_1 + 0x48)) {
      piVar5 = puVar6 + 7;
      do {
        piStack_44 = puVar6;
        if (0xf < (uint)piVar5[-2]) {
          piStack_44 = (int *)*puVar6;
        }
        puStack_48 = &local_2c;
        param_1 = piVar5;
        piStack_44 = (int *)FUN_009588a0();
        local_8 = 0;
        puStack_48 = (undefined4 *)0x9c6d14;
        piVar4 = (int *)FUN_0040c550();
        iVar1 = piVar4[1];
        piVar4[1] = *piVar5;
        *piVar5 = iVar1;
        iVar1 = *piVar4;
        *piVar4 = piVar5[-1];
        piVar5[-1] = iVar1;
        local_8 = CONCAT31(local_8._1_3_,1);
        if (local_20 != (int *)0x0) {
          piStack_44 = (int *)0x9c6d3a;
          cVar3 = (**(code **)(*local_20 + 0xc))();
          if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
            piStack_44 = (int *)local_24;
            puStack_48 = (undefined4 *)0x9c6d4d;
            (*DAT_00c7163c)();
          }
        }
        local_8 = 2;
        if (local_28 != (int *)0x0) {
          piStack_44 = (int *)0x9c6d65;
          cVar3 = (**(code **)(*local_28 + 0xc))();
          if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
            piStack_44 = &local_2c;
            puStack_48 = (undefined4 *)0x9c6d78;
            (*DAT_00c7163c)();
          }
        }
        local_8 = 0xffffffff;
        puStack_48 = (undefined4 *)0x0;
        piStack_44 = (int *)0x0;
        local_18 = (int *)*param_1;
        local_1c = (undefined4 *)param_1[-1];
        if (local_18 != (int *)0x0) {
          cVar3 = (**(code **)(*local_18 + 4))();
          if (cVar3 != '\0') {
            if (piStack_44 != (int *)0x0) {
              cVar3 = (**(code **)(*piStack_44 + 0xc))();
              if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
                (*DAT_00c7163c)(&puStack_48);
              }
            }
            piStack_44 = local_18;
            puStack_48 = local_1c;
          }
        }
        FUN_0040e520();
        puVar6 = puVar6 + 8;
        piVar5 = param_1 + 8;
      } while (puVar6 != *(undefined4 **)(iVar2 + 0x48));
    }
    *(undefined1 *)(iVar2 + 0x28) = 1;
  }
  ExceptionList = local_10;
  return;
}

