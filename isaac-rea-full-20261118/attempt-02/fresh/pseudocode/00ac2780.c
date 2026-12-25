/* Static decompiler output; not original source. Address 0x00ac2780 */

undefined4 FUN_00ac2780(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_ECX;
  uint in_EDX;
  int iVar5;
  byte *pbVar6;
  int local_c;
  uint local_8;
  
  piVar1 = (int *)in_ECX[4];
  pbVar6 = (byte *)*in_ECX;
  iVar5 = in_ECX[1];
  local_c = param_1;
  local_8 = in_EDX;
  if (piVar1[99] == 0) {
    for (; iVar4 = local_c, local_c < 0x19; local_c = local_c + 8) {
      if (iVar5 == 0) {
        cVar2 = (**(code **)(piVar1[6] + 0xc))(piVar1);
        if (cVar2 == '\0') {
          return 0;
        }
        pbVar6 = *(byte **)piVar1[6];
        iVar5 = ((undefined4 *)piVar1[6])[1];
      }
      uVar3 = (uint)*pbVar6;
      iVar5 = iVar5 + -1;
      pbVar6 = pbVar6 + 1;
      if (uVar3 == 0xff) {
        do {
          if (iVar5 == 0) {
            cVar2 = (**(code **)(piVar1[6] + 0xc))(piVar1);
            if (cVar2 == '\0') {
              return 0;
            }
            pbVar6 = *(byte **)piVar1[6];
            iVar5 = ((undefined4 *)piVar1[6])[1];
          }
          uVar3 = (uint)*pbVar6;
          iVar5 = iVar5 + -1;
          pbVar6 = pbVar6 + 1;
        } while (uVar3 == 0xff);
        if (uVar3 != 0) {
          piVar1[99] = uVar3;
          goto LAB_00ac283e;
        }
        uVar3 = 0xff;
      }
      local_8 = local_8 << 8 | uVar3;
    }
  }
  else {
LAB_00ac283e:
    iVar4 = local_c;
    if (local_c < param_2) {
      if (*(char *)(piVar1[0x6a] + 0x10) == '\0') {
        *(undefined4 *)(*piVar1 + 0x14) = 0x78;
        (**(code **)(*piVar1 + 4))(piVar1,0xffffffff);
        *(undefined1 *)(piVar1[0x6a] + 0x10) = 1;
      }
      iVar4 = 0x19;
      local_8 = local_8 << (0x19U - (char)local_c & 0x1f);
    }
  }
  *in_ECX = pbVar6;
  in_ECX[1] = iVar5;
  in_ECX[3] = iVar4;
  in_ECX[2] = local_8;
  return 1;
}

