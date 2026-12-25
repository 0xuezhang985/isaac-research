/* Static decompiler output; not original source. Address 0x00aec650 */

/* WARNING: Removing unreachable block (ram,0x00aec7b8) */

void FUN_00aec650(int param_1,int param_2,int *param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined4 uVar7;
  uint local_18 [4];
  undefined1 local_8 [4];
  
  uVar5 = (uint)param_3;
  iVar2 = param_1;
  if ((*(int *)(param_1 + 0x60) == 1) || (*(int *)(param_1 + 100) == 0)) {
    param_3 = (int *)0x0;
  }
  else {
    param_3 = (int *)FUN_00aecda0(param_3,param_4);
  }
  uVar3 = 1;
  if (uVar5 != 0) {
    uVar3 = uVar5;
  }
  iVar4 = param_2 * 0x30 + iVar2;
  *(uint *)(iVar4 + 0x6c) = uVar3;
  *(undefined4 *)(iVar4 + 0x70) = 0;
  if (1 < uVar3) {
    param_2 = uVar3 + param_2;
    *(uint *)(iVar2 + 0x40 + param_2 * 0x30) = uVar3 * 0x30 + -0x30;
    *(undefined4 *)(iVar2 + 0x3c + param_2 * 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x54 + param_2 * 0x30) = 0;
  }
  uVar5 = iVar4 + 0x6bU & 0xffc00000;
  param_1 = *(undefined4 *)(param_4 + 0x1c0);
  param_4 = ((int)(iVar4 - uVar5) / 0x30) * 0x8000 + uVar5;
  param_2 = iVar4;
  if (*(char *)(iVar2 + 0x10) != '\0') {
    iVar4 = FUN_00ae8000(0xf);
    if (iVar4 == 0) {
      FUN_00aeb9b0(iVar2,0,param_4,uVar3 << 0xf,param_1);
    }
    else {
      param_1 = 0;
      FUN_00aeb880(iVar2,1,param_4,uVar3 << 0xf,local_8,&param_1,local_18);
      uVar5 = 0;
      do {
        if (local_18[uVar5] != 0) {
          if (param_1 == 0) break;
          *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | *(uint *)(iVar2 + 0x30) & local_18[0];
          *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) | *(uint *)(iVar2 + 0x34) & local_18[1];
          *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) | *(uint *)(iVar2 + 0x38) & local_18[2];
          *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | *(uint *)(iVar2 + 0x3c) & local_18[3];
          lVar6 = FUN_00aede40();
          if (*(int *)(iVar2 + 0x18) == 0 && *(int *)(iVar2 + 0x1c) == 0) {
            uVar7 = 0xf;
          }
          else {
            if (lVar6 < *(longlong *)(iVar2 + 0x18)) {
              uVar3 = FUN_00ae8000(0x18);
              puVar1 = (uint *)(iVar2 + 0x18);
              uVar5 = *puVar1;
              *puVar1 = *puVar1 + uVar3;
              *(int *)(iVar2 + 0x1c) =
                   *(int *)(iVar2 + 0x1c) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
              break;
            }
            uVar7 = 0x18;
          }
          iVar4 = FUN_00ae8000(uVar7);
          *(longlong *)(iVar2 + 0x18) = lVar6 + iVar4;
          break;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 4);
    }
  }
  if (param_3 == (int *)0x0) {
    *(undefined4 *)(param_2 + 0x84) = 0;
    return;
  }
  *(undefined4 *)(param_2 + 0x98) = 0;
  *(int *)(param_2 + 0x94) = *param_3;
  iVar2 = param_2 + 0x6c;
  *param_3 = iVar2;
  if (*(int *)(param_2 + 0x94) != 0) {
    *(int *)(*(int *)(param_2 + 0x94) + 0x2c) = iVar2;
    *(undefined4 *)(param_2 + 0x84) = 0;
    return;
  }
  param_3[1] = iVar2;
  *(undefined4 *)(param_2 + 0x84) = 0;
  return;
}

