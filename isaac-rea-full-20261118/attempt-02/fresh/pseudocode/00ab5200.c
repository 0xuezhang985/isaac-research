/* Static decompiler output; not original source. Address 0x00ab5200 */

void FUN_00ab5200(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  int *in_ECX;
  int *piVar9;
  undefined4 *puVar10;
  undefined1 *local_1c;
  
  iVar1 = in_ECX[0x30];
  if (*(char *)(in_ECX[100] + 9) == '\0') {
    if (iVar1 == 8) goto LAB_00ab524b;
  }
  else if ((iVar1 < 9) && (1 < iVar1)) goto LAB_00ab524b;
  *(undefined4 *)(*in_ECX + 0x14) = 0x10;
  *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
  (**(code **)*in_ECX)();
LAB_00ab524b:
  if (*(char *)(in_ECX[100] + 100) == '\0') {
    puVar4 = (undefined4 *)(**(code **)in_ECX[1])();
    in_ECX[0x6c] = (int)puVar4;
    *puVar4 = FUN_00ab4c20;
    puVar4[1] = FUN_00ab4c40;
    *(undefined1 *)(puVar4 + 4) = 0;
  }
  else {
    puVar4 = (undefined4 *)in_ECX[0x6c];
  }
  if (*(char *)((int)in_ECX + 0x10a) != '\0') {
    *(undefined4 *)(*in_ECX + 0x14) = 0x1a;
    (**(code **)*in_ECX)();
  }
  if (((char)in_ECX[0x12] == '\0') || (bVar3 = true, in_ECX[0x46] < 2)) {
    bVar3 = false;
  }
  if (0 < in_ECX[9]) {
    local_1c = (undefined1 *)((int)puVar4 + 0x9e);
    piVar9 = (int *)(in_ECX[0x31] + 8);
    puVar10 = puVar4 + 0xf;
    do {
      iVar5 = (*piVar9 * piVar9[7]) / in_ECX[0x46];
      iVar6 = (piVar9[1] * piVar9[7]) / in_ECX[0x46];
      iVar1 = in_ECX[0x44];
      iVar2 = in_ECX[0x45];
      puVar10[0xc] = iVar6;
      if ((char)piVar9[0xb] == '\0') {
        *puVar10 = FUN_00ab4d30;
      }
      else if ((iVar5 == iVar1) && (iVar6 == iVar2)) {
        *puVar10 = FUN_00ab4d20;
      }
      else {
        if ((iVar5 * 2 == iVar1) && (iVar6 == iVar2)) {
          if ((!bVar3) || (pcVar7 = FUN_00ab4f30, (uint)piVar9[9] < 3)) {
            pcVar7 = FUN_00ab4e50;
          }
          *puVar10 = pcVar7;
        }
        else if (((iVar5 == iVar1) && (iVar6 * 2 == iVar2)) && (bVar3)) {
          *puVar10 = FUN_00ab5000;
          *(undefined1 *)(puVar4 + 4) = 1;
        }
        else if ((iVar5 * 2 == iVar1) && (iVar6 * 2 == iVar2)) {
          if ((bVar3) && (2 < (uint)piVar9[9])) {
            *puVar10 = FUN_00ab50d0;
            *(undefined1 *)(puVar4 + 4) = 1;
          }
          else {
            *puVar10 = FUN_00ab4eb0;
          }
        }
        else if ((iVar1 % iVar5 == 0) && (iVar2 % iVar6 == 0)) {
          *puVar10 = FUN_00ab4d40;
          local_1c[-10] = (char)(iVar1 / iVar5);
          *local_1c = (char)(iVar2 / iVar6);
        }
        else {
          *(undefined4 *)(*in_ECX + 0x14) = 0x27;
          (**(code **)*in_ECX)();
        }
        if (*(char *)(in_ECX[100] + 100) == '\0') {
          uVar8 = (**(code **)(in_ECX[1] + 8))();
          puVar10[-10] = uVar8;
        }
      }
      puVar10 = puVar10 + 1;
      local_1c = local_1c + 1;
      piVar9 = piVar9 + 0x16;
    } while ((int)(local_1c + (-0x9e - (int)puVar4)) < in_ECX[9]);
  }
  return;
}

