/* Static decompiler output; not original source. Address 0x00ab4090 */

int FUN_00ab4090(int *param_1,int *param_2,uint param_3,uint param_4,char param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  piVar3 = param_1;
  uVar1 = param_3 + param_4;
  if ((char)param_1[4] == '\0') {
    iVar4 = param_1[0x12];
  }
  else {
    iVar4 = param_1[0x30];
  }
  if (iVar4 < 0xd) {
    param_1 = (int *)((8 < iVar4) + 1);
  }
  else {
    param_1 = (int *)0x2;
  }
  if ((((uint)param_2[1] < uVar1) || ((uint)param_2[3] < param_4)) || (*param_2 == 0)) {
    *(undefined4 *)(*piVar3 + 0x14) = 0x17;
    (**(code **)*piVar3)(piVar3);
  }
  if ((param_3 < (uint)param_2[6]) || ((uint)(param_2[4] + param_2[6]) < uVar1)) {
    if (*(char *)((int)param_2 + 0x22) == '\0') {
      *(undefined4 *)(*piVar3 + 0x14) = 0x47;
      (**(code **)*piVar3)(piVar3);
    }
    if (*(char *)((int)param_2 + 0x21) != '\0') {
      FUN_00ab3f20(1);
      *(undefined1 *)((int)param_2 + 0x21) = 0;
    }
    uVar5 = param_3;
    if (param_3 <= (uint)param_2[6]) {
      uVar5 = 0;
      if (-1 < (int)(uVar1 - param_2[4])) {
        uVar5 = uVar1 - param_2[4];
      }
    }
    param_2[6] = uVar5;
    FUN_00ab3f20(0);
  }
  uVar5 = param_2[7];
  if (uVar5 < uVar1) {
    if ((uVar5 < param_3) && (uVar5 = param_3, param_5 != '\0')) {
      *(undefined4 *)(*piVar3 + 0x14) = 0x17;
      (**(code **)*piVar3)(piVar3);
    }
    if (param_5 != '\0') {
      param_2[7] = uVar1;
    }
    if ((char)param_2[8] != '\0') {
      iVar4 = param_2[2];
      iVar2 = param_2[6];
      for (uVar5 = uVar5 - param_2[6]; uVar5 < uVar1 - iVar2; uVar5 = uVar5 + 1) {
        memset(*(void **)(*param_2 + uVar5 * 4),0,iVar4 * (int)param_1);
      }
      goto LAB_00ab41cd;
    }
    if (param_5 == '\0') {
      *(undefined4 *)(*piVar3 + 0x14) = 0x17;
      (**(code **)*piVar3)(piVar3);
      return *param_2 + (param_3 - param_2[6]) * 4;
    }
  }
  else {
LAB_00ab41cd:
    if (param_5 == '\0') goto LAB_00ab41d7;
  }
  *(undefined1 *)((int)param_2 + 0x21) = 1;
LAB_00ab41d7:
  return *param_2 + (param_3 - param_2[6]) * 4;
}

