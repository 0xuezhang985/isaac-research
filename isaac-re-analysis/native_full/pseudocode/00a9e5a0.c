/* Static decompiler output; not original source. Address 0x00a9e5a0 */

void FUN_00a9e5a0(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  uint *puVar4;
  uint uVar5;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0eb0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  cVar2 = alcIsExtensionPresent(0,"ALC_SOFT_system_events",DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (cVar2 == '\x01') {
    local_14 = (int *)0x19d6;
    (*(code *)in_ECX[0x15])(1,&local_14,0);
    (*(code *)in_ECX[0x16])(0,0);
  }
  in_ECX[1] = in_ECX[1] | 4;
  (**(code **)(in_ECX[0x10] + 0xc))();
  iVar3 = in_ECX[2];
  DAT_00c7f484 = 0;
  FUN_00a2bcb0(in_ECX + 2,*(undefined4 *)(iVar3 + 4));
  *(int *)(iVar3 + 4) = iVar3;
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 8) = iVar3;
  in_ECX[3] = 0;
  (**(code **)(in_ECX[4] + 8))();
  (**(code **)(in_ECX[10] + 8))();
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  uVar5 = 0;
  do {
    (**(code **)(*in_ECX + 0x38))(in_ECX[0xf] + uVar5,in_ECX[0xf] + uVar5 + 4,1);
    uVar5 = uVar5 + 0xc;
  } while (uVar5 < 0x300);
  iVar3 = in_ECX[0xf];
  if (iVar3 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    else {
      puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)(iVar3 + -4);
    uVar5 = *puVar4;
    *puVar4 = *puVar4 - uVar1;
    puVar4[1] = puVar4[1] - (uint)(uVar5 < uVar1);
    free((void *)(iVar3 + -4));
    local_8 = 0xffffffff;
    in_ECX[0xf] = 0;
  }
  iVar3 = alGetError();
  if (iVar3 != 0) {
    FUN_00a112c0(8,"OpenAL error encountered source shutdown. Error = %d\n",iVar3);
  }
  if (in_ECX[0xd] != 0) {
    alcMakeContextCurrent(0);
    alcDestroyContext(in_ECX[0xd]);
    in_ECX[0xd] = 0;
  }
  if (in_ECX[0xe] != 0) {
    alcCloseDevice(in_ECX[0xe]);
    in_ECX[0xe] = 0;
  }
  ExceptionList = local_10;
  return;
}

