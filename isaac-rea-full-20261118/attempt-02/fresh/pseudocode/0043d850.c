/* Static decompiler output; not original source. Address 0x0043d850 */

void FUN_0043d850(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  uint *puVar5;
  float fVar6;
  float fVar7;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  char local_30 [4];
  int local_2c;
  uint local_24;
  int local_20;
  float local_1c;
  int local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af229d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  in_ECX[0xdb] = 0x3f666666;
  local_14 = (float)in_ECX[0xd8];
  local_1c = (float)in_ECX[0xd9];
  fVar6 = local_14 * local_14 + local_1c * local_1c;
  FUN_00435a50(uVar2);
  if (0.0 < fVar6) {
    in_ECX[0xd8] = (int)(local_14 * (2.0 / fVar6));
    in_ECX[0xd9] = (int)(local_1c * (2.0 / fVar6));
  }
  if ((char)in_ECX[100] != '\0') {
    iVar3 = FUN_006eef60();
    fVar7 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
            3.14;
    fVar7 = fVar7 + fVar7;
    local_1c = fVar7;
    FUN_0041d520();
    fVar6 = local_1c;
    local_14 = fVar7;
    FUN_0041d540();
    in_ECX[0xd8] = (int)(fVar6 * 0.1 + (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)(local_14 * 0.1 + (float)in_ECX[0xd9]);
  }
  FUN_0041a790(local_30,in_ECX + 0xcf,4);
  local_8 = 0;
  uVar2 = 0;
  if (local_24 != 0) {
    do {
      iVar3 = *(int *)(local_2c + uVar2 * 4);
      if ((*(int *)(iVar3 + 0x28) == 2) && (*(int *)(iVar3 + 0x2c) != 9)) {
        uVar4 = FUN_006eef60();
        local_20 = in_ECX[0xcf];
        local_1c = (float)in_ECX[0xd0];
        FUN_00428b20(1000,1,&local_20,&DAT_00c7b640,0,0,uVar4);
        local_18 = in_ECX[0xcf];
        local_14 = (float)in_ECX[0xd0];
        FUN_00703190(&local_18,0);
        local_20 = in_ECX[0xcf];
        local_1c = (float)in_ECX[0xd0];
        FUN_006ff2a0(&local_20,0x42c80000,0x42960000,0,0,DAT_00c79100,DAT_00c79104,DAT_00c79108,
                     DAT_00c7910c,0x1004,0,0);
        local_48 = DAT_00c7b640;
        local_40 = DAT_00c7b640;
        local_44 = DAT_00c7b644;
        local_3c = DAT_00c7b644;
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        local_4c = 0;
        local_38 = 0;
        local_34 = 0;
        (**(code **)(*in_ECX + 0x24))(&local_58);
        break;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_24);
  }
  if (local_30[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar5 = &DAT_00c7f618;
    }
    else {
      puVar5 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_2c != 0) {
      uVar1 = *(uint *)(local_2c + -4);
      uVar2 = *puVar5;
      *puVar5 = *puVar5 - uVar1;
      puVar5[1] = puVar5[1] - (uint)(uVar2 < uVar1);
      free((void *)(local_2c + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

