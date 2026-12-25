/* Static decompiler output; not original source. Address 0x00aed5c0 */

void FUN_00aed5c0(int param_1,uint param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  puVar3 = (uint *)(param_1 + 0x20);
LAB_00aed5d0:
  uVar4 = 0;
LAB_00aed5d2:
  do {
    uVar1 = *puVar3;
    uVar2 = uVar1 & 3;
    if (uVar2 != 1) {
      if ((param_2 != uVar2) && ((param_3 != '\0' || (uVar2 != 3)))) {
        LOCK();
        uVar2 = *puVar3;
        if (uVar1 == uVar2) {
          *puVar3 = uVar1 & 0xfffffffc | param_2;
          uVar2 = uVar1;
        }
        UNLOCK();
        if (uVar2 != uVar1) goto LAB_00aed5d2;
      }
      return;
    }
    if (3 < uVar4) break;
    uVar4 = uVar4 + 1;
    _Thrd_yield();
  } while( true );
  _Thrd_yield();
  goto LAB_00aed5d0;
}

