/* Static decompiler output; not original source. Address 0x00a9d620 */

void FUN_00a9d620(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  
  iVar5 = in_ECX[9];
  if (iVar5 == 1) {
    in_ECX[10] = 1;
    in_ECX[0xb] = 1;
    goto LAB_00a9d7e9;
  }
  if (iVar5 != 3) {
    if (iVar5 == 4) {
      if (((char)in_ECX[0x42] == '\0') || (*(char *)((int)in_ECX + 0x109) == '\0')) {
        in_ECX[10] = 4;
        in_ECX[0xb] = 4;
      }
      else {
        if (*(char *)((int)in_ECX + 0x109) != '\x02') {
          *(undefined4 *)(*in_ECX + 0x14) = 0x74;
          *(uint *)(*in_ECX + 0x18) = (uint)*(byte *)((int)in_ECX + 0x109);
          (**(code **)(*in_ECX + 4))();
        }
        in_ECX[10] = 5;
        in_ECX[0xb] = 4;
      }
    }
    else {
      in_ECX[10] = 0;
      in_ECX[0xb] = 0;
    }
    goto LAB_00a9d7e9;
  }
  if ((char)in_ECX[0x40] != '\0') {
    in_ECX[10] = 3;
    in_ECX[0xb] = 2;
    goto LAB_00a9d7e9;
  }
  if ((char)in_ECX[0x42] == '\0') {
    piVar1 = (int *)in_ECX[0x31];
    iVar5 = *piVar1;
    iVar2 = piVar1[0x16];
    iVar3 = piVar1[0x2c];
    if (iVar5 == 1) {
      if ((iVar2 == 2) && (iVar3 == 3)) {
        in_ECX[10] = (*(char *)(in_ECX[100] + 9) == '\0') + 2;
        in_ECX[0xb] = 2;
        goto LAB_00a9d7e9;
      }
    }
    else if (((iVar5 == 0x52) && (iVar2 == 0x47)) && (iVar3 == 0x42)) {
      in_ECX[10] = 2;
      in_ECX[0xb] = 2;
      goto LAB_00a9d7e9;
    }
    iVar4 = *in_ECX;
    *(int *)(iVar4 + 0x18) = iVar5;
    *(int *)(iVar4 + 0x1c) = iVar2;
    *(int *)(iVar4 + 0x20) = iVar3;
    *(undefined4 *)(*in_ECX + 0x14) = 0x71;
    (**(code **)(*in_ECX + 4))();
    iVar5 = 2;
    if (*(char *)(in_ECX[100] + 9) == '\0') goto LAB_00a9d7ca;
  }
  else {
    if (*(char *)((int)in_ECX + 0x109) == '\0') {
      in_ECX[10] = 2;
      in_ECX[0xb] = 2;
      goto LAB_00a9d7e9;
    }
    if (*(char *)((int)in_ECX + 0x109) != '\x01') {
      *(undefined4 *)(*in_ECX + 0x14) = 0x74;
      *(uint *)(*in_ECX + 0x18) = (uint)*(byte *)((int)in_ECX + 0x109);
      (**(code **)(*in_ECX + 4))();
      in_ECX[10] = 3;
      in_ECX[0xb] = 2;
      goto LAB_00a9d7e9;
    }
LAB_00a9d7ca:
    iVar5 = 3;
  }
  in_ECX[10] = iVar5;
  in_ECX[0xb] = 2;
LAB_00a9d7e9:
  in_ECX[0xc] = 1;
  in_ECX[0xd] = 1;
  in_ECX[0xe] = 0;
  in_ECX[0xf] = 0x3ff00000;
  *(undefined2 *)(in_ECX + 0x10) = 0;
  in_ECX[0x11] = 0;
  *(undefined2 *)(in_ECX + 0x12) = 0x101;
  *(undefined1 *)((int)in_ECX + 0x4a) = 0;
  in_ECX[0x13] = 2;
  *(undefined1 *)(in_ECX + 0x14) = 1;
  in_ECX[0x15] = 0x100;
  in_ECX[0x1d] = 0;
  *(undefined2 *)(in_ECX + 0x16) = 0;
  *(undefined1 *)((int)in_ECX + 0x5a) = 0;
  return;
}

