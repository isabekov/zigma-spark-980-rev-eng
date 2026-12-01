
undefined1 FUN_00178964(void)

{
  undefined4 *puVar1;
  
  if (DAT_004c66c4 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(operator_new(0x110));
    FUN_00176d14((undefined4 *)(puVar1));
    DAT_004c66c4 = (undefined4 *)(puVar1);
  }
  return *(undefined1 *)(DAT_004c66c4 + 0x43);
}

