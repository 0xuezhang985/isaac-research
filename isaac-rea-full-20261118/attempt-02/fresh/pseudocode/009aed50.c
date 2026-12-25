/* Static decompiler output; not original source. Address 0x009aed50 */

void FUN_009aed50(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  int in_ECX;
  int iVar8;
  uint uVar9;
  int *_Dst;
  uint uVar10;
  int local_20;
  
  _Dst = *(int **)(in_ECX + 0x370);
  if (_Dst == *(int **)(in_ECX + 0x374)) {
    return;
  }
  do {
    iVar2 = *_Dst;
    iVar1 = *(int *)(in_ECX + 0x364) + iVar2 * 0x48;
    if (1 < *(int *)(*(int *)(in_ECX + 0x364) + 0x40 + iVar2 * 0x48)) {
      uVar10 = *(uint *)(iVar1 + 0x28);
      uVar9 = *(uint *)(iVar1 + 0x2c);
      if (*(char *)(in_ECX + 0x390) != '\0') {
        bVar7 = true;
        local_20 = 3;
        do {
          uVar9 = uVar9 + (&DAT_00c5d3e4)[*(int *)(iVar1 + 0x20) * 2];
          uVar10 = uVar10 + (&DAT_00c5d3e0)[*(int *)(iVar1 + 0x20) * 2];
          if (((((int)uVar10 < 0) || (0xc < (int)uVar10)) || ((int)uVar9 < 0)) ||
             ((0xc < (int)uVar9 || (iVar5 = uVar9 * 0xd + uVar10, iVar5 < 0)))) {
LAB_009aee2e:
            bVar3 = false;
          }
          else {
            if ((0xc < uVar10) || (iVar8 = iVar5, 0xc < uVar9)) {
              iVar8 = -1;
            }
            bVar3 = bVar7;
            if (*(int *)(in_ECX + 0x14 + iVar8 * 4) != iVar2) {
              if ((0xc < uVar10) || (0xc < uVar9)) {
                iVar5 = -1;
              }
              if (-1 < *(int *)(in_ECX + 0x14 + iVar5 * 4)) goto LAB_009aee2e;
            }
          }
          iVar5 = 0;
          piVar6 = &DAT_00c5d3e0;
          do {
            if ((((*piVar6 + uVar10 < 0xd) && (piVar6[1] + uVar9 < 0xd)) &&
                (iVar8 = (piVar6[1] + uVar9) * 0xd + *piVar6 + uVar10, -1 < iVar8)) &&
               ((iVar8 = *(int *)(in_ECX + 0x14 + iVar8 * 4), -1 < iVar8 && (iVar8 != iVar2)))) {
              iVar5 = iVar5 + 1;
            }
            piVar6 = piVar6 + 2;
          } while ((int)piVar6 < 0xc5d400);
          bVar7 = false;
          if (iVar5 < 1) {
            bVar7 = bVar3;
          }
          local_20 = local_20 + -1;
        } while (local_20 != 0);
        if (!bVar7) goto LAB_009aeebf;
      }
      cVar4 = FUN_009b1220(iVar1,param_1,param_2);
      if (cVar4 != '\0') {
        *(int *)(in_ECX + 0x388) = iVar2;
        memmove(_Dst,_Dst + 1,*(int *)(in_ECX + 0x374) - (int)(_Dst + 1));
        *(int *)(in_ECX + 0x374) = *(int *)(in_ECX + 0x374) + -4;
        return;
      }
    }
LAB_009aeebf:
    _Dst = _Dst + 1;
    if (_Dst == *(int **)(in_ECX + 0x374)) {
      return;
    }
  } while( true );
}

