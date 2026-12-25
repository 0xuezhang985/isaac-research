/* Static decompiler output; not original source. Address 0x00a9c690 */

void FUN_00a9c690(uint param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  int *in_ECX;
  char *in_EDX;
  
  if ((((0xb < param_1) && (*in_EDX == 'A')) && (in_EDX[1] == 'd')) &&
     (((in_EDX[2] == 'o' && (in_EDX[3] == 'b')) && (in_EDX[4] == 'e')))) {
    cVar1 = in_EDX[8];
    bVar2 = in_EDX[0xb];
    cVar3 = in_EDX[7];
    iVar6 = *in_ECX;
    cVar4 = in_EDX[5];
    cVar5 = in_EDX[6];
    *(uint *)(iVar6 + 0x20) = (uint)CONCAT11(in_EDX[9],in_EDX[10]);
    *(uint *)(iVar6 + 0x18) = (uint)CONCAT11(cVar4,cVar5);
    *(uint *)(iVar6 + 0x1c) = (uint)CONCAT11(cVar3,cVar1);
    *(uint *)(iVar6 + 0x24) = (uint)bVar2;
    *(undefined4 *)(*in_ECX + 0x14) = 0x4e;
    (**(code **)(*in_ECX + 4))();
    *(byte *)((int)in_ECX + 0x109) = bVar2;
    *(undefined1 *)(in_ECX + 0x42) = 1;
    return;
  }
  *(undefined4 *)(*in_ECX + 0x14) = 0x50;
  *(uint *)(*in_ECX + 0x18) = param_1 + param_2;
  (**(code **)(*in_ECX + 4))();
  return;
}

