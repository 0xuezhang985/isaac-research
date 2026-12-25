/* Static decompiler output; not original source. Address 0x00a55ef0 */

void FUN_00a55ef0(void)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  char *in_ECX;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  int in_EDX;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined1 local_24 [4];
  char *local_20;
  short local_1c;
  char *local_18;
  int local_14;
  char *local_10;
  int local_c;
  char *local_8;
  
  local_14 = 0;
  cVar6 = *in_ECX;
  pcVar7 = in_ECX;
  while (local_18 = in_ECX, local_c = in_EDX, cVar6 != '\0') {
    pcVar7 = pcVar7 + 1;
    local_14 = local_14 + 1;
    cVar6 = *pcVar7;
  }
  do {
    cVar6 = *in_ECX;
    cVar1 = cVar6;
    pcVar7 = in_ECX;
    while (local_20 = in_ECX, local_8 = in_ECX, cVar1 != '\0') {
      pcVar4 = in_ECX;
      pcVar8 = pcVar7;
      pcVar9 = pcVar7;
      local_10 = pcVar7;
      if (cVar1 == '\n') goto LAB_00a55f66;
      pcVar9 = pcVar7 + 1;
      pcVar7 = pcVar7 + 1;
      cVar1 = *pcVar9;
    }
    pcVar9 = (char *)0x0;
    local_10 = (char *)0x0;
    pcVar7 = (char *)0x0;
    pcVar8 = (char *)0x0;
    pcVar5 = in_ECX;
    while (pcVar4 = pcVar5, cVar6 != '\0') {
LAB_00a55f66:
      uVar2 = 0;
      while (cVar6 == (&DAT_00b65584)[uVar2]) {
        uVar2 = uVar2 + 1;
        if (1 < uVar2) {
          uVar2 = (uint)(pcVar8 != (char *)0x0);
          if ((pcVar4 == (char *)0x0) || (pcVar8 <= pcVar4)) goto LAB_00a55fb8;
          uVar2 = 2;
          puVar10 = *(undefined1 **)(local_c + 8);
          puVar3 = *(undefined1 **)(local_c + 4);
          goto LAB_00a55fcb;
        }
      }
      pcVar5 = pcVar4 + 1;
      cVar6 = pcVar4[1];
    }
    if (pcVar7 == (char *)0x0) {
      pcVar9 = (char *)0x0;
    }
    uVar2 = (uint)(local_10 != (char *)0x0);
    pcVar8 = pcVar9;
LAB_00a55fb8:
    pcVar4 = pcVar8;
    puVar10 = *(undefined1 **)(local_c + 8);
    puVar3 = *(undefined1 **)(local_c + 4);
    if (pcVar4 == (char *)0x0) {
      local_1c = (short)local_14 + ((short)local_18 - (short)in_ECX);
      local_24[0] = 0;
      if (puVar3 == puVar10) {
        FUN_00a561f0(puVar3,local_24);
        return;
      }
      *(char **)(puVar3 + 4) = in_ECX;
      *puVar3 = 0;
      *(short *)(puVar3 + 8) = local_1c;
      *(int *)(local_c + 4) = *(int *)(local_c + 4) + 0xc;
      return;
    }
LAB_00a55fcb:
    local_1c = (short)pcVar4 - (short)in_ECX;
    local_24[0] = 0;
    if (puVar3 == puVar10) {
      FUN_00a561f0(puVar3,local_24);
      in_ECX = pcVar4 + uVar2;
    }
    else {
      *puVar3 = 0;
      *(char **)(puVar3 + 4) = in_ECX;
      *(short *)(puVar3 + 8) = local_1c;
      in_ECX = pcVar4 + uVar2;
      *(int *)(local_c + 4) = *(int *)(local_c + 4) + 0xc;
    }
  } while( true );
}

