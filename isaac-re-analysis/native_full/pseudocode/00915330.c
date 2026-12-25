/* Static decompiler output; not original source. Address 0x00915330 */

void FUN_00915330(undefined4 param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_2 + 0xd);
  while (cVar1 == '\0') {
    FUN_00915330(param_1,param_2[2]);
    piVar2 = (int *)*param_2;
    param_2[0x33] = param_2[0x32];
    param_2[0x39] = (int)KAGE::Filesys::StreamBase::vftable;
    param_2[0x2f] = (int)KAGE::Filesys::BufferedStreamBase::vftable;
    param_2[0x30] = 0;
    param_2[0x31] = 0;
    param_2[0x33] = param_2[0x32];
    param_2[0x35] = 0;
    param_2[0x36] = 0;
    param_2[0x37] = 0;
    param_2[0x38] = 0;
    FUN_007dcd30();
    param_2[0x26] = param_2[0x25];
    param_2[0x2c] = (int)KAGE::Filesys::StreamBase::vftable;
    param_2[0x22] = (int)KAGE::Filesys::BufferedStreamBase::vftable;
    param_2[0x23] = 0;
    param_2[0x24] = 0;
    param_2[0x26] = param_2[0x25];
    param_2[0x28] = 0;
    param_2[0x29] = 0;
    param_2[0x2a] = 0;
    param_2[0x2b] = 0;
    FUN_007dcd30();
    param_2[0x19] = param_2[0x18];
    param_2[0x1f] = (int)KAGE::Filesys::StreamBase::vftable;
    param_2[0x15] = (int)KAGE::Filesys::BufferedStreamBase::vftable;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    param_2[0x19] = param_2[0x18];
    param_2[0x1b] = 0;
    param_2[0x1c] = 0;
    param_2[0x1d] = 0;
    param_2[0x1e] = 0;
    FUN_007dcd30();
    param_2[0xc] = param_2[0xb];
    param_2[0x12] = (int)KAGE::Filesys::StreamBase::vftable;
    param_2[8] = (int)KAGE::Filesys::BufferedStreamBase::vftable;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xc] = param_2[0xb];
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    FUN_007dcd30();
    FUN_00aef15c(param_2,0xe8);
    param_2 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0xd);
  }
  return;
}

