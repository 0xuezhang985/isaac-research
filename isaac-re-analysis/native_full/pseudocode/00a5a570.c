/* Static decompiler output; not original source. Address 0x00a5a570 */

bool FUN_00a5a570(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  char cVar2;
  uintptr_t *puVar3;
  undefined4 *puVar4;
  undefined4 *_ArgList;
  uintptr_t uVar5;
  int nPriority;
  BOOL BVar6;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12de7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar2 = (**(code **)(*in_ECX + 0x10))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (cVar2 != '\0') {
    FUN_00a112c0(0x10,"Thread is already running\n");
  }
  (**(code **)(*in_ECX + 0xc))();
  puVar3 = (uintptr_t *)FUN_00a0f4c0(0x28);
  local_8 = 0;
  if (puVar3 == (uintptr_t *)0x0) {
    puVar3 = (uintptr_t *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_00a0f4c0(0xc);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[1] = param_1;
      *puVar4 = in_ECX;
      puVar4[2] = param_5;
    }
    lpCriticalSection = (LPCRITICAL_SECTION)(puVar3 + 1);
    *(undefined1 *)(puVar3 + 7) = 0;
    InitializeCriticalSection(lpCriticalSection);
    EnterCriticalSection(lpCriticalSection);
    cVar2 = (char)puVar3[7];
    while (cVar2 != '\0') {
      Sleep(1000);
      cVar2 = (char)puVar3[7];
    }
    *(undefined1 *)(puVar3 + 7) = 1;
    uVar1 = (uint)local_8 >> 8;
    local_8 = CONCAT31((int3)uVar1,2);
    _ArgList = (undefined4 *)FUN_00a0f4c0(0xc);
    *_ArgList = FUN_00a5a760;
    _ArgList[1] = puVar4;
    _ArgList[2] = puVar3;
    *(undefined1 *)(puVar3 + 8) = 0;
    uVar5 = _beginthreadex((void *)0x0,0,FUN_00a7f130,_ArgList,0,puVar3 + 9);
    *puVar3 = uVar5;
    if (uVar5 == 0) {
      *(undefined1 *)(puVar3 + 8) = 1;
      FUN_00aef15c(_ArgList,0xc);
    }
    *(undefined1 *)(puVar3 + 7) = 0;
    LeaveCriticalSection(lpCriticalSection);
  }
  in_ECX[2] = (int)puVar3;
  switch(param_2) {
  case 0:
    nPriority = -2;
    break;
  case 1:
    nPriority = -1;
    break;
  default:
    nPriority = 0;
    break;
  case 3:
    nPriority = 1;
    break;
  case 4:
    nPriority = 2;
  }
  BVar6 = SetThreadPriority((HANDLE)*puVar3,nPriority);
  ExceptionList = local_10;
  return BVar6 != 0;
}

