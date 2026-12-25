/* Static decompiler output; not original source. Address 0x00a6fe70 */

void FUN_00a6fe70(void)

{
  uint uVar1;
  char cVar2;
  int *in_ECX;
  undefined4 extraout_ECX;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_30 [8];
  int local_28;
  byte *local_24;
  int *local_20;
  int *local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1343d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(byte *)(in_ECX + 7) & 1) != 0) {
    piVar3 = in_ECX + 6;
    local_1c = piVar3;
    local_14 = in_ECX;
    if (piVar3 == (int *)0x0) {
      FUN_00a112c0(0x10,"Invalid mutex object specified");
    }
    else {
      (**(code **)(*piVar3 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    }
    local_8 = 0;
    piVar5 = *(int **)local_14[4];
    if (piVar5 != (int *)local_14[4]) {
      do {
        puVar4 = (uint *)piVar5[2];
        piVar3 = local_14;
        if (puVar4 != (uint *)piVar5[3]) {
          do {
            uVar1 = *puVar4;
            local_18 = uVar1;
            _Find_lower_bound<>(local_30,&local_18);
            piVar3 = local_14;
            if (((*(char *)(local_28 + 0xd) == '\0') && (*(uint *)(local_28 + 0x10) <= uVar1)) &&
               (local_28 != *local_14)) {
              FUN_00a23df0(local_28 + 0x14);
            }
            else {
              FUN_00a23d40(extraout_ECX);
            }
            if ((local_24 == (byte *)0x0) || ((*local_24 & 1) == 0)) {
              local_8._0_1_ = 1;
              if ((local_20 != (int *)0x0) &&
                 ((cVar2 = (**(code **)(*local_20 + 0xc))(), cVar2 != '\0' &&
                  (DAT_00c7f608 != (code *)0x0)))) {
                (*DAT_00c7f608)(&local_24);
              }
              local_8 = (uint)local_8._1_3_ << 8;
              piVar6 = (int *)*piVar5;
              goto LAB_00a6ff2f;
            }
            local_8._0_1_ = 2;
            if (((local_20 != (int *)0x0) &&
                (cVar2 = (**(code **)(*local_20 + 0xc))(), cVar2 != '\0')) &&
               (DAT_00c7f608 != (code *)0x0)) {
              (*DAT_00c7f608)(&local_24);
            }
            puVar4 = puVar4 + 1;
            local_8 = (uint)local_8._1_3_ << 8;
          } while (puVar4 != (uint *)piVar5[3]);
        }
        (*(code *)piVar5[5])(piVar5 + 2,piVar5[6]);
        piVar6 = (int *)*piVar5;
        *(int **)piVar5[1] = piVar6;
        *(int *)(*piVar5 + 4) = piVar5[1];
        piVar3[5] = piVar3[5] + -1;
        piVar5[5] = 0;
        piVar5[6] = 0;
        FID_conflict__Tidy();
        FUN_00aef15c(piVar5,0x1c);
LAB_00a6ff2f:
        piVar3 = local_1c;
        piVar5 = piVar6;
      } while (piVar6 != (int *)local_14[4]);
    }
    local_8 = 3;
    (**(code **)(*piVar3 + 0x10))();
  }
  ExceptionList = local_10;
  return;
}

