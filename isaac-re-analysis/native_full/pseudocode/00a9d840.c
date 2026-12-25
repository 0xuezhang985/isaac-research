/* Static decompiler output; not original source. Address 0x00a9d840 */

uint FUN_00a9d840(void)

{
  uint *puVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  
  if (in_ECX[5] != 0xcc) {
    (**(code **)in_ECX[100])();
    in_ECX[0x1e] = 0;
    in_ECX[5] = 0xcc;
  }
  if (*(char *)(in_ECX[100] + 8) != '\0') {
    uVar5 = in_ECX[0x1e];
    puVar1 = (uint *)(in_ECX + 0x1e);
    do {
      if (uVar5 < (uint)in_ECX[0x18]) {
        do {
          uVar6 = uVar5;
          if (in_ECX[2] != 0) {
            *(uint *)(in_ECX[2] + 4) = uVar5;
            *(int *)(in_ECX[2] + 8) = in_ECX[0x18];
            (**(code **)in_ECX[2])();
            uVar6 = *puVar1;
          }
          iVar4 = in_ECX[0x65];
          if (in_ECX[0x30] < 9) {
            if (*(int *)(iVar4 + 4) == 0) {
              *(undefined4 *)(*in_ECX + 0x14) = 0x10;
              *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
              (**(code **)*in_ECX)();
              iVar4 = in_ECX[0x65];
            }
            pcVar2 = *(code **)(iVar4 + 4);
          }
          else if (in_ECX[0x30] < 0xd) {
            if (*(int *)(iVar4 + 8) == 0) {
              *(undefined4 *)(*in_ECX + 0x14) = 0x10;
              *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
              (**(code **)*in_ECX)();
              iVar4 = in_ECX[0x65];
            }
            pcVar2 = *(code **)(iVar4 + 8);
          }
          else {
            if (*(int *)(iVar4 + 0xc) == 0) {
              *(undefined4 *)(*in_ECX + 0x14) = 0x10;
              *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
              (**(code **)*in_ECX)();
              iVar4 = in_ECX[0x65];
            }
            pcVar2 = *(code **)(iVar4 + 0xc);
          }
          uVar3 = (*pcVar2)();
          uVar5 = *puVar1;
          if (uVar5 == uVar6) {
            return uVar3 & 0xffffff00;
          }
        } while (uVar5 < (uint)in_ECX[0x18]);
      }
      (**(code **)(in_ECX[100] + 4))();
      (**(code **)in_ECX[100])();
      *puVar1 = 0;
      uVar5 = 0;
    } while (*(char *)(in_ECX[100] + 8) != '\0');
  }
  iVar4 = (*(char *)((int)in_ECX + 0x41) != '\0') + 0xcd;
  in_ECX[5] = iVar4;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}

