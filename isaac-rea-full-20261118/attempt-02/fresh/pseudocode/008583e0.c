/* Static decompiler output; not original source. Address 0x008583e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008583e0(int param_1,int param_2)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *in_ECX;
  int iVar5;
  int local_44;
  uint local_30;
  int local_2c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b03615;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  in_ECX[3] = param_2;
  pvVar2 = (void *)in_ECX[0x92];
  in_ECX[2] = param_1;
  in_ECX[0xeb] = -1;
  if (pvVar2 != (void *)0x0) {
    puVar1 = (uint *)((int)pvVar2 + -4);
    local_8 = 0;
    _eh_vector_destructor_iterator_(pvVar2,0x28,*puVar1,FUN_00a51500);
    FUN_00aef15c(puVar1,*puVar1 * 0x28 + 4);
    param_1 = in_ECX[2];
  }
  local_8 = 0xffffffff;
  in_ECX[0x92] = 0;
  in_ECX[0x93] = -1;
  if (param_1 == 0) {
    iVar5 = in_ECX[0x8e];
joined_r0x008584dd:
    if (iVar5 == 0) {
      puVar4 = (undefined4 *)FUN_0085afb0(param_1,param_1,uVar3);
      local_8 = 2;
      if (0xf < (uint)puVar4[5]) {
        puVar4 = (undefined4 *)*puVar4;
      }
      FUN_00a519a0(puVar4,0,FUN_0085a8f0,in_ECX);
      local_8 = 0xffffffff;
      if (0xf < local_30) {
        uVar3 = local_30 + 1;
        iVar5 = local_44;
        if (0xfff < uVar3) {
          iVar5 = *(int *)(local_44 + -4);
          uVar3 = local_30 + 0x24;
          if (0x1f < (local_44 - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar5,uVar3);
      }
      goto LAB_00858490;
    }
  }
  else {
    if (param_1 == 2) {
      iVar5 = in_ECX[0x90];
      goto joined_r0x008584dd;
    }
    if (param_1 == 1) {
      iVar5 = in_ECX[0x8f];
joined_r0x00858578:
      if (iVar5 == 0) {
        puVar4 = (undefined4 *)FUN_0085afb0(param_1,param_1,uVar3);
        local_8 = 3;
        if (0xf < (uint)puVar4[5]) {
          puVar4 = (undefined4 *)*puVar4;
        }
        FUN_00a519a0(puVar4,1,FUN_0085a9d0,in_ECX);
        local_8 = 0xffffffff;
        if (0xf < local_18) {
          uVar3 = local_18 + 1;
          iVar5 = local_2c;
          if (0xfff < uVar3) {
            iVar5 = *(int *)(local_2c + -4);
            uVar3 = local_18 + 0x24;
            if (0x1f < (local_2c - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar5,uVar3);
        }
        goto LAB_00858490;
      }
    }
    else if (param_1 == 3) {
      iVar5 = in_ECX[0x91];
      goto joined_r0x00858578;
    }
  }
  FUN_00858610(param_1,in_ECX[3]);
LAB_00858490:
  if ((*in_ECX == 1) && (in_ECX[1] == 3)) {
    in_ECX[1] = 2;
    FUN_0040a380("Loading",0);
  }
  ExceptionList = local_10;
  return;
}

