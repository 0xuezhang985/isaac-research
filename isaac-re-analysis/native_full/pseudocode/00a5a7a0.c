/* Static decompiler output; not original source. Address 0x00a5a7a0 */

char * FUN_00a5a7a0(char param_1,byte param_2)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  undefined4 *puVar4;
  rsize_t _SizeInBytes;
  char *in_ECX;
  char *pcVar5;
  char *pcVar6;
  char *in_EDX;
  char *pcVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  
  if (in_ECX == (char *)0x0) {
    iVar8 = 0;
  }
  else {
    pcVar7 = in_ECX;
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    iVar8 = (int)pcVar7 - (int)(in_ECX + 1);
  }
  if (in_EDX == (char *)0x0) {
    iVar10 = 0;
  }
  else {
    pcVar7 = in_EDX;
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    iVar10 = (int)pcVar7 - (int)(in_EDX + 1);
    if ((iVar10 != 0) && ((in_EDX[iVar10 + -1] == '/' || (in_EDX[iVar10 + -1] == '\\')))) {
      bVar3 = true;
      goto LAB_00a5a7fb;
    }
  }
  bVar3 = false;
LAB_00a5a7fb:
  if ((iVar8 != 0) || (iVar10 != 0)) {
    _SizeInBytes = param_2 + 2 + iVar10 + iVar8;
    pcVar7 = (char *)FUN_00a648b0(_SizeInBytes,0);
    if (iVar10 == 0) {
      strncpy_s(pcVar7,_SizeInBytes,in_ECX,iVar8 + 1);
    }
    else if (iVar8 == 0) {
      strncpy_s(pcVar7,_SizeInBytes,in_EDX,iVar10 + 1);
    }
    else {
      if (bVar3) {
        pcVar5 = "%s%s";
      }
      else {
        pcVar5 = "%s/%s";
      }
      FUN_00652a30(pcVar7,_SizeInBytes,pcVar5,in_EDX,in_ECX);
    }
    cVar2 = *pcVar7;
    pcVar5 = pcVar7;
    while (cVar2 != '\0') {
      if ((param_1 != '\0') && ((byte)(*pcVar5 + 0xbfU) < 0x1a)) {
        *pcVar5 = *pcVar5 + ' ';
      }
      if (*pcVar5 == '\\') {
        *pcVar5 = '/';
      }
      pcVar5 = pcVar5 + 1;
      cVar2 = *pcVar5;
    }
    pcVar5 = pcVar7;
    if (param_2 != 0) {
      do {
        pcVar6 = pcVar5;
        pcVar5 = pcVar6 + 1;
      } while (*pcVar6 != '\0');
      if (pcVar6[-1] != '/') {
        strcat_s(pcVar7,_SizeInBytes,"/");
      }
    }
    return pcVar7;
  }
  if (DAT_00c7de78 == 0) {
    puVar9 = &DAT_00c7f618;
  }
  else {
    puVar9 = (uint *)(DAT_00c7de78 + 0x30);
  }
  puVar4 = malloc(5);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_00a23200(0x7fcb9dd6);
    uRam00000000 = 0;
    return (char *)0x0;
  }
  uVar1 = *puVar9;
  *puVar9 = *puVar9 + 5;
  *puVar4 = 5;
  puVar9[1] = puVar9[1] + (uint)(0xfffffffa < uVar1);
  *(char *)(puVar4 + 1) = '\0';
  return (char *)(puVar4 + 1);
}

