/* Static decompiler output; not original source. Address 0x007484c0 */

/* WARNING: Removing unreachable block (ram,0x007486ee) */
/* WARNING: Removing unreachable block (ram,0x00748700) */
/* WARNING: Removing unreachable block (ram,0x00748710) */
/* WARNING: Removing unreachable block (ram,0x00748716) */

undefined4 FUN_007484c0(int param_1,uint param_2,undefined4 param_3,char param_4)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *local_20;
  int local_18 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afdafd;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((param_1 == 0xf) || (param_1 == 0xe)) {
    ExceptionList = &local_10;
    FUN_007499a0(0,0);
    ExceptionList = local_10;
    return 0xffffffff;
  }
  if (param_1 == 3) {
    return 0xfffffffe;
  }
  if (param_1 != 0x16) {
    piVar3 = (int *)0x0;
    local_20 = (int *)0x0;
    local_8 = 0;
    iVar2 = *(int *)(in_ECX + 0x182cc);
    local_18[0] = 0;
    ExceptionList = &local_10;
    if (0 < iVar2) {
      do {
        local_18[1] = 0;
        iVar2 = local_18[0] * 0xb8;
        if (((*(int *)(*(int *)(iVar2 + 0x24 + in_ECX) + 8) == param_1) &&
            (*(int *)(iVar2 + 0x20 + in_ECX) == *(int *)(in_ECX + 0x1830c))) &&
           ((param_4 != '\0' ||
            ((iVar2 = *(int *)(iVar2 + 200 + in_ECX), iVar2 == -1 ||
             (iVar2 == *(int *)(*(int *)(*(int *)(in_ECX + 0x18300) + 4) + 0xb4))))))) {
          if (piVar3 == (int *)0x0) {
            FUN_0042c920(0,local_18);
            piVar3 = local_20;
          }
          else {
            *piVar3 = local_18[0];
            local_20 = piVar3 + 1;
            piVar3 = local_20;
          }
        }
        iVar2 = *(int *)(in_ECX + 0x182cc);
        local_18[0] = local_18[0] + 1;
      } while (local_18[0] < iVar2);
    }
    local_18[1] = 0;
    if ((int)piVar3 >> 2 == 0) {
      param_2 = 0;
      if (0 < iVar2) {
        do {
          iVar2 = param_2 * 0xb8;
          if (((*(int *)(*(int *)(iVar2 + 0x24 + in_ECX) + 8) == 1) &&
              (*(int *)(iVar2 + 0x20 + in_ECX) == *(int *)(in_ECX + 0x1830c))) &&
             ((param_4 != '\0' ||
              ((iVar2 = *(int *)(iVar2 + 200 + in_ECX), iVar2 == -1 ||
               (iVar2 == *(int *)(*(int *)(*(int *)(in_ECX + 0x18300) + 4) + 0xb4))))))) {
            if (piVar3 == (int *)0x0) {
              FUN_0042c920(0,&param_2);
              piVar3 = local_20;
            }
            else {
              *piVar3 = param_2;
              local_20 = piVar3 + 1;
              piVar3 = local_20;
            }
          }
          param_2 = param_2 + 1;
        } while ((int)param_2 < *(int *)(in_ECX + 0x182cc));
      }
      local_18[1] = 0;
      FUN_005cc070(0,piVar3,uVar1);
      if ((int)piVar3 >> 2 == 0) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = *(undefined4 *)(iRam00000000 * 0xb8 + 0x18 + in_ECX);
      }
    }
    else {
      FUN_005cc070(0,piVar3,uVar1);
      uVar1 = 0;
      do {
        if ((uint)(*(int *)(*(int *)(uVar1 * 4) * 0xb8 + 0x54 + in_ECX) != 0) == (param_2 & 0xff)) {
          ExceptionList = local_10;
          return *(undefined4 *)(*(int *)(uVar1 * 4) * 0xb8 + 0x18 + in_ECX);
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)((int)piVar3 >> 2));
      uVar4 = *(undefined4 *)(iRam00000000 * 0xb8 + 0x18 + in_ECX);
    }
    ExceptionList = local_10;
    return uVar4;
  }
  return 0xfffffffa;
}

