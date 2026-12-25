/* Static decompiler output; not original source. Address 0x009e5ab0 */

void FUN_009e5ab0(int param_1,int param_2,float *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  int local_c;
  
  piVar3 = DAT_00c71678;
  if ((char)DAT_00c71678[0x19dd1] == '\0') {
    iVar4 = 0;
    if ((param_1 == 100) && (param_2 == -1)) {
      cVar1 = FUN_00456750(0x4f);
      if (cVar1 != '\0') {
        iVar4 = (*piVar3 + 4) * 200;
      }
    }
    local_1c = 0x4f;
    FUN_004288a0(&local_14,&local_1c);
    if ((((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) < 0x50)) &&
        (local_c != piVar3[0x6ef6])) &&
       (((*param_3 != DAT_00c7b640 || (param_3[1] != DAT_00c7b644)) && (0 < iVar4)))) {
      uVar2 = FUN_006eef60();
      local_14 = *param_3 - 0.0;
      local_10 = param_3[1] - 8.0;
      local_1c = 0;
      local_18 = 0xc0000000;
      piVar3 = (int *)FUN_006fe410(0x2329,2,&local_14,&local_1c,0,0,uVar2,0);
      piVar3[0xce] = 0;
      piVar3[0xcd] = (int)(float)iVar4;
      (**(code **)(*piVar3 + 0xc))();
    }
    *(int *)(in_ECX + 0x50) = *(int *)(in_ECX + 0x50) + iVar4;
  }
  return;
}

