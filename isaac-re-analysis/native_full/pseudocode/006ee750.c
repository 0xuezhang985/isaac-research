/* Static decompiler output; not original source. Address 0x006ee750 */

void FUN_006ee750(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  uint *puVar6;
  float fVar7;
  uint uVar8;
  char local_38 [4];
  int local_34;
  uint local_2c;
  char local_28 [4];
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afb275;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (in_ECX[0x14a] != 0) {
    if ((((in_ECX[0x14a] == 1) && (in_ECX[0xb] == 100)) && (*(int *)(DAT_00c71678 + 0x1830c) == 2))
       && (*(int *)(DAT_00c71678 + 0x68d6c) < 1)) {
      *(undefined4 *)(DAT_00c71678 + 0x68d6c) = 0x5a;
    }
    FUN_0041af60(local_28,5,0xffffffff,0xffffffff,0,0);
    fVar7 = 0.0;
    local_8 = 0;
    iVar4 = local_24;
    if (local_1c != 0.0) {
      do {
        piVar1 = *(int **)(iVar4 + (int)fVar7 * 4);
        if ((((piVar1 != (int *)0x0) && (piVar1[10] == 5)) &&
            ((iVar4 = local_24, piVar1[0x14a] == in_ECX[0x14a] && (piVar1 != in_ECX)))) &&
           ((piVar1[0xb] != 100 || (piVar1[0xc] != 0)))) {
          uVar3 = FUN_006eef60();
          local_18 = (float)piVar1[0xcf] + 0.0;
          local_14 = (float)piVar1[0xd0] + 10.0;
          FUN_00428b20(1000,0xf,&local_18,&DAT_00c7b640,0,0,uVar3);
          if (piVar1[0xb] == 100) {
            piVar1[0x150] = 4;
            iVar4 = local_24;
          }
          else {
            (**(code **)(*piVar1 + 0x28))();
            iVar4 = local_24;
          }
        }
        fVar7 = (float)((int)fVar7 + 1);
      } while ((uint)fVar7 < (uint)local_1c);
    }
    local_8 = 0xffffffff;
    in_ECX[0x14a] = 0;
    if (local_28[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar6 = &DAT_00c7f618;
      }
      else {
        puVar6 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_24 != 0) {
        uVar8 = *(uint *)(local_24 + -4);
        uVar5 = *puVar6;
        *puVar6 = *puVar6 - uVar8;
        puVar6[1] = puVar6[1] - (uint)(uVar5 < uVar8);
        free((uint *)(local_24 + -4));
      }
    }
  }
  local_8 = 0xffffffff;
  if (((in_ECX[0xb] == 100) && (*(int *)(DAT_00c71678 + 0x18304) == -0xc)) &&
     ((in_ECX[0x5a] & 0x40000U) != 0)) {
    local_14 = *(float *)(DAT_00c71678 + 0x18300);
    FUN_0041af60(local_38,5,100,0xffffffff,0,0);
    local_8 = 2;
    uVar8 = 0;
    uVar5 = local_2c;
    if (local_2c != 0) {
      do {
        piVar1 = *(int **)(local_34 + uVar8 * 4);
        if (((piVar1 != (int *)0x0) && (piVar1[10] == 5)) && ((piVar1[0x5a] & 0x40000U) != 0)) {
          uVar3 = FUN_006eef60(uVar2);
          local_20 = (float)piVar1[0xcf] + 0.0;
          local_1c = (float)piVar1[0xd0] + 10.0;
          FUN_00428b20(1000,0xf,&local_20,&DAT_00c7b640,0,0,uVar3);
          (**(code **)(*piVar1 + 0x28))();
          uVar5 = local_2c;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar5);
    }
    *(undefined4 *)((int)local_14 + 0x7764) = 10;
    if (local_38[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar6 = &DAT_00c7f618;
      }
      else {
        puVar6 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_34 != 0) {
        uVar5 = *(uint *)(local_34 + -4);
        uVar2 = *puVar6;
        *puVar6 = *puVar6 - uVar5;
        puVar6[1] = puVar6[1] - (uint)(uVar2 < uVar5);
        free((void *)(local_34 + -4));
      }
    }
  }
  ExceptionList = local_10;
  return;
}

