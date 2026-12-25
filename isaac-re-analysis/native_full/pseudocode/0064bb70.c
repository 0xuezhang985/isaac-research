/* Static decompiler output; not original source. Address 0x0064bb70 */

int * FUN_0064bb70(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *in_ECX;
  float fVar6;
  undefined4 uVar7;
  int *local_20;
  int local_1c;
  int *local_18;
  float local_14;
  int local_10;
  int local_c;
  
  if ((((in_ECX[0x5a] & 0x100U) != 0) && (iVar2 = *(int *)(in_ECX[0x104] + 0x3c8), iVar2 != 0)) &&
     (((local_20 = (int *)(iVar2 + 0x28), 1 < *(int *)(DAT_00c71678 + 0x26614) && (*local_20 == 1))
      || (*local_20 - 10U < 0x3de)))) {
    iVar3 = param_1[10];
    if (iVar3 == 2) {
      uVar4 = FUN_006eef60();
      local_20 = (int *)param_1[0xcf];
      local_18 = (int *)((float)param_1[0xd8] * 0.8);
      local_1c = param_1[0xd0];
      local_14 = (float)param_1[0xd9] * 0.8;
      piVar5 = (int *)FUN_006fe410(9,0,&local_20,&local_18,iVar2,0,uVar4,0);
      piVar5[0x106] = param_1[0x106];
      piVar5[0x105] = param_1[0x105];
      piVar5[0x104] = param_1[0x104];
      piVar5[0x108] = param_1[0x108];
      (**(code **)(*piVar5 + 0x3c))(param_1 + 0x6e,0xffffffff,0xff,0,1);
      (**(code **)(*param_1 + 0x28))();
      return piVar5;
    }
    if (iVar3 == 3) {
      local_18 = in_ECX;
      if (param_1[0xb] == 0x2b) {
        uVar4 = FUN_006eef60();
        local_20 = (int *)param_1[0xd8];
        local_1c = param_1[0xd9];
        local_10 = param_1[0xcf];
        local_c = param_1[0xd0];
        piVar5 = (int *)FUN_006fe410(0x12,0,&local_10,&local_20,iVar2,0,uVar4,0);
        fVar6 = (float)piVar5[0xe1] + (float)piVar5[0xe1];
        piVar5[0x5a] = piVar5[0x5a] & 0xfffffffb;
        piVar5[0x5b] = piVar5[0x5b];
        piVar5[0xe1] = (int)fVar6;
        piVar5[0xe0] = (int)fVar6;
        (**(code **)(*param_1 + 0x28))();
        if (local_18[0xb] == 0x36) {
          piVar1 = local_18 + 0x370;
          if (local_18[0x370] != 0) {
            local_18 = piVar1;
            FUN_004cf210(&local_18);
          }
          *piVar1 = (int)piVar5;
          FUN_004cdcf0(piVar1);
        }
        return piVar5;
      }
      if (param_1[0xb] == 0x49) {
        if (((float)param_1[0xd4] <= 0.0 && (float)param_1[0xd4] != 0.0) ||
           ((float)param_1[0x35b] <= 0.0 && (float)param_1[0x35b] != 0.0)) {
          local_1c = param_1[0xd0];
          local_20 = (int *)param_1[0xcf];
          piVar5 = (int *)FUN_006c2750(&local_20,iVar2,DAT_00c7b640,DAT_00c7b644,0,in_ECX[0xd4]);
        }
        else {
          uVar4 = FUN_006eef60();
          local_10 = param_1[0xd8];
          local_c = param_1[0xd9];
          local_18 = (int *)param_1[0xcf];
          local_14 = (float)param_1[0xd0];
          piVar5 = (int *)FUN_006fe410(0x55,0,&local_18,&local_10,iVar2,0,uVar4,0);
        }
        fVar6 = (float)piVar5[0xe1] + (float)piVar5[0xe1];
        piVar5[0x5a] = piVar5[0x5a] & 0xfffffffb;
        piVar5[0x5b] = piVar5[0x5b];
        piVar5[0xe1] = (int)fVar6;
        piVar5[0xe0] = (int)fVar6;
        (**(code **)(*param_1 + 0x28))();
        return piVar5;
      }
    }
    else if (iVar3 == 7) {
      local_18 = param_1 + 0xf2;
      piVar5 = in_ECX;
      if (param_1[0xf2] != 0) {
        FUN_004cf210(&local_18);
        piVar5 = local_18;
      }
      local_18 = piVar5;
      param_1[0xf2] = iVar2;
      FUN_004cdcf0(param_1 + 0xf2);
      param_1[0xd] = *local_20;
      param_1[0xe] = *(int *)(iVar2 + 0x2c);
    }
    else if (iVar3 == 1000) {
      if (((param_1[0xb] != 0x2e) || (in_ECX[0x3bb] == 0)) ||
         (*(float *)(in_ECX[0x3bb] + 0x3a4) <= 30.0)) {
        if (param_1[0xb] != 0x2c) {
          return (int *)0x0;
        }
        uVar4 = FUN_006eef60();
        uVar7 = 0x19;
      }
      else {
        uVar4 = FUN_006eef60();
        uVar7 = 0x16;
      }
      local_10 = param_1[0xd8];
      local_c = param_1[0xd9];
      local_18 = (int *)param_1[0xcf];
      local_14 = (float)param_1[0xd0];
      piVar5 = (int *)FUN_006fe410(1000,uVar7,&local_18,&local_10,iVar2,0,uVar4,0);
      piVar5[0x39] = param_1[0x39];
      piVar5[0x3a] = param_1[0x3a];
      (**(code **)(*piVar5 + 0xc))();
      (**(code **)(*param_1 + 0x28))();
      return piVar5;
    }
  }
  return (int *)0x0;
}

