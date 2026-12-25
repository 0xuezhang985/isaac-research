/* Static decompiler output; not original source. Address 0x00ac4e00 */

void FUN_00ac4e00(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *in_ECX;
  int iVar5;
  undefined4 *puVar6;
  
  iVar1 = in_ECX[0x6a];
  cVar3 = (**(code **)(in_ECX[0x69] + 8))();
  if (cVar3 == '\0') {
    *(undefined4 *)(*in_ECX + 0x14) = 0x19;
    (**(code **)*in_ECX)();
  }
  iVar5 = 0;
  if (0 < in_ECX[0x4a]) {
    piVar4 = in_ECX + 0x4b;
    puVar6 = (undefined4 *)(iVar1 + 0x30);
    do {
      iVar2 = *piVar4;
      if (*(char *)((int)in_ECX + 0xc9) == '\0') {
LAB_00ac4e74:
        memset(*(void **)(iVar1 + 0x44 + *(int *)(iVar2 + 0x14) * 4),0,0x40);
        puVar6[-4] = 0;
        *puVar6 = 0;
        if (*(char *)((int)in_ECX + 0xc9) == '\0') goto LAB_00ac4ea9;
LAB_00ac4ea0:
        if (in_ECX[0x5c] != 0) goto LAB_00ac4ea9;
      }
      else {
        if (in_ECX[0x5c] == 0) {
          if (in_ECX[0x5e] == 0) goto LAB_00ac4e74;
          goto LAB_00ac4ea0;
        }
LAB_00ac4ea9:
        memset(*(void **)(iVar1 + 0x84 + *(int *)(iVar2 + 0x18) * 4),0,0x100);
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar5 < in_ECX[0x4a]);
  }
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0xfffffff0;
  *(int *)(iVar1 + 0x40) = in_ECX[0x3f];
  return;
}

