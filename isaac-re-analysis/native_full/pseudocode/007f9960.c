/* Static decompiler output; not original source. Address 0x007f9960 */

uint FUN_007f9960(char param_1,char param_2)

{
  int iVar1;
  code *pcVar2;
  void **ppvVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int in_ECX;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01359;
  local_10 = ExceptionList;
  ppvVar3 = &local_10;
  ExceptionList = ppvVar3;
  if (param_2 == '\0') {
    if ((((DAT_00c71678[0x9961] == 0x2c) ||
         (((*(int *)(in_ECX + 8) == 5 &&
           (*(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x10) == 0x59)) &&
          (ppvVar3 = (void **)FUN_0074ea50(DAT_00bf93b4 ^ (uint)&stack0xfffffffc),
          (char)ppvVar3 != '\0')))) ||
        (((ppvVar3 = (void **)*DAT_00c71678, 0 < (int)ppvVar3 && ((int)ppvVar3 < 7)) &&
         (ppvVar3 = (void **)(DAT_00c71678[0x9953] & 0x10000), ppvVar3 != (void **)0x0)))) ||
       (DAT_00c71678[0x60c3] != 0)) goto LAB_007f9b14;
    iVar4 = FUN_00740bc0(DAT_00c71678[0x60c1],0xffffffff);
    ppvVar3 = *(void ***)(iVar4 + 8);
    if ((ppvVar3 != (void **)DAT_00c71678[0x60c5]) ||
       (ppvVar3 = (void **)FUN_0074e9b0(), (char)ppvVar3 != '\0')) goto LAB_007f9b14;
  }
  uVar7 = DAT_00c71678[0x9954];
  uVar10 = DAT_00c71678[3];
  uVar5 = FUN_006f9400();
  uVar6 = FUN_006f95a0();
  ppvVar3 = (void **)*DAT_00c71678;
  if ((~uVar6 & (uVar5 | uVar7 | uVar10) & 2) != 0) {
    ppvVar3 = (void **)((int)ppvVar3 + 1);
  }
  if ((param_2 != '\0') || (ppvVar3 == (void **)&DAT_00000006)) {
    ppvVar3 = (void **)0x0;
    piVar8 = (int *)(in_ECX + 0x724);
    do {
      if ((*piVar8 != 0) && (*(int *)(*piVar8 + 0x394) == -5)) goto LAB_007f9b14;
      ppvVar3 = (void **)((int)ppvVar3 + 1);
      piVar8 = piVar8 + 1;
    } while ((int)ppvVar3 < 8);
    iVar4 = FUN_009be080(0x226,DAT_00c71678 + 0x6eaa,1);
    if (iVar4 != 0) {
      param_1 = '\x01';
    }
    FUN_00a112c0(1,"Mom clear time: %d\n",DAT_00c71678[0x993f]);
    FUN_00a112c0(1,"Par time: %d\n",DAT_00c71678[0x9940]);
    if ((((int)DAT_00c71678[0x993f] <= (int)DAT_00c71678[0x9940]) || (param_1 != '\0')) ||
       (param_2 != '\0')) {
      FUN_00a112c0(1,"Spawning boss rush door\n");
      uVar7 = DAT_00c71678[0x60c7];
      if (((DAT_00c71678[0x60c2] != -5) || ((int)uVar7 < 0)) ||
         (*(int *)(in_ECX + 0x724 + uVar7 * 4) != 0)) {
        uVar10 = *(uint *)(*(int *)(in_ECX + 4) + 0x58);
        if (uVar10 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar2 = (code *)swi(3);
          uVar7 = (*pcVar2)();
          return uVar7;
        }
        uVar10 = uVar10 >> 1 ^ uVar10;
        iVar4 = 0;
        uVar10 = uVar10 << 0xb ^ uVar10;
        do {
          uVar7 = iVar4 + ((uVar10 >> 0x10 ^ uVar10) & 7) & 0x80000007;
          if ((int)uVar7 < 0) {
            uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
          }
          ppvVar3 = (void **)(uVar7 >> 5);
        } while ((((*(uint *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x38 + (int)ppvVar3 * 4) &
                   1 << ((byte)uVar7 & 0x1f)) == 0) || (*(int *)(in_ECX + 0x724 + uVar7 * 4) != 0))
                && (iVar4 = iVar4 + 1, iVar4 < 8));
        if ((int)uVar7 < 0) goto LAB_007f9b14;
      }
      if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) &&
         (FUN_00aef29d(&DAT_00c8108c), DAT_00c8108c == -1)) {
        local_8 = 0;
        FUN_006ef590();
        _atexit(FUN_00b15b30);
        local_8 = 0xffffffff;
        FUN_00aef253(&DAT_00c8108c);
      }
      if (*(int *)(in_ECX + 0x724 + uVar7 * 4) == 0) {
        FUN_007eea90(uVar7);
      }
      FUN_00710fa0(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 8),0x11);
      *(undefined4 *)(*(int *)(in_ECX + 0x724 + uVar7 * 4) + 0x394) = 0xfffffffb;
      FUN_00710dd0();
      FUN_0070f810();
      puVar9 = DAT_00c71678;
      DAT_00c71678[0x9953] = DAT_00c71678[0x9953] | 0x40;
      uVar10 = puVar9[0x9952];
      puVar9[0x9952] = uVar10;
      if (param_1 != '\0') {
        iVar4 = *(int *)(in_ECX + 0x125c);
        uVar10 = *(uint *)(in_ECX + 0x1264);
        local_8 = 1;
        local_14 = 0;
        if (uVar10 != 0) {
          do {
            piVar8 = *(int **)(iVar4 + local_14 * 4);
            if (((piVar8[10] == 0x2d) && (piVar8[0xb] == 0)) &&
               (iVar1 = *(int *)(*(int *)(in_ECX + 0x724 + uVar7 * 4) + 0x24),
               fVar12 = ((float)(iVar1 % *(int *)(puVar9[0x60c0] + 0xc)) * 40.0 + 40.0) -
                        (float)piVar8[0xcf],
               fVar11 = ((float)(iVar1 / *(int *)(puVar9[0x60c0] + 0xc)) * 40.0 + 120.0) -
                        (float)piVar8[0xd0], puVar9 = DAT_00c71678,
               fVar11 * fVar11 + fVar12 * fVar12 < 2500.0)) {
              (**(code **)(*piVar8 + 0x28))();
              puVar9 = DAT_00c71678;
            }
            local_14 = local_14 + 1;
          } while (local_14 < uVar10);
        }
      }
      ExceptionList = local_10;
      return CONCAT31((int3)(uVar10 >> 8),1);
    }
    ppvVar3 = (void **)FUN_00a112c0(1,"Did not meet par time, did not spawn boss rush door.\n");
  }
LAB_007f9b14:
  ExceptionList = local_10;
  return (uint)ppvVar3 & 0xffffff00;
}

