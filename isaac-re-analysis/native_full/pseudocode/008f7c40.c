/* Static decompiler output; not original source. Address 0x008f7c40 */

void FUN_008f7c40(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *in_ECX;
  int *piVar6;
  int *piVar7;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined1 local_28 [4];
  int *local_24;
  undefined1 local_20 [4];
  int *local_1c;
  int *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b079dd;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar7 = (int *)*in_ECX;
  local_18 = in_ECX;
  if (piVar7 != (int *)in_ECX[1]) {
    do {
      if ((*(char *)(*piVar7 + 0xfd) != '\0') &&
         (piVar3 = *(int **)(*piVar7 + 0xe4), piVar6 = (int *)*piVar3, piVar6 != piVar3)) {
        do {
          piVar3 = (int *)piVar6[2];
          if (piVar3[0x1a] == 0) {
            local_2c = 0;
            local_3c = 0;
            uStack_38 = 0;
            uStack_34 = 0;
            uStack_30 = 0;
            if (0xf < (uint)piVar3[5]) {
              piVar3 = (int *)*piVar3;
            }
            uVar4 = FUN_00a11f30(local_28,DAT_00c79110,DAT_00c79114,piVar3,&local_3c);
            local_8 = 0;
            local_14 = (undefined4 *)(piVar6[2] + 0x68);
            puVar5 = (undefined4 *)FUN_0041c770(uVar4);
            uVar4 = puVar5[1];
            puVar5[1] = local_14[1];
            local_14[1] = uVar4;
            uVar4 = *puVar5;
            *puVar5 = *local_14;
            *local_14 = uVar4;
            local_8 = CONCAT31(local_8._1_3_,1);
            if (((local_1c != (int *)0x0) &&
                (cVar1 = (**(code **)(*local_1c + 0xc))(uVar2), cVar1 != '\0')) &&
               (DAT_00c71644 != (code *)0x0)) {
              (*DAT_00c71644)(local_20);
            }
            local_8 = 2;
            if (((local_24 != (int *)0x0) &&
                (cVar1 = (**(code **)(*local_24 + 0xc))(), cVar1 != '\0')) &&
               (DAT_00c71644 != (code *)0x0)) {
              (*DAT_00c71644)(local_28);
            }
            local_8 = 0xffffffff;
            piVar3 = *(int **)(piVar6[2] + 0x68);
            if ((piVar3[0xe] != 1) || (piVar3[0xf] != 1)) {
              (**(code **)(*piVar3 + 0x48))(1,1);
              piVar3[0xe] = 1;
              piVar3[0xf] = 1;
            }
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)*(int *)(*piVar7 + 0xe4));
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != (int *)local_18[1]);
  }
  ExceptionList = local_10;
  return;
}

