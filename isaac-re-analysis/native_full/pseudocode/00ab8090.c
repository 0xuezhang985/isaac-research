/* Static decompiler output; not original source. Address 0x00ab8090 */

uint * FUN_00ab8090(int param_1)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int in_EDX;
  int iVar8;
  int iVar9;
  uint local_98 [33];
  uint *local_14;
  int local_10;
  int local_c;
  
  iVar4 = in_EDX;
  if (param_1 != 0) {
    iVar4 = param_1;
  }
  local_c = in_EDX;
  puVar3 = malloc(iVar4 << 2);
  local_14 = puVar3;
  memset(local_98,0,0x84);
  iVar9 = 0;
  iVar4 = local_10;
  iVar7 = local_c;
  if (0 < in_EDX) {
    do {
      iVar8 = (int)(char)*(byte *)(iVar9 + iVar4);
      if (iVar8 < 1) {
        in_EDX = iVar7;
        if (param_1 == 0) {
          puVar3 = puVar3 + 1;
        }
      }
      else {
        uVar5 = local_98[iVar8];
        if ((iVar8 < 0x20) && (uVar5 >> (*(byte *)(iVar9 + iVar4) & 0x1f) != 0)) goto LAB_00ab821a;
        *puVar3 = uVar5;
        puVar3 = puVar3 + 1;
        iVar4 = iVar8;
        do {
          if ((local_98[iVar4] & 1) != 0) {
            if (iVar4 == 1) {
              local_98[1] = local_98[1] + 1;
            }
            else {
              local_98[iVar4] = local_98[iVar4 + -1] * 2;
            }
            break;
          }
          local_98[iVar4] = local_98[iVar4] + 1;
          iVar4 = iVar4 + -1;
        } while (0 < iVar4);
        while ((iVar7 = iVar8 + 1, iVar4 = local_10, in_EDX = local_c, iVar7 < 0x21 &&
               (uVar2 = local_98[iVar7], uVar2 >> 1 == uVar5))) {
          local_98[iVar7] = local_98[iVar8] * 2;
          uVar5 = uVar2;
          iVar8 = iVar7;
        }
      }
      iVar9 = iVar9 + 1;
      iVar7 = in_EDX;
    } while (iVar9 < in_EDX);
  }
  if (param_1 != 1) {
    iVar4 = 1;
    do {
      if ((local_98[iVar4] & 0xffffffffU >> (0x20U - (char)iVar4 & 0x1f)) != 0) {
LAB_00ab821a:
        free(local_14);
        return (uint *)0x0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x21);
  }
  iVar4 = 0;
  puVar3 = local_14;
  if (0 < in_EDX) {
    do {
      uVar5 = 0;
      cVar1 = *(char *)(iVar4 + local_10);
      iVar7 = 0;
      if ('\0' < cVar1) {
        do {
          bVar6 = (byte)iVar7;
          iVar7 = iVar7 + 1;
          uVar5 = uVar5 * 2 | *puVar3 >> (bVar6 & 0x1f) & 1;
        } while (iVar7 < cVar1);
      }
      if ((param_1 == 0) || (cVar1 != '\0')) {
        *puVar3 = uVar5;
        puVar3 = puVar3 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_c);
  }
  return local_14;
}

