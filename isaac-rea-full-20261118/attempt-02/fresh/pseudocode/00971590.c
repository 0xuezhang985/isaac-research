/* Static decompiler output; not original source. Address 0x00971590 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00971590(uint param_1)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  int in_ECX;
  undefined1 local_d0 [48];
  float local_a0;
  float local_9c;
  float local_90;
  float local_8c;
  uint local_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  undefined1 local_78 [108];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (param_1 < 0x1c0) {
    piVar1 = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x24 + param_1 * 4);
    if (piVar1 != (int *)0x0) {
      if (((piVar1[0xf] != 1) && (piVar1[0xf] != 0)) && (uVar4 = FUN_006eef60(), (uVar4 & 3) == 0))
      {
        local_88 = *(uint *)(in_ECX + 0x428);
        uStack_84 = *(uint *)(in_ECX + 0x42c);
        uStack_80 = *(uint *)(in_ECX + 0x430);
        uStack_7c = *(uint *)(in_ECX + 0x434);
        iVar5 = *(int *)(in_ECX + 0x3c8);
        if ((iVar5 != 0) &&
           ((*(int *)(iVar5 + 0x28) == 1 ||
            (((iVar5 != 0 && (*(int *)(iVar5 + 0x28) == 3)) &&
             ((*(int *)(iVar5 + 0x2c) == 0x50 && (*(int *)(iVar5 + 0x410) != 0)))))))) {
          iVar5 = FUN_007bf6c0(local_78,3,0x3f800000,0,iVar5);
          local_88 = local_88 | *(uint *)(iVar5 + 0x38);
          uStack_84 = uStack_84 | *(uint *)(iVar5 + 0x3c);
          uStack_80 = uStack_80 | *(uint *)(iVar5 + 0x40);
          uStack_7c = uStack_7c | *(uint *)(iVar5 + 0x44);
        }
        uVar6 = FUN_00435c20(&DAT_00c34980);
        FUN_00417170(uVar6);
        cVar3 = FUN_004171b0();
        if ((cVar3 != '\0') && (cVar3 = (**(code **)(*piVar1 + 0x1c))(), cVar3 != '\0')) {
          pcVar2 = *(code **)(*piVar1 + 0x14);
          FUN_00431310(in_ECX);
          cVar3 = (*pcVar2)(0,local_d0);
          if (cVar3 != '\0') {
            FUN_0067f170();
            if ((local_90 != DAT_00c7b640) || (local_8c != DAT_00c7b644)) {
              pfVar7 = (float *)FUN_00709df0(&uStack_80);
              local_a0 = local_90 * 40.0 + *pfVar7;
              local_9c = local_8c * 40.0 + pfVar7[1];
              iVar5 = *(int *)(DAT_00c71678 + 0x18300);
              iVar8 = FUN_00812c90(&local_a0);
              if (-1 < iVar8) {
                if (iVar8 < 0x1c0) {
                  FUN_0081e6e0(*(undefined4 *)(iVar5 + 0x24 + iVar8 * 4),piVar1);
                  return 1;
                }
                FUN_0081e6e0(0,piVar1);
              }
            }
            return 1;
          }
        }
      }
      pcVar2 = *(code **)(*piVar1 + 0x10);
      FUN_00431310(in_ECX);
      uVar6 = (*pcVar2)(1,local_d0);
      return uVar6;
    }
  }
  return 0;
}

