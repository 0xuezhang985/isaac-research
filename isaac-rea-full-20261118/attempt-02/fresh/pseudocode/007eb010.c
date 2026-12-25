/* Static decompiler output; not original source. Address 0x007eb010 */

void FUN_007eb010(void)

{
  int iVar1;
  undefined2 *in_ECX;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_5c [11];
  undefined4 local_30 [11];
  
  FUN_00418230();
  uVar4 = 0;
  *(undefined4 *)(in_ECX + 0x90a) = 0;
  if (*(int *)(in_ECX + 0x932) != 0) {
    do {
      iVar3 = *(int *)(in_ECX + 0x90a);
      iVar1 = *(int *)(*(int *)(in_ECX + 0x92e) + uVar4 * 4);
      uVar4 = uVar4 + 1;
      *(int *)(in_ECX + 0x90a) = iVar3 + 1;
      *(int *)(iVar1 + 0x20) = iVar3;
    } while (uVar4 < *(uint *)(in_ECX + 0x932));
  }
  *(undefined4 *)(in_ECX + 0x3912) = 0;
  puVar2 = (undefined4 *)(in_ECX + 0x3842);
  uVar4 = 0;
  do {
    if (((&DAT_00b1f93c)[uVar4] & 1) == 0) {
      *puVar2 = 0;
    }
    uVar4 = uVar4 + 0x10;
    puVar2 = puVar2 + 1;
  } while (uVar4 < 0x100);
  piVar5 = (int *)(in_ECX + 0x12);
  iVar3 = 0x1c0;
  do {
    if ((undefined4 *)*piVar5 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar5)(1);
    }
    piVar5 = piVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  memset(in_ECX + 0x12,0,0x700);
  iVar3 = DAT_00c71678;
  *(undefined4 *)(in_ECX + 0x392) = 0;
  *(undefined4 *)(in_ECX + 0x394) = 0;
  *(undefined4 *)(in_ECX + 0x396) = 0;
  *(undefined4 *)(in_ECX + 0x398) = 0;
  *(undefined4 *)(in_ECX + 0x39a) = 0;
  *(undefined4 *)(in_ECX + 0x39c) = 0;
  *(undefined4 *)(in_ECX + 0x39e) = 0;
  *(undefined4 *)(in_ECX + 0x3a0) = 0;
  *(undefined1 *)(iVar3 + 0x265e8) = 0;
  *(undefined4 *)(iVar3 + 0x265ec) = 0;
  *(undefined4 *)(iVar3 + 0x265f0) = 0;
  *(undefined1 *)(in_ECX + 0x8fa) = 0;
  *in_ECX = 0;
  *(undefined4 *)(in_ECX + 0x902) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x904) = DAT_00c7b644;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 0x391e) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x397e) = 0xffffffff;
  if ((undefined4 *)(in_ECX + 0x3968) != local_30) {
    *(undefined4 *)(in_ECX + 0x3968) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x396a) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x396c) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x396e) = 0x3f800000;
    *(undefined8 *)(in_ECX + 0x3978) = 0;
    *(undefined4 *)(in_ECX + 0x3970) = 0;
    *(undefined4 *)(in_ECX + 0x3972) = 0;
    *(undefined4 *)(in_ECX + 0x3974) = 0;
    *(undefined4 *)(in_ECX + 0x3976) = 0;
    *(undefined4 *)(in_ECX + 0x397c) = 0;
  }
  if ((undefined4 *)(in_ECX + 0x3952) != local_5c) {
    *(undefined4 *)(in_ECX + 0x3952) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x3954) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x3956) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x3958) = 0x3f800000;
    *(undefined8 *)(in_ECX + 0x3962) = 0;
    *(undefined4 *)(in_ECX + 0x395a) = 0;
    *(undefined4 *)(in_ECX + 0x395c) = 0;
    *(undefined4 *)(in_ECX + 0x395e) = 0;
    *(undefined4 *)(in_ECX + 0x3960) = 0;
    *(undefined4 *)(in_ECX + 0x3966) = 0;
  }
  return;
}

