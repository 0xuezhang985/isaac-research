/* Static decompiler output; not original source. Address 0x00ae9f10 */

void * FUN_00ae9f10(void)

{
  int iVar1;
  DWORD DVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b15150;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00ae9de0();
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  pvVar3 = ThreadLocalStoragePointer;
  if (*(char *)(iVar1 + 0x10) == '\0') {
    pvVar3 = (void *)FUN_00aeff45();
  }
  if (*(undefined4 **)(iVar1 + 8) == &DAT_00bf8240) {
    if ((DAT_00bf8e10 == (void **)0x0) || (DAT_00bf8e10 == &ExceptionList)) {
      FUN_00ae9cc0();
      DVar2 = DAT_00bf92e8;
      *(undefined ***)(iVar1 + 8) = &PTR_DAT_00bf8880;
      FlsSetValue(DVar2,&PTR_DAT_00bf8880);
    }
    else {
      piVar5 = &DAT_00c6a084;
      do {
        if (*piVar5 != 0) {
          LOCK();
          local_14 = (int *)*piVar5;
          *piVar5 = 0;
          UNLOCK();
          if (local_14 != (int *)0x0) goto LAB_00ae9feb;
        }
        piVar5 = piVar5 + 1;
      } while ((int)piVar5 < 0xc6a0a4);
      local_14 = (int *)FUN_00ae8110(0xa68,&DAT_00c69e00);
      if ((local_14 == (int *)0x0) &&
         (local_14 = (int *)FUN_00ae8110(0xa68,&DAT_00c69e00), local_14 == (int *)0x0)) {
        FUN_00ae7510(0xc,"unable to allocate thread local heap metadata (%zu bytes)\n",0xa68);
      }
      else {
LAB_00ae9feb:
        if (DAT_00c6a080 == '\0') {
          piVar5 = (int *)&DAT_00b19c80;
          piVar7 = local_14 + 400;
          for (iVar6 = 0x10a; iVar6 != 0; iVar6 = iVar6 + -1) {
            *piVar7 = *piVar5;
            piVar5 = piVar5 + 1;
            piVar7 = piVar7 + 1;
          }
        }
        else {
          piVar5 = (int *)&DAT_00b19c80;
          piVar7 = local_14 + 400;
          for (iVar6 = 0x428; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(char *)piVar7 = (char)*piVar5;
            piVar5 = (int *)((int)piVar5 + 1);
            piVar7 = (int *)((int)piVar7 + 1);
          }
        }
        if (DAT_00c6a080 == '\0') {
          piVar5 = &DAT_00bf8240;
          piVar7 = local_14;
          for (iVar6 = 400; iVar6 != 0; iVar6 = iVar6 + -1) {
            *piVar7 = *piVar5;
            piVar5 = piVar5 + 1;
            piVar7 = piVar7 + 1;
          }
        }
        else {
          piVar5 = &DAT_00bf8240;
          piVar7 = local_14;
          for (iVar6 = 0x640; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(char *)piVar7 = (char)*piVar5;
            piVar5 = (int *)((int)piVar5 + 1);
            piVar7 = (int *)((int)piVar7 + 1);
          }
        }
        local_14[0x164] = (int)&ExceptionList;
        FUN_00aea170(local_14 + 0x169);
        uVar4 = FUN_00ae6610(local_14);
        local_14[0x166] = uVar4 | 1;
        iVar6 = FUN_00ae6610(local_14);
        local_14[0x167] = iVar6;
        iVar6 = FUN_00ae6610(local_14);
        local_14[0x168] = iVar6;
        *local_14 = (int)(local_14 + 400);
        local_14[0x206] = (int)(local_14 + 0x207);
        local_14[0x193] = (int)local_14;
        local_14[0x194] = (int)local_14;
        DVar2 = DAT_00bf92e8;
        local_14[0x205] = (int)(local_14 + 0x20a);
        local_14[0x208] = (int)(local_14 + 0x20a);
        *(int **)(iVar1 + 8) = local_14;
        FlsSetValue(DVar2,local_14);
      }
    }
    FUN_00aedf30(&DAT_00c69f00,1);
    LOCK();
    UNLOCK();
    pvVar3 = DAT_00bf92f0;
    DAT_00bf92f0 = (void *)((int)DAT_00bf92f0 + 1);
  }
  ExceptionList = local_10;
  return pvVar3;
}

