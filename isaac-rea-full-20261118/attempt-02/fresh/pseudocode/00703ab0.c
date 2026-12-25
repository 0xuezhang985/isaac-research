/* Static decompiler output; not original source. Address 0x00703ab0 */

int FUN_00703ab0(float *param_1,char param_2,char param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int extraout_ECX;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int local_10;
  float local_c;
  
  iVar2 = DAT_00c71678;
  fVar11 = 1e+10;
  iVar6 = 0;
  piVar1 = (int *)(DAT_00c71678 + 0x1baa8);
  uVar8 = 0;
  local_10 = 0;
  local_c = 1e+10;
  iVar7 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
    do {
      iVar5 = *(int *)(iVar2 + 0x1baac);
      if (iVar5 - *piVar1 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar5 = *(int *)(iVar2 + 0x1baac);
        iVar6 = local_10;
        iVar7 = DAT_00c71678;
        fVar11 = local_c;
      }
      piVar4 = (int *)*piVar1;
      if (uVar8 < (uint)(iVar5 - (int)piVar4 >> 2)) {
        piVar4 = piVar4 + uVar8;
      }
      iVar5 = *piVar4;
      fVar10 = param_1[1] - *(float *)(iVar5 + 0x340);
      fVar9 = *param_1 - *(float *)(iVar5 + 0x33c);
      fVar9 = fVar10 * fVar10 + fVar9 * fVar9;
      if ((fVar9 < fVar11) &&
         (((param_2 == '\0' ||
           ((((*(int *)(iVar5 + 0x2c) == 0 && (*(char *)(iVar5 + 0x20a9) == '\0')) &&
             (*(int *)(iVar5 + 0x3bc) == 0)) &&
            (cVar3 = FUN_007db700(), iVar5 = extraout_ECX, iVar6 = local_10, cVar3 == '\0')))) &&
          (((param_3 == '\0' || (iVar6 = local_10, *(int *)(iVar5 + 0x184) == 5)) &&
           ((param_4 != '\0' || (iVar6 = local_10, *(int *)(iVar5 + 0x188) != 0)))))))) {
        iVar6 = iVar5;
        fVar11 = fVar9;
        local_10 = iVar5;
        local_c = fVar9;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(*(int *)(iVar7 + 0x1baac) - *(int *)(iVar7 + 0x1baa8) >> 2));
  }
  return iVar6;
}

