/* Static decompiler output; not original source. Address 0x00ab1bc0 */

void FUN_00ab1bc0(int param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  char cVar11;
  undefined4 uVar12;
  int iVar13;
  int in_ECX;
  char *pcVar14;
  int in_EDX;
  uint uVar15;
  char *pcVar16;
  char *pcVar17;
  code *pcVar18;
  void *local_10;
  char *local_c;
  
  if ((*(uint *)(in_ECX + 0x60) & 1) == 0) {
    FUN_00a64610();
LAB_00ab1ec8:
    FUN_00a64610();
    goto LAB_00ab1ed4;
  }
  if ((*(uint *)(in_ECX + 0x60) & 4) != 0) {
    if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
      uVar12 = __acrt_iob_func(2,"libpng warning: %s\n","Invalid pCAL after IDAT");
      FUN_008c5d50(uVar12);
      FUN_00aafed0();
      return;
    }
    (**(code **)(in_ECX + 0x44))();
    FUN_00aafed0();
    return;
  }
  if ((in_EDX != 0) && ((*(uint *)(in_EDX + 8) & 0x400) != 0)) {
    FUN_00a64630();
    FUN_00aafed0();
    return;
  }
  if (param_1 + 1U == 0) {
    local_c = (char *)0x0;
  }
  else {
    local_c = malloc(param_1 + 1U);
    if (local_c == (char *)0x0) goto LAB_00ab1ec8;
  }
  FUN_00aafe60(param_1);
  iVar13 = FUN_00aafed0();
  if (iVar13 != 0) {
    if (local_c == (char *)0x0) {
      return;
    }
    free(local_c);
    return;
  }
  pcVar16 = local_c + param_1;
  *pcVar16 = '\0';
  cVar1 = *local_c;
  pcVar14 = local_c;
  while (cVar1 != '\0') {
    pcVar14 = pcVar14 + 1;
    cVar1 = *pcVar14;
  }
  if (pcVar16 <= pcVar14 + 0xc) {
    pcVar14 = "Invalid pCAL data";
    if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
      (**(code **)(in_ECX + 0x44))();
      free(local_c);
      return;
    }
    goto LAB_00ab1d8c;
  }
  cVar1 = pcVar14[1];
  cVar2 = pcVar14[2];
  cVar3 = pcVar14[3];
  cVar4 = pcVar14[4];
  cVar5 = pcVar14[6];
  cVar6 = pcVar14[5];
  cVar7 = pcVar14[7];
  cVar8 = pcVar14[8];
  bVar9 = pcVar14[10];
  bVar10 = pcVar14[9];
  pcVar14 = pcVar14 + 0xb;
  if (bVar10 == 0) {
    if (bVar9 != 2) {
LAB_00ab1d69:
      pcVar14 = "Invalid pCAL parameters for equation type";
      if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
        (**(code **)(in_ECX + 0x44))();
        free(local_c);
        return;
      }
LAB_00ab1d8c:
      uVar12 = __acrt_iob_func(2,"libpng warning: %s\n",pcVar14);
      FUN_008c5d50(uVar12);
      free(local_c);
      return;
    }
  }
  else if ((bVar10 == 1) || (bVar10 == 2)) {
    if (bVar9 != 3) goto LAB_00ab1d69;
  }
  else if (bVar10 == 3) {
    if (bVar9 != 4) goto LAB_00ab1d69;
  }
  else if (3 < bVar10) {
    FUN_00a64630();
  }
  cVar11 = *pcVar14;
  pcVar17 = pcVar14;
  while (cVar11 != '\0') {
    pcVar17 = pcVar17 + 1;
    cVar11 = *pcVar17;
  }
  uVar15 = (uint)bVar9;
  if (uVar15 == 0) {
    local_10 = (void *)0x0;
  }
  else {
    local_10 = malloc(uVar15 * 4);
    if (local_10 == (void *)0x0) {
LAB_00ab1ed4:
      FUN_00a64610();
      pcVar18 = (code *)swi(3);
      (*pcVar18)();
      return;
    }
  }
  iVar13 = 0;
  if (uVar15 != 0) {
    do {
      pcVar17 = pcVar17 + 1;
      *(char **)((int)local_10 + iVar13 * 4) = pcVar17;
      cVar11 = *pcVar17;
      while (cVar11 != '\0') {
        if (pcVar16 < pcVar17) goto LAB_00ab1e71;
        pcVar17 = pcVar17 + 1;
        cVar11 = *pcVar17;
      }
      if (pcVar16 < pcVar17) {
LAB_00ab1e71:
        if (*(code **)(in_ECX + 0x44) == (code *)0x0) {
          uVar12 = __acrt_iob_func(2,"libpng warning: %s\n","Invalid pCAL data");
          FUN_008c5d50(uVar12);
          pcVar18 = free_exref;
          free(local_c);
        }
        else {
          (**(code **)(in_ECX + 0x44))();
          pcVar18 = free_exref;
          free(local_c);
        }
        goto LAB_00ab1e5d;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < (int)uVar15);
  }
  FUN_00a631f0(local_c,CONCAT31(CONCAT21(CONCAT11(cVar1,cVar2),cVar3),cVar4),
               CONCAT31(CONCAT21(CONCAT11(cVar6,cVar5),cVar7),cVar8),bVar10,uVar15,pcVar14,local_10)
  ;
  pcVar18 = free_exref;
  free(local_c);
LAB_00ab1e5d:
  if (local_10 != (void *)0x0) {
    (*pcVar18)(local_10);
  }
  return;
}

