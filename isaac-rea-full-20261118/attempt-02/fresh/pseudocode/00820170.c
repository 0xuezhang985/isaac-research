/* Static decompiler output; not original source. Address 0x00820170 */

uint FUN_00820170(char param_1,char param_2,char param_3)

{
  uint uVar1;
  code *pcVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  void **ppvVar8;
  int in_ECX;
  int *piVar9;
  uint uVar10;
  int iVar11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01801;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((param_3 != '\0') ||
     ((ppvVar8 = ExceptionList, DAT_00c71678[0x9961] != 0x2c &&
      ((*(char *)((int)DAT_00c7169c + 0x136) != '\0' ||
       ((ppvVar8 = DAT_00c7169c, DAT_00c7169c[2] == (void *)0x2 &&
        ((DAT_00c71678[0x998c] != 0 || (*(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))))))) {
    cVar4 = FUN_0044bfb0(0xaf);
    if (cVar4 != '\0') {
      param_2 = '\x01';
    }
    if (param_3 == '\0') {
      iVar6 = FUN_00740bc0(DAT_00c71678[0x60c1],0xffffffff);
      ppvVar8 = *(void ***)(iVar6 + 8);
      if (ppvVar8 != (void **)DAT_00c71678[0x60c5]) goto LAB_00820448;
    }
    uVar10 = DAT_00c71678[0x9954];
    iVar6 = *DAT_00c71678;
    uVar1 = DAT_00c71678[3];
    uVar5 = FUN_006f9400(uVar5);
    uVar7 = FUN_006f95a0();
    piVar3 = DAT_00c71678;
    iVar11 = iVar6 + 1;
    if ((~uVar7 & (uVar5 | uVar10 | uVar1) & 2) == 0) {
      iVar11 = iVar6;
    }
    ppvVar8 = (void **)FUN_00706940();
    if ((param_3 != '\0') ||
       ((((*(char *)((int)ppvVar8 + 0x7f) == '\0' || (iVar11 < (int)ppvVar8[0x10])) && (iVar11 == 8)
         ) && ((ppvVar8 = (void **)piVar3[1], ppvVar8 != (void **)&DAT_00000004 &&
               (ppvVar8 != (void **)&DAT_00000005)))))) {
      ppvVar8 = (void **)0x0;
      piVar9 = (int *)(in_ECX + 0x724);
      do {
        if ((*piVar9 != 0) && (*(int *)(*piVar9 + 0x394) == -8)) goto LAB_00820448;
        ppvVar8 = (void **)((int)ppvVar8 + 1);
        piVar9 = piVar9 + 1;
      } while ((int)ppvVar8 < 8);
      ppvVar8 = (void **)piVar3[0x993f];
      if ((((int)ppvVar8 <= piVar3[0x9941]) || (param_2 != '\0')) || (param_3 != '\0')) {
        uVar5 = piVar3[0x60c7];
        if (((piVar3[0x60c2] != -8) || ((int)uVar5 < 0)) ||
           (*(int *)(in_ECX + 0x724 + uVar5 * 4) != 0)) {
          uVar10 = *(uint *)(*(int *)(in_ECX + 4) + 0x58);
          if (uVar10 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar2 = (code *)swi(3);
            uVar5 = (*pcVar2)();
            return uVar5;
          }
          uVar10 = uVar10 >> 1 ^ uVar10;
          iVar6 = 0;
          uVar10 = uVar10 << 0xb ^ uVar10;
          do {
            uVar5 = iVar6 + ((uVar10 >> 0x10 ^ uVar10) & 7) & 0x80000007;
            if ((int)uVar5 < 0) {
              uVar5 = (uVar5 - 1 | 0xfffffff8) + 1;
            }
            ppvVar8 = (void **)(uVar5 >> 5);
            if (((*(uint *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x38 + (int)ppvVar8 * 4) &
                 1 << ((byte)uVar5 & 0x1f)) != 0) && (*(int *)(in_ECX + 0x724 + uVar5 * 4) == 0))
            break;
            iVar6 = iVar6 + 1;
          } while (iVar6 < 8);
          if ((int)uVar5 < 0) goto LAB_00820448;
        }
        if (*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) {
          FUN_00aef29d(&DAT_00c8108c);
          if (DAT_00c8108c == -1) {
            local_8 = 0;
            FUN_006ef590();
            _atexit(FUN_00b15b30);
            local_8 = 0xffffffff;
            FUN_00aef253(&DAT_00c8108c);
          }
        }
        iVar6 = *(int *)(in_ECX + 0x724 + uVar5 * 4);
        if (iVar6 == 0) {
          FUN_007eea90(uVar5);
          iVar6 = *(int *)(in_ECX + 0x724 + uVar5 * 4);
        }
        *(undefined4 *)(iVar6 + 0x394) = 0xfffffff8;
        FUN_00710fa0(*(undefined4 *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 8),1);
        FUN_00710dd0();
        if (param_1 != '\0') {
          FUN_0070f810();
        }
        piVar3 = DAT_00c71678;
        iVar6 = DAT_00c71678[0x9952];
        DAT_00c71678[0x9953] = DAT_00c71678[0x9953] | 0x80;
        piVar3[0x9952] = iVar6;
        ExceptionList = local_10;
        return CONCAT31((int3)((uint)iVar6 >> 8),1);
      }
    }
  }
LAB_00820448:
  ExceptionList = local_10;
  return (uint)ppvVar8 & 0xffffff00;
}

