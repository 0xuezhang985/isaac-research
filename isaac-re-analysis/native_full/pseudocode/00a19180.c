/* Static decompiler output; not original source. Address 0x00a19180 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a19180(char param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int *piVar5;
  
  FUN_00a139f0();
  *(undefined1 **)(in_ECX + 0x1c) = &DAT_bf800000;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 1;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 1;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  piVar5 = (int *)*DAT_00c379c4;
  if (piVar5 != DAT_00c379c4) {
    do {
      (**(code **)(*(int *)piVar5[4] + 0x14))();
      piVar2 = (int *)piVar5[2];
      if (*(char *)((int)piVar2 + 0xd) == '\0') {
        cVar1 = *(char *)(*piVar2 + 0xd);
        piVar5 = piVar2;
        piVar2 = (int *)*piVar2;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0xd);
          piVar5 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar5[1] + 0xd);
        piVar4 = (int *)piVar5[1];
        piVar2 = piVar5;
        while ((piVar5 = piVar4, cVar1 == '\0' && (piVar2 == (int *)piVar5[2]))) {
          cVar1 = *(char *)(piVar5[1] + 0xd);
          piVar4 = (int *)piVar5[1];
          piVar2 = piVar5;
        }
      }
    } while (piVar5 != DAT_00c379c4);
  }
  piVar5 = DAT_00c379c4;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&DAT_00c379c4,DAT_00c379c4[1]);
  piVar5[1] = (int)piVar5;
  *piVar5 = (int)piVar5;
  piVar5[2] = (int)piVar5;
  _DAT_00c379c8 = 0;
  if (DAT_00c379dc != 0) {
    do {
      DAT_00c379dc = DAT_00c379dc + -1;
    } while (DAT_00c379dc != 0);
    DAT_00c379d8 = 0;
    DAT_00c379dc = 0;
  }
  FUN_00a14050(DAT_00c379dc);
  if (param_1 != '\0') {
    if (*(int *)(in_ECX + 0x68) == 0) {
      iVar3 = *(int *)(in_ECX + 0xbc);
      if (iVar3 == 0) {
        _wassert(L"window != NULL",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\context.c"
                 ,0x28b);
      }
      if (DAT_00c73680 == 0) {
        FUN_00a69f60(0x10001,0);
        return;
      }
      if (*(int *)(iVar3 + 500) == 0) {
        FUN_00a69f60(0x1000a,
                     "Cannot swap buffers of a window that has no OpenGL or OpenGL ES context");
        return;
      }
      (**(code **)(iVar3 + 0x230))(iVar3);
      return;
    }
    (*(code *)epoxy_glClear)(0x100);
  }
  return;
}

