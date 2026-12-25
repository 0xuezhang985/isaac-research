/* Static decompiler output; not original source. Address 0x00aed2c0 */

int FUN_00aed2c0(undefined4 param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int local_8;
  
  iVar4 = *param_3;
  if (iVar4 == 0) {
    return 0;
  }
  local_8 = 0;
code_r0x00aed2e1:
  puVar1 = (uint *)(iVar4 + 0x20);
  *(undefined4 *)(iVar4 + 0x24) = param_1;
  do {
    uVar5 = 0;
LAB_00aed2f2:
    while( true ) {
      uVar2 = *puVar1;
      uVar3 = uVar2 & 3;
      if (uVar3 != 1) {
        if ((uVar3 != 0) && (uVar3 != 3)) goto code_r0x00aed31a;
        goto LAB_00aed324;
      }
      if (3 < uVar5) break;
      uVar5 = uVar5 + 1;
      _Thrd_yield();
    }
    _Thrd_yield();
  } while( true );
code_r0x00aed31a:
  LOCK();
  uVar3 = *puVar1;
  if (uVar2 == uVar3) {
    *puVar1 = uVar2 & 0xfffffffc;
    uVar3 = uVar2;
  }
  UNLOCK();
  if (uVar3 == uVar2) {
LAB_00aed324:
    local_8 = local_8 + 1;
    iVar4 = *(int *)(iVar4 + 0x28);
    if (iVar4 == 0) {
      if (param_2[1] != 0) {
        *(int *)(param_2[1] + 0x28) = *param_3;
        *(int *)(*param_3 + 0x2c) = param_2[1];
        param_2[1] = param_3[1];
        return local_8;
      }
      *param_2 = *param_3;
      param_2[1] = param_3[1];
      FUN_00aed8a0(param_1,param_2);
      return local_8;
    }
    goto code_r0x00aed2e1;
  }
  goto LAB_00aed2f2;
}

