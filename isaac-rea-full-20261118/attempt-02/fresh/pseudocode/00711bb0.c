/* Static decompiler output; not original source. Address 0x00711bb0 */

void FUN_00711bb0(int param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 uVar8;
  char *pcVar9;
  float local_10;
  float local_c;
  
  local_c = 3.20897e-43;
  FUN_00956780();
  FUN_0092dc30(local_c,0x3f800000,2,0,0x3f800000,0);
  if (*(char *)(in_ECX + 0x154) == '\0') {
    if ((param_1 == 0) || (pcVar9 = "BreakingGolden", *(char *)(param_1 + 0x1360) == '\0')) {
      pcVar9 = "Breaking";
    }
  }
  else {
    pcVar9 = "BreakingCoin";
  }
  cVar2 = FUN_0040a5d0(pcVar9,1);
  if (cVar2 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x84) = 1;
  }
  uVar4 = *(uint *)(in_ECX + 0x14);
  *(undefined4 *)(in_ECX + 0xc) = 1;
  iVar3 = DAT_00c71678;
  if (uVar4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar4 = uVar4 >> 1 ^ uVar4;
  uVar4 = uVar4 << 5 ^ uVar4;
  local_c = (float)(uVar4 >> 0x10 ^ uVar4);
  if (0.1 <= (float)((double)(int)local_c + (double)(&DAT_00bacb00)[-((int)local_c >> 0x1f)]) *
             2.3283062e-10) {
    return;
  }
  if (param_1 == 0) {
    piVar7 = *(int **)(DAT_00c71678 + 0x1baa8);
    if (piVar7 != *(int **)(DAT_00c71678 + 0x1baac)) {
      do {
        param_1 = *piVar7;
        if ((*(int *)(param_1 + 0x2c) == 0) && (cVar2 = FUN_00771550(0x16,0), cVar2 != '\0'))
        goto LAB_00711d1a;
        piVar7 = piVar7 + 1;
      } while (piVar7 != *(int **)(iVar3 + 0x1baac));
    }
    param_1 = 0;
  }
LAB_00711d1a:
  if (local_c == 0.0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  uVar4 = (uint)local_c >> 1 ^ (uint)local_c;
  uVar4 = uVar4 << 5 ^ uVar4;
  local_c = (float)(uVar4 >> 0x10 ^ uVar4);
  if (0.25 <= (float)((double)(int)local_c + (double)(&DAT_00bacb00)[-((int)local_c >> 0x1f)]) *
              2.3283062e-10) {
LAB_00711e7c:
    if (local_c == 0.0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar4 = (uint)local_c >> 1 ^ (uint)local_c;
    uVar4 = uVar4 << 5 ^ uVar4;
    iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
    iVar5 = *(int *)(in_ECX + 0x24) % iVar3;
    iVar3 = *(int *)(in_ECX + 0x24) / iVar3;
    uVar4 = uVar4 >> 0x10 ^ uVar4;
    uVar8 = 0x14;
  }
  else {
    if (param_1 != 0) {
      iVar3 = *(int *)(param_1 + 0x1780);
      if ((int)(iVar3 - *(int *)(param_1 + 0x177c) & 0xfffffff0U) < 0x161) {
        FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
        iVar3 = *(int *)(param_1 + 0x1780);
      }
      uVar4 = (iVar3 - *(int *)(param_1 + 0x177c) >> 4) - 1;
      if (0x16 < uVar4) {
        uVar4 = 0x16;
      }
      puVar6 = (uint *)(uVar4 * 0x10 + *(int *)(param_1 + 0x177c));
      uVar4 = *puVar6;
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar4 = *puVar6;
        if (uVar4 == 0) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      uVar4 = uVar4 >> ((byte)puVar6[1] & 0x1f) ^ uVar4;
      uVar4 = uVar4 << ((byte)puVar6[2] & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> ((byte)puVar6[3] & 0x1f) ^ uVar4;
      *puVar6 = uVar4;
      if (uVar4 != (uVar4 / 5) * 5) goto LAB_00711e7c;
    }
    uVar4 = FUN_007e90f0();
    iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
    iVar5 = *(int *)(in_ECX + 0x24) % iVar3;
    iVar3 = *(int *)(in_ECX + 0x24) / iVar3;
    uVar8 = 10;
  }
  local_10 = (float)iVar5 * 40.0 + 40.0;
  local_c = (float)iVar3 * 40.0 + 120.0;
  FUN_00428b20(5,uVar8,&local_10,&DAT_00c7b640,0,0,uVar4);
  return;
}

