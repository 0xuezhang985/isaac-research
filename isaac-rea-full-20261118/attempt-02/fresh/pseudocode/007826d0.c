/* Static decompiler output; not original source. Address 0x007826d0 */

void FUN_007826d0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  code *in_ECX;
  int iVar5;
  code *pcVar6;
  float fVar7;
  code *apcStack_c [2];
  
  apcStack_c[0] = in_ECX;
  if ((*(int *)(DAT_00c71678 + 0x26614) < 2) ||
     (cVar1 = (**(code **)(**(int **)(DAT_00c71678 + 0x26620) + 0x48))(), cVar1 != '\0')) {
    cVar1 = FUN_007706e0(0x1be,0);
    if ((cVar1 != '\0') &&
       (((char)param_2 != '\0' && (pcVar6 = in_ECX + 0x1438, *(int *)(in_ECX + 0x1438) == 0)))) {
      uVar2 = FUN_006eef60();
      piVar3 = (int *)FUN_006fe410(1000,0x6a,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar2,0);
      fVar7 = DAT_00c37940 * 0.8;
      piVar3[0x39] = (int)(DAT_00c3793c * 0.8);
      piVar3[0x3a] = (int)fVar7;
      if (*(int *)pcVar6 != 0) {
        apcStack_c[0] = pcVar6;
        FUN_004cf210(apcStack_c);
      }
      *(int **)pcVar6 = piVar3;
      if (piVar3 != (int *)0x0) {
        FUN_004cdcf0(pcVar6);
      }
      pcVar6 = (code *)(piVar3 + 0xef);
      if (piVar3[0xef] != 0) {
        apcStack_c[0] = pcVar6;
        FUN_004cf210(apcStack_c);
      }
      *(code **)pcVar6 = in_ECX;
      FUN_004cdcf0(pcVar6);
      (**(code **)(*piVar3 + 0xc))();
    }
    cVar1 = FUN_007706e0(0x1f6,0);
    iVar5 = DAT_00c71678;
    if ((((cVar1 != '\0') && ((char)param_2 != '\0')) && ((*(uint *)(in_ECX + 0x168) & 0x4000) == 0)
        ) && (((cVar1 = FUN_006fd350(), cVar1 == '\0' && (*(int *)(iVar5 + 0x264f8) % 0x1e == 0)) &&
              (uVar4 = FUN_006eef60(), uVar4 % 3 == 0)))) {
      FUN_007c9590(param_1);
    }
    if (*(int **)(in_ECX + 0x13dc) != (int *)0x0) {
      pcVar6 = *(code **)(**(int **)(in_ECX + 0x13dc) + 0xc);
      if ((*(uint *)(in_ECX + 0x168) & 0x4000) == 0) {
        (*pcVar6)(param_1,param_2,0);
        return;
      }
      (*pcVar6)(param_1,param_2,CONCAT31((int3)((*(uint *)(in_ECX + 0x168) & 0x4000) >> 8),1));
      return;
    }
    pcVar6 = in_ECX + 0x13e0;
    iVar5 = 4;
    do {
      if (*(int **)pcVar6 != (int *)0x0) {
        apcStack_c[0] = *(code **)(**(int **)pcVar6 + 0xc);
        if ((*(uint *)(in_ECX + 0x168) & 0x4000) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = CONCAT31((int3)((*(uint *)(in_ECX + 0x168) & 0x4000) >> 8),1);
        }
        (*apcStack_c[0])(param_1,param_2,uVar2);
      }
      pcVar6 = pcVar6 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}

