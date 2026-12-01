
void FUN_001789ac(undefined1 *param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  *param_1 = param_2;
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)(param_1 + 8) = 0;
  if (DAT_004c66c4 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(operator_new(0x110));
    FUN_00176d14((undefined4 *)(puVar1));
    DAT_004c66c4 = (undefined4 *)(puVar1);
  }
  puVar1 = (undefined4 *)(DAT_004c66c4);
  *(undefined1 *)(DAT_004c66c4 + 0x3c) = 0;
  puVar1[0x38] = 0;
  puVar1[0x39] = 0;
  puVar1[0x3a] = 0;
  puVar1[0x3b] = 0;
  puVar1[0xf] = 0;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  *(undefined1 *)((int)puVar1 + 0xf1) = 0;
  *(undefined1 *)(puVar1 + 0x41) = 0;
  puVar1[0x42] = 0;
  *(undefined1 *)(puVar1 + 0x43) = 0;
  return;
}

