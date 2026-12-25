/* Static decompiler output; not original source. Address 0x0078dde0 */

void FUN_0078dde0(float *param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  float fVar6;
  float local_14;
  float local_10;
  float local_c;
  
  if ((*(char *)(in_ECX + 0x171) != '\0') && (cVar3 = FUN_007cb580(), cVar3 == '\0')) {
    fVar6 = 0.0;
    local_14 = 0.0;
    uVar5 = 1;
    bVar2 = false;
    do {
      iVar4 = *(int *)(in_ECX + 0x122c + uVar5 * 0x10);
      if (iVar4 < 0) {
        FUN_0040a140(uVar5,param_1,&DAT_00c7b640,&DAT_00c7b640);
        bVar2 = true;
        fVar6 = local_14;
      }
      else if ((*(char *)(in_ECX + 0x1570) == '\0') ||
              (*(char *)(iVar4 * 0x130 + 0x11d + *(int *)(in_ECX + 0x1220)) != '\0')) {
        if (uVar5 == 1) {
          local_10 = (float)(iVar4 * 0x130);
          piVar1 = *(int **)((int)local_10 + 0x114 + *(int *)(in_ECX + 0x1220));
          if (piVar1 != (int *)0x0) {
            iVar4 = *piVar1;
            if (iVar4 == 0) {
              if (piVar1[1] - 0x4bU < 4) {
                local_14 = *(float *)((int)local_10 + 0xa0 + *(int *)(in_ECX + 0x1220)) * -15.0;
LAB_0078dedb:
                if (fVar6 <= local_14) {
                  local_14 = fVar6;
                }
              }
            }
            else if ((((iVar4 == 1) || (iVar4 == 3)) || (iVar4 == 4)) && (piVar1[1] == 0x271)) {
              local_14 = *(float *)((int)local_10 + 0xa0 + *(int *)(in_ECX + 0x1220)) * -65.0;
              goto LAB_0078dedb;
            }
          }
        }
        FUN_0040a140(*(undefined4 *)(in_ECX + 0x1230 + uVar5 * 0x10),param_1,&DAT_00c7b640,
                     &DAT_00c7b640);
        fVar6 = local_14;
        if (((*(int *)(*(int *)(in_ECX + 0x122c + uVar5 * 0x10) * 0x130 + 0x34 +
                      *(int *)(in_ECX + 0x1220)) != 0) &&
            (iVar4 = FUN_0040a220(*(undefined4 *)(in_ECX + 0x1230 + uVar5 * 0x10)), iVar4 != 0)) &&
           (*(char *)(iVar4 + 0x2c) != '\0')) {
          bVar2 = true;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 4);
    if ((bVar2) && (cVar3 = FUN_0078b350(), cVar3 != '\0')) {
      local_10 = *param_1 + 0.0;
      local_c = local_14 * 0.65 + param_1[1];
      FUN_0040a140(0,&local_10,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  return;
}

