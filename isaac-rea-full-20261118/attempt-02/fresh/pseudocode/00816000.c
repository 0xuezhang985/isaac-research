/* Static decompiler output; not original source. Address 0x00816000 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0081620f) */
/* WARNING: Removing unreachable block (ram,0x0081621f) */

void FUN_00816000(char param_1,char param_2)

{
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  short *psVar5;
  int *piVar6;
  uint uVar7;
  undefined2 *puVar8;
  int *piVar9;
  int iVar10;
  int *local_20;
  uint local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0166d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar10 = *(int *)(in_ECX + 4);
  uVar4 = *(uint *)(iVar10 + 0x60);
  piVar2 = (int *)FUN_0040cf00(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  piVar9 = piVar2;
  for (psVar5 = (short *)(iVar10 + 0x94); psVar5 != (short *)(iVar10 + 0xa4); psVar5 = psVar5 + 1) {
    *piVar9 = (int)*psVar5;
    piVar9 = piVar9 + 1;
  }
  local_8 = 0;
  FUN_005cc070(piVar2,piVar9);
  if (param_1 != '\0') {
    local_1c = 0x94;
    local_20 = piVar2;
    do {
      if ((*(short *)(*(int *)(in_ECX + 4) + local_1c) == 8) && (iVar10 = *local_20, iVar10 != 8)) {
        uVar3 = 0;
        uVar7 = (int)piVar9 - (int)piVar2 >> 2;
        if (uVar7 != 0) {
          psVar5 = (short *)(*(int *)(in_ECX + 4) + 0x94);
          do {
            if ((*psVar5 != 8) && (piVar2[uVar3] == 8)) {
              *local_20 = 8;
              piVar2[uVar3] = iVar10;
              break;
            }
            uVar3 = uVar3 + 1;
            psVar5 = psVar5 + 1;
          } while (uVar3 < uVar7);
        }
      }
      local_20 = local_20 + 1;
      local_1c = local_1c + 2;
    } while (local_1c < 0xa4);
  }
  iVar10 = *(int *)(in_ECX + 4);
  piVar6 = piVar2;
  puVar8 = (undefined2 *)(iVar10 + 0x94);
  if (piVar2 != piVar9) {
    do {
      iVar10 = *piVar6;
      piVar6 = piVar6 + 1;
      *puVar8 = (short)iVar10;
      puVar8 = puVar8 + 1;
    } while (piVar6 != piVar9);
    iVar10 = *(int *)(in_ECX + 4);
  }
  if (param_2 != '\0') {
    if (uVar4 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar4 = uVar4 >> 5 ^ uVar4;
    uVar4 = uVar4 << 9 ^ uVar4;
    uVar4 = uVar4 >> 7 ^ uVar4;
    if (uVar4 == (uVar4 / 3) * 3) {
      *(undefined2 *)(iVar10 + 0xae) = 0xffff;
    }
    else {
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar4 = uVar4 >> 5 ^ uVar4;
      uVar4 = uVar4 << 9 ^ uVar4;
      uVar4 = uVar4 >> 7 ^ uVar4;
      *(ushort *)(*(int *)(in_ECX + 4) + 0xae) = (ushort)uVar4 & 7;
    }
  }
  *(uint *)(*(int *)(in_ECX + 4) + 0x60) = uVar4;
  if (piVar2 != (int *)0x0) {
    FUN_00aef15c(piVar2,0x20);
  }
  ExceptionList = local_10;
  return;
}

