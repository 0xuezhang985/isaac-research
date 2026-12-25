/* Static decompiler output; not original source. Address 0x00711950 */

void FUN_00711950(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  iVar5 = DAT_00c71678;
  if ((*(int *)(in_ECX + 0x74) != 0) &&
     (cVar2 = FUN_0040add0("Break"), iVar5 = DAT_00c71678, cVar2 != '\0')) {
    *(undefined4 *)(in_ECX + 0x3c) = 0;
    iVar5 = DAT_00c71678;
    if (*(uint *)(in_ECX + 0x24) < 0x1c0) {
      *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + *(uint *)(in_ECX + 0x24) * 4) = 0;
    }
  }
  if (*(int *)(in_ECX + 0xc) == 0) {
    piVar3 = (int *)(iVar5 + 0x1baa8);
    uVar6 = 0;
    if (*(int *)(iVar5 + 0x1baac) - *piVar3 >> 2 != 0) {
      do {
        iVar4 = piVar3[1];
        if (iVar4 - *piVar3 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar4 = piVar3[1];
          iVar5 = DAT_00c71678;
        }
        piVar3 = (int *)*piVar3;
        if (uVar6 < (uint)(iVar4 - (int)piVar3 >> 2)) {
          piVar3 = piVar3 + uVar6;
        }
        iVar4 = *piVar3;
        if ((*(int *)(iVar4 + 0x2c) == 0) &&
           (iVar1 = *(int *)(*(int *)(iVar5 + 0x18300) + 0xc),
           fVar7 = *(float *)(iVar4 + 0x33c) -
                   ((float)(*(int *)(in_ECX + 0x24) % iVar1) * 40.0 + 40.0),
           fVar8 = *(float *)(iVar4 + 0x340) -
                   ((float)(*(int *)(in_ECX + 0x24) / iVar1) * 40.0 + 120.0),
           fVar8 * fVar8 + fVar7 * fVar7 < 961.0)) {
          FUN_00711af0(iVar4,0);
          iVar5 = DAT_00c71678;
        }
        piVar3 = (int *)(iVar5 + 0x1baa8);
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(*(int *)(iVar5 + 0x1baac) - *piVar3 >> 2));
    }
  }
  if (*(char *)(in_ECX + 0x149) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  return;
}

