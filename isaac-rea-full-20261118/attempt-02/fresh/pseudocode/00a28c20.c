/* Static decompiler output; not original source. Address 0x00a28c20 */

void FUN_00a28c20(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  puVar1 = in_ECX + 2;
  *in_ECX = KAGE::ThreadSafeQueue<KAGE::CommandQueueEntry>::vftable;
  *(undefined1 *)(in_ECX + 1) = 0;
  *puVar1 = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  puVar2 = (undefined4 *)FUN_00a0f4c0(8);
  puVar2[1] = 0;
  *puVar1 = puVar2;
  *puVar2 = puVar1;
  *(undefined1 *)(in_ECX + 8) = 0;
  in_ECX[7] = KAGE::Mutex::vftable;
  in_ECX[9] = 0;
  *in_ECX = KAGE::CommandQueue::vftable;
  return;
}

