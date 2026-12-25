/* Static decompiler output; not original source. Address 0x00aeeb90 */

/* WARNING: Removing unreachable block (ram,0x00aeebfd) */

void FUN_00aeeb90(uint *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  longlong lVar8;
  int local_18;
  int iStack_14;
  
  if (param_2 != 0 || param_3 != 0) {
    if (((uint *)0xc69dff < param_1) && (param_1 < &DAT_00c6a040)) {
      lVar8 = FUN_00aee500(param_1 + 6,param_2,param_3);
      lVar8 = lVar8 + CONCAT44(param_3,param_2);
      iStack_14 = (int)((ulonglong)*(undefined8 *)(param_1 + 4) >> 0x20);
      local_18 = (int)*(undefined8 *)(param_1 + 4);
      do {
        iVar6 = iStack_14;
        if (lVar8 <= CONCAT44(iVar6,local_18)) break;
        LOCK();
        lVar2 = *(longlong *)(param_1 + 4);
        if (CONCAT44(iVar6,local_18) == lVar2) {
          *(longlong *)(param_1 + 4) = lVar8;
          iVar3 = local_18;
          iStack_14 = iVar6;
        }
        else {
          iVar3 = (int)lVar2;
          iStack_14 = (int)((ulonglong)lVar2 >> 0x20);
        }
        UNLOCK();
        bVar7 = iVar3 != local_18;
        local_18 = iVar3;
      } while ((bVar7) || (iStack_14 != iVar6));
      if ((param_3 < 0) || ((param_3 < 1 && (param_2 == 0)))) {
        param_1 = param_1 + 2;
        bVar7 = param_2 != 0;
        param_2 = -param_2;
        param_3 = -(param_3 + (uint)bVar7);
      }
      FUN_00aee500(param_1,param_2,param_3);
      return;
    }
    uVar5 = param_1[6];
    uVar4 = param_2 + param_1[6];
    param_1[6] = uVar4;
    uVar5 = param_1[7] + param_3 + (uint)CARRY4(param_2,uVar5);
    param_1[7] = uVar5;
    if (((int)param_1[5] <= (int)uVar5) && (((int)param_1[5] < (int)uVar5 || (param_1[4] < uVar4))))
    {
      param_1[4] = uVar4;
      param_1[5] = uVar5;
    }
    if ((-1 < param_3) && ((0 < param_3 || (param_2 != 0)))) {
      uVar5 = *param_1;
      *param_1 = *param_1 + param_2;
      param_1[1] = param_1[1] + param_3 + (uint)CARRY4(uVar5,param_2);
      return;
    }
    puVar1 = param_1 + 2;
    uVar5 = *puVar1;
    *puVar1 = *puVar1 - param_2;
    param_1[3] = (param_1[3] - param_3) - (uint)(uVar5 < param_2);
  }
  return;
}

