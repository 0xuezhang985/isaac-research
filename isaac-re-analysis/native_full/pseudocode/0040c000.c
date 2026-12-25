/* Static decompiler output; not original source. Address 0x0040c000 */

void FUN_0040c000(void)

{
  undefined4 uVar1;
  char cVar2;
  int in_ECX;
  int iVar3;
  undefined4 **ppuStack_58;
  undefined4 **ppuStack_54;
  uint uStack_50;
  int local_3c;
  int *local_38;
  undefined4 *local_34;
  int *local_30;
  int local_2c;
  undefined4 *local_28;
  int *local_24;
  int local_20;
  uint local_1c;
  undefined1 local_15;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0cc5;
  local_10 = ExceptionList;
  uStack_50 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1c = 0;
  if (*(int *)(in_ECX + 0x80) != 0) {
    iVar3 = 0;
    local_20 = in_ECX;
    do {
      local_8 = 0xffffffff;
      if (*(char *)(iVar3 + 0x30 + *(int *)(in_ECX + 0x7c)) == '\0') {
        ppuStack_54 = (undefined4 **)(*(int *)(in_ECX + 0x7c) + 8 + iVar3);
        if (0xf < ppuStack_54[5]) {
          ppuStack_54 = (undefined4 **)*ppuStack_54;
        }
        ppuStack_58 = &local_34;
        FUN_009588a0();
        local_8 = 0;
        if ((undefined4 **)local_34 == (undefined4 **)0x0) {
LAB_0040c096:
          local_15 = 0;
        }
        else {
          ppuStack_54 = (undefined4 **)0x40c079;
          cVar2 = (**(code **)*local_34)();
          if (cVar2 == '\0') goto LAB_0040c096;
          local_15 = 1;
          FUN_0040c550(&local_34);
          FUN_0040e520();
        }
        ppuStack_54 = (undefined4 **)&local_3c;
        ppuStack_58 = (undefined4 **)0x40c0a8;
        FUN_00408590();
        local_8 = CONCAT31(local_8._1_3_,1);
        if (local_3c != 0) {
          uVar1 = *(undefined4 *)(local_3c + 0x44);
          FUN_0040c4a0(0);
          FUN_00408640();
          ppuStack_58 = (undefined4 **)0x40c0d4;
          ppuStack_54 = (undefined4 **)uVar1;
          FUN_0040e740();
          in_ECX = local_20;
        }
        local_2c = *(int *)(in_ECX + 0x7c) + iVar3;
        ppuStack_58 = (undefined4 **)0x0;
        ppuStack_54 = (undefined4 **)0x0;
        local_24 = local_30;
        local_28 = local_34;
        if ((local_30 != (int *)0x0) && (cVar2 = (**(code **)(*local_30 + 4))(), cVar2 != '\0')) {
          if ((ppuStack_54 != (undefined4 **)0x0) &&
             ((cVar2 = (**(code **)((int)*ppuStack_54 + 0xc))(), cVar2 != '\0' &&
              (DAT_00c7163c != (code *)0x0)))) {
            (*DAT_00c7163c)(&ppuStack_58);
          }
          ppuStack_54 = (undefined4 **)local_24;
          ppuStack_58 = (undefined4 **)local_28;
        }
        FUN_00408640();
        *(undefined1 *)(iVar3 + 0x30 + *(int *)(in_ECX + 0x7c)) = local_15;
        *(undefined1 *)(iVar3 + 0x31 + *(int *)(in_ECX + 0x7c)) = 0;
        local_8 = CONCAT31(local_8._1_3_,2);
        if (local_38 != (int *)0x0) {
          ppuStack_54 = (undefined4 **)0x40c164;
          cVar2 = (**(code **)(*local_38 + 0xc))();
          if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
            ppuStack_54 = (undefined4 **)&local_3c;
            ppuStack_58 = (undefined4 **)0x40c177;
            (*DAT_00c7163c)();
          }
        }
        local_8 = 3;
        if (local_30 != (int *)0x0) {
          ppuStack_54 = (undefined4 **)0x40c18f;
          cVar2 = (**(code **)(*local_30 + 0xc))();
          if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
            ppuStack_54 = &local_34;
            ppuStack_58 = (undefined4 **)0x40c1a2;
            (*DAT_00c7163c)();
          }
        }
      }
      local_1c = local_1c + 1;
      iVar3 = iVar3 + 0xa0;
    } while (local_1c < *(uint *)(in_ECX + 0x80));
  }
  ExceptionList = local_10;
  return;
}

