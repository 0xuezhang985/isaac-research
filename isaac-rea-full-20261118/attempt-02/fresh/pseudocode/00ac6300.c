/* Static decompiler output; not original source. Address 0x00ac6300 */

uint FUN_00ac6300(void)

{
  int iVar1;
  short *in_EAX;
  undefined4 uVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_18;
  int local_14;
  int local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  iVar4 = *(int *)(in_ECX + 0x198);
  uVar5 = 0;
  if ((*(char *)(in_ECX + 0xc9) != '\0') && (*(int *)(in_ECX + 0x8c) != 0)) {
    local_8 = *(undefined4 **)(iVar4 + 0x88);
    if (local_8 == (undefined4 *)0x0) {
      local_8 = (undefined4 *)(*(code *)**(undefined4 **)(in_ECX + 4))();
      *(undefined4 **)(iVar4 + 0x88) = local_8;
    }
    iVar4 = *(int *)(in_ECX + 0x24);
    local_c = local_8 + iVar4 * 10;
    puVar3 = *(undefined4 **)(in_ECX + 0xc4);
    local_14 = 0;
    if (0 < iVar4) {
      puVar3 = puVar3 + 0x14;
      local_18 = 0;
      uVar5 = 0;
      do {
        in_EAX = (short *)*puVar3;
        if ((((((in_EAX == (short *)0x0) || (*in_EAX == 0)) || (in_EAX[1] == 0)) ||
             ((in_EAX[8] == 0 || (in_EAX[0x10] == 0)))) ||
            ((in_EAX[9] == 0 || ((in_EAX[2] == 0 || (in_EAX[3] == 0)))))) ||
           ((in_EAX[10] == 0 || ((in_EAX[0x11] == 0 || (in_EAX[0x18] == 0)))))) goto LAB_00ac64a8;
        iVar1 = *(int *)(in_ECX + 0x8c);
        puVar6 = (undefined4 *)(local_18 + iVar1);
        in_EAX = (short *)*puVar6;
        if ((int)in_EAX < 0) goto LAB_00ac64a8;
        local_10 = 9;
        *local_8 = in_EAX;
        iVar7 = (int)puVar6 - (int)local_c;
        puVar6 = local_c;
        do {
          puVar6 = puVar6 + 1;
          if (*(int *)(in_ECX + 0x7c) < 2) {
            uVar2 = 0xffffffff;
          }
          else {
            uVar2 = *(undefined4 *)
                     ((((local_14 + iVar4) * 0x100 + iVar1) - (int)local_c) + (int)puVar6);
          }
          *puVar6 = uVar2;
          *(undefined4 *)(((int)local_8 - (int)local_c) + (int)puVar6) =
               *(undefined4 *)(iVar7 + (int)puVar6);
          if (*(int *)(iVar7 + (int)puVar6) != 0) {
            uVar5 = 1;
          }
          local_10 = local_10 + -1;
        } while (local_10 != 0);
        local_14 = local_14 + 1;
        local_18 = local_18 + 0x100;
        local_8 = local_8 + 10;
        puVar3 = puVar3 + 0x16;
        local_c = local_c + 10;
        iVar4 = *(int *)(in_ECX + 0x24);
      } while (local_14 < iVar4);
    }
    return CONCAT31((int3)((uint)puVar3 >> 8),uVar5);
  }
LAB_00ac64a8:
  return (uint)in_EAX & 0xffffff00;
}

