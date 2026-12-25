/* Static decompiler output; not original source. Address 0x00a7e490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a7e490(uint param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 extraout_ECX;
  byte bVar6;
  int *piVar7;
  undefined1 local_24 [8];
  int local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1460d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar1 = *(uint *)(param_1 + 8);
  param_1 = uVar1;
  _Find_lower_bound<>(local_24,&param_1);
  if (((*(char *)(local_1c + 0xd) == '\0') && (*(uint *)(local_1c + 0x10) <= uVar1)) &&
     (local_1c != DAT_00c5ac10)) {
    FUN_00a23df0(local_1c + 0x14);
  }
  else {
    FUN_00a23d40(extraout_ECX);
  }
  local_8 = 0;
  if (local_18 != 0) {
    pbVar5 = (byte *)FUN_00a23bb0(uVar4);
    bVar6 = *pbVar5 | 2;
    if (*(int *)(iVar2 + 0x10) != 3) {
      bVar6 = *pbVar5 & 0xfd;
    }
    *pbVar5 = bVar6;
    if (*(int *)(iVar2 + 0x10) == 3) {
      FUN_00a7f010(&local_18);
    }
    else if ((*(int *)(iVar2 + 0xc) == 3) && (piVar7 = (int *)*DAT_00c5ab90, piVar7 != DAT_00c5ab90)
            ) {
      do {
        if ((*(int *)(piVar7[2] + 8) == *(int *)(local_18 + 8)) &&
           (*(int *)(piVar7[2] + 0xc) == *(int *)(local_18 + 0xc))) {
          *(int *)piVar7[1] = *piVar7;
          *(int *)(*piVar7 + 4) = piVar7[1];
          _DAT_00c5ab94 = _DAT_00c5ab94 + -1;
          local_8 = CONCAT31(local_8._1_3_,1);
          if (((int *)piVar7[3] != (int *)0x0) &&
             ((cVar3 = (**(code **)(*(int *)piVar7[3] + 0xc))(), cVar3 != '\0' &&
              (DAT_00c7f608 != (code *)0x0)))) {
            (*DAT_00c7f608)(piVar7 + 2);
          }
          FUN_00aef15c(piVar7,0x10);
          break;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != DAT_00c5ab90);
    }
  }
  local_8 = 2;
  if (((local_14 != (int *)0x0) && (cVar3 = (**(code **)(*local_14 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7f608 != (code *)0x0)) {
    (*DAT_00c7f608)(&local_18);
  }
  ExceptionList = local_10;
  return;
}

