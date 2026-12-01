
void FUN_000c4880(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  undefined4 auStack_80 [8];
  float local_60;
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  FUN_000bdea0((undefined4 *)(auStack_80),(undefined4 *)(param_1));
  fVar4 = BITCAST(float, param_1[-0xc]);
  if (fVar4 < local_60) {
    puVar1 = (undefined4 *)(param_1 + -0x28);
    do {
      param_1 = (undefined4 *)(puVar1 + 0x14);
      uVar2 = *(undefined8 *)(puVar1 + 0x28);
      uVar3 = *(undefined8 *)(puVar1 + 0x2a);
      puVar1[0x28] = puVar1[0x14];
      puVar1[0x29] = puVar1[0x15];
      puVar1[0x30] = fVar4;
      *(undefined8 *)(puVar1 + 0x14) = uVar2;
      *(undefined8 *)(puVar1 + 0x2a) = *(undefined8 *)(puVar1 + 0x16);
      *(undefined8 *)(puVar1 + 0x16) = uVar3;
      puVar1[0x2c] = puVar1[0x18];
      puVar1[0x2d] = puVar1[0x19];
      puVar1[0x31] = puVar1[0x1d];
      puVar1[0x32] = puVar1[0x1e];
      puVar1[0x33] = puVar1[0x1f];
      puVar1[0x34] = puVar1[0x20];
      puVar1[0x35] = puVar1[0x21];
      puVar1[0x36] = puVar1[0x22];
      puVar1[0x37] = puVar1[0x23];
      puVar1[0x38] = puVar1[0x24];
      fVar4 = BITCAST(float, puVar1[8]);
      puVar1 = (undefined4 *)(puVar1 + -0x14);
    } while (fVar4 < local_60);
  }
  FUN_000c40c4((int)((int)param_1),(int)((int)auStack_80));
  return;
}

