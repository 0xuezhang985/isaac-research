/* Static decompiler output; not original source. Address 0x00a13220 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a13220(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  
  FUN_00a139f0();
  *(undefined1 **)(in_ECX + 0x1c) = &DAT_bf800000;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 1;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 1;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  piVar4 = (int *)*DAT_00c379c4;
  if (piVar4 != DAT_00c379c4) {
    do {
      (**(code **)(*(int *)piVar4[4] + 0x14))();
      piVar2 = (int *)piVar4[2];
      if (*(char *)((int)piVar2 + 0xd) == '\0') {
        cVar1 = *(char *)(*piVar2 + 0xd);
        piVar4 = piVar2;
        piVar2 = (int *)*piVar2;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0xd);
          piVar4 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar4[1] + 0xd);
        piVar3 = (int *)piVar4[1];
        piVar2 = piVar4;
        while ((piVar4 = piVar3, cVar1 == '\0' && (piVar2 == (int *)piVar4[2]))) {
          cVar1 = *(char *)(piVar4[1] + 0xd);
          piVar3 = (int *)piVar4[1];
          piVar2 = piVar4;
        }
      }
    } while (piVar4 != DAT_00c379c4);
  }
  piVar4 = DAT_00c379c4;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&DAT_00c379c4,DAT_00c379c4[1]);
  piVar4[1] = (int)piVar4;
  *piVar4 = (int)piVar4;
  piVar4[2] = (int)piVar4;
  _DAT_00c379c8 = 0;
  if (DAT_00c379dc != 0) {
    do {
      DAT_00c379dc = DAT_00c379dc + -1;
    } while (DAT_00c379dc != 0);
    DAT_00c379d8 = 0;
    DAT_00c379dc = 0;
  }
  FUN_00a14050();
  return;
}

