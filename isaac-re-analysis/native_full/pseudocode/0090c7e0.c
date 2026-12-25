/* Static decompiler output; not original source. Address 0x0090c7e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0090c7e0(uint *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int in_ECX;
  int *piVar6;
  undefined1 local_628 [8];
  int local_620;
  uint local_61c;
  undefined1 *local_618;
  undefined4 local_614;
  undefined4 local_610;
  undefined1 local_60c;
  undefined4 local_608;
  undefined4 local_604;
  int local_600;
  int local_5fc;
  uint *local_5f8;
  undefined1 local_5f0 [1500];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b091d0;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_5f8 = param_1;
  local_5fc = param_2;
  local_14 = uVar4;
  FUN_00731ee0(local_628,param_1);
  if ((((*(char *)(local_620 + 0xd) == '\0') && (*(uint *)(local_620 + 0x14) <= param_1[1])) &&
      ((param_1[1] != *(uint *)(local_620 + 0x14) || (*(uint *)(local_620 + 0x10) <= *param_1)))) &&
     (local_620 != *(int *)(in_ECX + 0x1070))) {
    piVar5 = (int *)FUN_00913e50(param_1);
    iVar1 = *(int *)(param_2 + 0x13c0);
    piVar6 = piVar5;
    if (((((*piVar5 == iVar1) || (piVar6 = piVar5 + 0xd, piVar5[0xd] == iVar1)) ||
         (piVar6 = piVar5 + 0x1a, piVar5[0x1a] == iVar1)) ||
        (piVar6 = piVar5 + 0x27, piVar5[0x27] == iVar1)) && (piVar6 != (int *)0x0)) {
      (**(code **)(piVar6[0xc] + 0xc))(0,0,uVar4);
      local_618 = &DAT_00b1a4ec;
      local_604 = 1;
      local_610 = 0;
      local_60c = 0;
      local_61c = -(uint)(piVar6 != (int *)0xfffffff8) & (uint)(piVar6 + 0xc);
      local_608 = 0xfedcba76;
      FUN_00754980();
      local_8 = 0;
      FUN_009cf050();
      local_614 = 0xa9;
      FUN_009d05d0(&local_61c);
      FUN_007ae4b0(local_5f0);
      puVar3 = local_5f8;
      local_600 = piVar6[1];
      *piVar6 = 0x29;
      piVar6[1] = 0;
      if (((*piVar5 == 0x29) && (piVar5[0xd] == 0x29)) &&
         ((piVar5[0x1a] == 0x29 && (piVar5[0x27] == 0x29)))) {
        FUN_00913e70(local_5f8);
      }
      iVar2 = local_5fc;
      iVar1 = *(int *)(local_5fc + 0x1e68);
      if ((iVar1 != 0) &&
         (((*(int *)(iVar1 + 0x161c) == -1 ||
           (*(int *)(local_5fc + 0x161c) <= *(int *)(iVar1 + 0x161c))) || (iVar1 == local_5fc)))) {
        FUN_0090c7e0(puVar3,iVar1);
      }
      if (*(int *)(iVar2 + 0x1e6c) != 0) {
        FUN_0090c7e0(puVar3,*(int *)(iVar2 + 0x1e6c));
      }
      FUN_00754d90();
      ExceptionList = local_10;
      return local_600;
    }
    if ((((*piVar5 == 0x29) && (piVar5[0xd] == 0x29)) && (piVar5[0x1a] == 0x29)) &&
       (piVar5[0x27] == 0x29)) {
      FUN_00913e70(param_1);
    }
  }
  ExceptionList = local_10;
  return 0;
}

