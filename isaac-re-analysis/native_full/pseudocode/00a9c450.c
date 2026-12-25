/* Static decompiler output; not original source. Address 0x00a9c450 */

void FUN_00a9c450(uint param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  byte bVar3;
  byte bVar4;
  char *in_EDX;
  
  param_2 = param_2 + param_1;
  if (param_1 < 0xe) {
    if (5 < param_1) goto LAB_00a9c5db;
  }
  else if (*in_EDX == 'J') {
    if ((((in_EDX[1] == 'F') && (in_EDX[2] == 'I')) && (in_EDX[3] == 'F')) && (in_EDX[4] == '\0')) {
      *(undefined1 *)(in_ECX + 0x40) = 1;
      cVar1 = in_EDX[5];
      *(char *)((int)in_ECX + 0x101) = cVar1;
      *(char *)((int)in_ECX + 0x102) = in_EDX[6];
      *(char *)((int)in_ECX + 0x103) = in_EDX[7];
      *(ushort *)(in_ECX + 0x41) = (ushort)(byte)in_EDX[8] * 0x100 + (ushort)(byte)in_EDX[9];
      *(ushort *)((int)in_ECX + 0x106) =
           (ushort)(byte)in_EDX[10] * 0x100 + (ushort)(byte)in_EDX[0xb];
      bVar3 = 1;
      if (cVar1 != '\x01') {
        *(undefined4 *)(*in_ECX + 0x14) = 0x7a;
        *(uint *)(*in_ECX + 0x18) = (uint)*(byte *)((int)in_ECX + 0x101);
        *(uint *)(*in_ECX + 0x1c) = (uint)*(byte *)((int)in_ECX + 0x102);
        (**(code **)(*in_ECX + 4))();
        bVar3 = *(byte *)((int)in_ECX + 0x101);
      }
      iVar2 = *in_ECX;
      *(uint *)(iVar2 + 0x18) = (uint)bVar3;
      *(uint *)(iVar2 + 0x1c) = (uint)*(byte *)((int)in_ECX + 0x102);
      *(uint *)(iVar2 + 0x20) = (uint)*(ushort *)(in_ECX + 0x41);
      *(uint *)(iVar2 + 0x24) = (uint)*(ushort *)((int)in_ECX + 0x106);
      *(uint *)(iVar2 + 0x28) = (uint)*(byte *)((int)in_ECX + 0x103);
      *(undefined4 *)(*in_ECX + 0x14) = 0x59;
      (**(code **)(*in_ECX + 4))();
      bVar3 = in_EDX[0xc];
      bVar4 = in_EDX[0xd];
      if (bVar3 != 0 || bVar4 != 0) {
        *(undefined4 *)(*in_ECX + 0x14) = 0x5c;
        *(uint *)(*in_ECX + 0x18) = (uint)(byte)in_EDX[0xc];
        *(uint *)(*in_ECX + 0x1c) = (uint)(byte)in_EDX[0xd];
        (**(code **)(*in_ECX + 4))();
        bVar4 = in_EDX[0xd];
        bVar3 = in_EDX[0xc];
      }
      param_2 = param_2 + -0xe;
      if (param_2 == (uint)bVar3 * (uint)bVar4 * 3) {
        return;
      }
      *(undefined4 *)(*in_ECX + 0x14) = 0x5a;
      goto LAB_00a9c66e;
    }
LAB_00a9c5db:
    if (((*in_EDX == 'J') && (in_EDX[1] == 'F')) &&
       ((in_EDX[2] == 'X' && ((in_EDX[3] == 'X' && (in_EDX[4] == '\0')))))) {
      cVar1 = in_EDX[5];
      iVar2 = *in_ECX;
      if (cVar1 == '\x10') {
        *(undefined4 *)(iVar2 + 0x14) = 0x6e;
      }
      else {
        if (cVar1 != '\x11') {
          if (cVar1 == '\x13') {
            *(undefined4 *)(iVar2 + 0x14) = 0x70;
            *(int *)(*in_ECX + 0x18) = param_2;
            (**(code **)(*in_ECX + 4))();
            return;
          }
          *(undefined4 *)(iVar2 + 0x14) = 0x5b;
          *(uint *)(*in_ECX + 0x18) = (uint)(byte)in_EDX[5];
          *(int *)(*in_ECX + 0x1c) = param_2;
          (**(code **)(*in_ECX + 4))();
          return;
        }
        *(undefined4 *)(iVar2 + 0x14) = 0x6f;
      }
      goto LAB_00a9c66e;
    }
  }
  *(undefined4 *)(*in_ECX + 0x14) = 0x4f;
LAB_00a9c66e:
  *(int *)(*in_ECX + 0x18) = param_2;
  (**(code **)(*in_ECX + 4))();
  return;
}

