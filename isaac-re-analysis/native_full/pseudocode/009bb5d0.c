/* Static decompiler output; not original source. Address 0x009bb5d0 */

void FUN_009bb5d0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float local_10;
  
  iVar4 = DAT_00c71678;
  if ((*(int *)(DAT_00c71678 + 0x1b83c) == 0) && (*(int *)(DAT_00c71678 + 0x1ba78) == 0)) {
    piVar2 = (int *)(DAT_00c71678 + 0x1baa8);
    uVar5 = 0;
    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar2 >> 2 != 0) {
      do {
        iVar3 = piVar2[1];
        if (iVar3 - *piVar2 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar3 = piVar2[1];
          iVar4 = DAT_00c71678;
        }
        piVar2 = (int *)*piVar2;
        if (uVar5 < (uint)(iVar3 - (int)piVar2 >> 2)) {
          piVar2 = piVar2 + uVar5;
        }
        iVar3 = *piVar2;
        if (((*(char *)(iVar3 + 0x173) != '\0') &&
            ((*(int *)(iVar3 + 0x7c) == 0 || (*(char *)(iVar3 + 0x8c) == '\0')))) &&
           ((iVar3 = *(int *)(iVar3 + 0x1e68), iVar3 == 0 ||
            ((*(int *)(iVar3 + 0x7c) == 0 || (*(char *)(iVar3 + 0x8c) == '\0')))))) {
          FUN_007a1090(0);
          iVar4 = DAT_00c71678;
        }
        piVar2 = (int *)(iVar4 + 0x1baa8);
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(*(int *)(iVar4 + 0x1baac) - *piVar2 >> 2));
    }
  }
  piVar2 = (int *)(iVar4 + 0x1baa8);
  fVar7 = 0.0;
  uVar5 = 0;
  local_10 = 0.0;
  if (*(int *)(iVar4 + 0x1baac) - *piVar2 >> 2 != 0) {
    do {
      iVar3 = piVar2[1];
      if (iVar3 - *piVar2 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar3 = piVar2[1];
        iVar4 = DAT_00c71678;
        fVar7 = local_10;
      }
      piVar2 = (int *)*piVar2;
      if (uVar5 < (uint)(iVar3 - (int)piVar2 >> 2)) {
        piVar2 = piVar2 + uVar5;
      }
      iVar3 = *piVar2;
      if (((0 < *(int *)(iVar3 + 0x1ea8)) && ((*(uint *)(iVar3 + 0x168) & 0x40) == 0)) &&
         (*(char *)(iVar3 + 0x173) == '\0')) {
        fVar6 = (float)*(int *)(iVar3 + 0x1ea8) / 20.0;
        if (fVar6 <= 0.0) {
          fVar6 = 0.0;
        }
        if (1.0 <= fVar6) {
          fVar6 = 1.0;
        }
        local_10 = fVar7;
        if (fVar7 <= fVar6) {
          fVar7 = fVar6;
          local_10 = fVar6;
        }
      }
      piVar2 = (int *)(iVar4 + 0x1baa8);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(iVar4 + 0x1baac) - *piVar2 >> 2));
  }
  if (0.01 < fVar7) {
    cVar1 = FUN_0092e560(0x1fc);
    if (cVar1 != '\0') {
      FUN_0092df40(0x1fc,local_10);
      FUN_0092e050(0x1fc,0x3f800000);
      return;
    }
    FUN_00956780();
    FUN_0092dc30(0x1fc,local_10,2,1,0x3f800000,0);
  }
  else {
    cVar1 = FUN_0092e560(0x1fc);
    if (cVar1 != '\0') {
      FUN_0092e230(0x1fc);
      return;
    }
  }
  return;
}

