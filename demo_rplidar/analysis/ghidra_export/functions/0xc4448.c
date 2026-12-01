
void FUN_000c4448(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  undefined4 auStack_80 [8];
  float local_60;
  float local_58;
  
  FUN_000bdea0((undefined4 *)(auStack_80),(undefined4 *)((undefined4 *)param_1));
  fVar5 = *(float *)(param_1 + -6);
  fVar4 = *(float *)(param_1 + -5);
  puVar1 = (undefined8 *)(param_1);
  if (fVar5 * fVar4 < local_60 * local_58) {
    do {
      param_1 = (undefined8 *)(puVar1 + -10);
      *(float *)(puVar1 + 4) = fVar5;
      *(float *)(puVar1 + 5) = fVar4;
      fVar5 = *(float *)(puVar1 + -0x10);
      fVar4 = *(float *)(puVar1 + -0xf);
      uVar2 = *puVar1;
      uVar3 = puVar1[1];
      *(undefined4 *)puVar1 = *(undefined4 *)param_1;
      *(undefined4 *)((int)puVar1 + 4) = *(undefined4 *)((int)puVar1 + -0x4c);
      *param_1 = uVar2;
      puVar1[1] = puVar1[-9];
      puVar1[-9] = uVar3;
      *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(puVar1 + -8);
      *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)puVar1 + -0x3c);
      *(undefined4 *)((int)puVar1 + 0x24) = *(undefined4 *)((int)puVar1 + -0x2c);
      *(undefined4 *)((int)puVar1 + 0x2c) = *(undefined4 *)((int)puVar1 + -0x24);
      *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(puVar1 + -4);
      *(undefined4 *)((int)puVar1 + 0x34) = *(undefined4 *)((int)puVar1 + -0x1c);
      *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(puVar1 + -3);
      *(undefined4 *)((int)puVar1 + 0x3c) = *(undefined4 *)((int)puVar1 + -0x14);
      *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(puVar1 + -2);
      puVar1 = (undefined8 *)(param_1);
    } while (fVar5 * fVar4 < local_60 * local_58);
  }
  FUN_000c40c4((int)((int)param_1),(int)((int)auStack_80));
  return;
}

