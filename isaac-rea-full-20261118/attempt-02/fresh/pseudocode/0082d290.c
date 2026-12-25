/* Static decompiler output; not original source. Address 0x0082d290 */

int FUN_0082d290(float param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  byte bVar2;
  float fVar3;
  
  bVar2 = 0;
  fVar3 = 0.0;
  if (*(byte *)(in_ECX + 8) != 0) {
    do {
      fVar3 = fVar3 + *(float *)(*(int *)(in_ECX + 4) + 8 + (uint)bVar2 * 0xc);
      if (param_1 * *(float *)(in_ECX + 0xc) < fVar3) {
        return *(int *)(in_ECX + 4) + (uint)bVar2 * 0xc;
      }
      bVar2 = bVar2 + 1;
    } while (bVar2 < *(byte *)(in_ECX + 8));
  }
  puVar1 = *(undefined4 **)(in_ECX + 4);
  FUN_00a112c0(1,
               "[warn] RoomConfig::Spawn::PickEntry did not terminate properly. Picking first entry: (%d, %d, %d, %f)\n"
               ,*puVar1,*(undefined2 *)(puVar1 + 1),*(undefined2 *)((int)puVar1 + 6),
               (double)(float)puVar1[2]);
  return *(int *)(in_ECX + 4);
}

