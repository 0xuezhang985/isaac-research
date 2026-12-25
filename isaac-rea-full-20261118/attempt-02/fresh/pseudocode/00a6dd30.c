/* Static decompiler output; not original source. Address 0x00a6dd30 */

void FUN_00a6dd30(undefined1 *param_1)

{
  float fVar1;
  uint uVar2;
  int in_ECX;
  code *pcVar3;
  int in_EDX;
  int iVar4;
  undefined1 *puVar5;
  
  uVar2 = (uint)param_1;
  pcVar3 = DAT_00c78d70;
  if ((short)param_1 == -1) {
    puVar5 = (undefined1 *)0x0;
    param_1 = (undefined1 *)0x0;
    goto LAB_00a6dda1;
  }
  param_1 = (undefined1 *)0x3f800000;
  if ((uVar2 == 0) || (17999 < uVar2)) {
    if (uVar2 < 0x4651) {
      puVar5 = (undefined1 *)0x0;
      goto LAB_00a6de38;
    }
    puVar5 = &DAT_bf800000;
    if (uVar2 < 0x6979) goto LAB_00a6de38;
  }
  else {
    puVar5 = (undefined1 *)0x3f800000;
LAB_00a6de38:
    if (8999 < uVar2) {
      if ((uVar2 < 0x2329) || (26999 < uVar2)) {
        param_1 = (undefined1 *)0x0;
      }
      goto LAB_00a6dda1;
    }
  }
  param_1 = &DAT_bf800000;
LAB_00a6dda1:
  iVar4 = *(int *)(in_ECX + 0x18);
  fVar1 = *(float *)(iVar4 + in_EDX * 4);
  *(undefined1 **)(iVar4 + in_EDX * 4) = puVar5;
  if (((float)puVar5 != fVar1) && (pcVar3 != (code *)0x0)) {
    (*pcVar3)();
    iVar4 = *(int *)(in_ECX + 0x18);
    pcVar3 = DAT_00c78d70;
  }
  fVar1 = *(float *)(iVar4 + 4 + in_EDX * 4);
  *(undefined1 **)(iVar4 + (in_EDX + 1) * 4) = param_1;
  if (((float)param_1 != fVar1) && (pcVar3 != (code *)0x0)) {
    (*pcVar3)();
  }
  return;
}

