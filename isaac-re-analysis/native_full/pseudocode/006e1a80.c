/* Static decompiler output; not original source. Address 0x006e1a80 */

void FUN_006e1a80(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *local_18;
  undefined1 local_14 [8];
  int local_c;
  
  if ((((*(int *)(in_ECX + 0x2c) == 100) && (-1 < param_1)) && (*(int *)(in_ECX + 0x534) == 0)) &&
     (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) != 0x10)) {
    cVar1 = FUN_0040aaf0("Alternates",1);
    if ((cVar1 != '\0') && (*(int *)(in_ECX + 0x9c) != 0)) {
      FUN_00408e00();
    }
    puVar2 = (undefined4 *)FUN_0040ac70(0);
    puVar6 = &DAT_00c7b640;
    if (puVar2 != (undefined4 *)0x0) {
      puVar6 = puVar2;
    }
    iVar3 = FUN_0040b220(1);
    *(undefined4 *)(iVar3 + 0x40) = *puVar6;
    *(undefined4 *)(iVar3 + 0x44) = puVar6[1];
    iVar3 = DAT_00c7169c;
    if (param_1 == 0xb) {
      local_18 = (int *)0x518600;
      _Find_lower_bound<>(local_14,&local_18);
      if (((*(char *)(local_c + 0xd) == '\0') && (*(uint *)(local_c + 0x10) < 0x518601)) &&
         (local_c != *(int *)(iVar3 + 0x2a670))) {
        local_c = local_c + 0x18;
      }
      else {
        local_c = FUN_00694fb0(5,0,0);
      }
      FUN_006ac2a0(*(undefined4 *)(local_c + 0x38),*(undefined4 *)(local_c + 0x3c),
                   *(undefined4 *)(local_c + 0x40),*(undefined4 *)(local_c + 0x48));
      return;
    }
    if ((param_1 != 0xe) && (param_1 != 0x13)) {
      iVar3 = *(int *)(in_ECX + 0x330);
      FUN_006ac2a0(*(undefined4 *)(iVar3 + 0x38),*(undefined4 *)(iVar3 + 0x3c),
                   *(undefined4 *)(iVar3 + 0x40),*(undefined4 *)(iVar3 + 0x48));
      return;
    }
    local_18 = (int *)0x503900;
    _Find_lower_bound<>(local_14,&local_18);
    if (((*(char *)(local_c + 0xd) == '\0') && (*(uint *)(local_c + 0x10) < 0x503901)) &&
       (local_c != *(int *)(iVar3 + 0x2a670))) {
      local_c = local_c + 0x18;
    }
    else {
      local_c = FUN_00694fb0(5,0,0);
    }
    FUN_006ac2a0(*(undefined4 *)(local_c + 0x38),*(undefined4 *)(local_c + 0x3c),
                 *(undefined4 *)(local_c + 0x40),*(undefined4 *)(local_c + 0x48));
    if ((*(int *)(in_ECX + 0x594) == 0) && (*(int *)(in_ECX + 0x598) == 0)) {
      uVar5 = 0;
      local_18 = *(int **)(DAT_00c71678 + 0x18300);
      if (local_18[0x499] != 0) {
        while ((((iVar3 = *(int *)(local_18[0x497] + uVar5 * 4), iVar3 == in_ECX ||
                 (*(int *)(iVar3 + 0x28) != 5)) ||
                ((*(int *)(iVar3 + 0x2c) != 100 ||
                 ((((iVar4 = FUN_006e1d70(), iVar4 != 0xe && (iVar4 = FUN_006e1d70(), iVar4 != 0x13)
                    ) || (*(float *)(iVar3 + 0x33c) != *(float *)(in_ECX + 0x33c))) ||
                  ((*(float *)(iVar3 + 0x340) != *(float *)(in_ECX + 0x340) ||
                   (*(int *)(iVar3 + 0x594) != 0)))))))) || (*(int *)(iVar3 + 0x598) != 0))) {
          uVar5 = uVar5 + 1;
          if ((uint)local_18[0x499] <= uVar5) {
            return;
          }
        }
        piVar7 = (int *)(in_ECX + 0x594);
        if (*(int *)(in_ECX + 0x594) != iVar3) {
          if (*(int *)(in_ECX + 0x594) != 0) {
            local_18 = piVar7;
            FUN_004cf210(&local_18);
          }
          *piVar7 = iVar3;
          FUN_004cdcf0(piVar7);
        }
        piVar7 = (int *)(iVar3 + 0x598);
        if (*(int *)(iVar3 + 0x598) != in_ECX) {
          if (*(int *)(iVar3 + 0x598) != 0) {
            local_18 = piVar7;
            FUN_004cf210(&local_18);
          }
          *piVar7 = in_ECX;
          FUN_004cdcf0(piVar7);
        }
      }
    }
  }
  return;
}

