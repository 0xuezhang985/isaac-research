/* Static decompiler output; not original source. Address 0x00a95ac0 */

char * FUN_00a95ac0(void)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int in_ECX;
  uint in_EDX;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  uint local_1c;
  uint local_c;
  char local_6;
  char local_5;
  
  pcVar8 = *(char **)(in_ECX + 0x70);
  pcVar2 = (char *)(*(int *)(in_ECX + 100) + *(int *)(in_ECX + 0x30));
  if (*(int *)(in_ECX + 0x24) - 0x106U < *(uint *)(in_ECX + 100)) {
    local_1c = (*(int *)(in_ECX + 100) - *(int *)(in_ECX + 0x24)) + 0x106;
  }
  else {
    local_1c = 0;
  }
  pcVar1 = pcVar2 + 0x102;
  local_5 = pcVar2[(int)(pcVar8 + -1)];
  local_6 = pcVar2[(int)pcVar8];
  pcVar5 = *(char **)(in_ECX + 0x6c);
  local_c = *(uint *)(in_ECX + 0x74) >> 2;
  if (pcVar8 < *(char **)(in_ECX + 0x84)) {
    local_c = *(uint *)(in_ECX + 0x74);
  }
  pcVar6 = *(char **)(in_ECX + 0x88);
  if (pcVar5 < *(char **)(in_ECX + 0x88)) {
    pcVar6 = pcVar5;
  }
  do {
    pcVar7 = (char *)(*(int *)(in_ECX + 0x30) + in_EDX);
    if ((((pcVar7[(int)pcVar8] == local_6) && (pcVar7[(int)(pcVar8 + -1)] == local_5)) &&
        (*pcVar7 == *pcVar2)) && (pcVar7[1] == pcVar2[1])) {
      pcVar7 = pcVar7 + 2;
      pcVar3 = pcVar2 + 2;
      while (((((pcVar4 = pcVar3 + 1, pcVar3[1] == pcVar7[1] &&
                (pcVar4 = pcVar3 + 2, pcVar3[2] == pcVar7[2])) &&
               ((pcVar4 = pcVar3 + 3, pcVar3[3] == pcVar7[3] &&
                ((pcVar4 = pcVar3 + 4, pcVar3[4] == pcVar7[4] &&
                 (pcVar4 = pcVar3 + 5, pcVar3[5] == pcVar7[5])))))) &&
              (pcVar4 = pcVar3 + 6, pcVar3[6] == pcVar7[6])) &&
             (pcVar4 = pcVar3 + 7, pcVar3[7] == pcVar7[7]))) {
        pcVar4 = pcVar3 + 8;
        pcVar7 = pcVar7 + 8;
        if ((pcVar3[8] != *pcVar7) || (pcVar3 = pcVar4, pcVar1 <= pcVar4)) break;
      }
      pcVar7 = pcVar4 + (0x102 - (int)pcVar1);
      if ((int)pcVar8 < (int)pcVar7) {
        *(uint *)(in_ECX + 0x68) = in_EDX;
        if ((int)pcVar6 <= (int)pcVar7) {
LAB_00a95c36:
          if (pcVar7 <= pcVar5) {
            pcVar5 = pcVar7;
          }
          return pcVar5;
        }
        local_5 = pcVar2[(int)(pcVar4 + (0x101 - (int)pcVar1))];
        local_6 = pcVar2[(int)pcVar7];
        pcVar8 = pcVar7;
      }
    }
    pcVar7 = pcVar8;
    in_EDX = (uint)*(ushort *)(*(int *)(in_ECX + 0x38) + (*(uint *)(in_ECX + 0x2c) & in_EDX) * 2);
    if ((in_EDX <= local_1c) || (local_c = local_c - 1, pcVar8 = pcVar7, local_c == 0))
    goto LAB_00a95c36;
  } while( true );
}

