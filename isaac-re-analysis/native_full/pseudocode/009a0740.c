/* Static decompiler output; not original source. Address 0x009a0740 */

void FUN_009a0740(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  
  uVar4 = 2;
  iVar2 = *(int *)(in_ECX + 0x1c);
  iVar3 = DAT_00c71678;
  if ((uint)(*(int *)(in_ECX + 0x20) - iVar2 >> 3) < 3) {
    return;
  }
  do {
    piVar1 = (int *)(iVar3 + 0x1baa8);
    uVar5 = 0;
    if (*(int *)(iVar3 + 0x1baac) - *piVar1 >> 2 != 0) {
      do {
        iVar2 = piVar1[1];
        if (iVar2 - *piVar1 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar2 = piVar1[1];
          iVar3 = DAT_00c71678;
        }
        piVar1 = (int *)*piVar1;
        if (uVar5 < (uint)(iVar2 - (int)piVar1 >> 2)) {
          piVar1 = piVar1 + uVar5;
        }
        iVar2 = *(int *)(in_ECX + 0x1c);
        fVar6 = *(float *)(*piVar1 + 0x33c) - *(float *)(iVar2 + uVar4 * 8);
        fVar7 = *(float *)(*piVar1 + 0x340) - *(float *)(iVar2 + 4 + uVar4 * 8);
        if (fVar7 * fVar7 + fVar6 * fVar6 < 100.0) {
          iVar2 = iVar2 + uVar4 * 8;
          if (iVar2 == *(int *)(in_ECX + 0x20)) {
            return;
          }
          *(int *)(in_ECX + 0x20) = iVar2;
          return;
        }
        piVar1 = (int *)(iVar3 + 0x1baa8);
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(*(int *)(iVar3 + 0x1baac) - *piVar1 >> 2));
    }
    uVar4 = uVar4 + 1;
    if ((uint)(*(int *)(in_ECX + 0x20) - iVar2 >> 3) <= uVar4) {
      return;
    }
  } while( true );
}

